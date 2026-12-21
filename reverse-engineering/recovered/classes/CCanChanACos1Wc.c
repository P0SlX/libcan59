// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChanACos1Wc::Query @ 0x1a9fd6
void CCanChanACos1Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanChanACos1Wc::CarSet @ 0x1a9ffe
void CCanChanACos1Wc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanChanACos1Wc::CameraSet @ 0x1a9fec
void CCanChanACos1Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x4a,a1,a2,a3);
  return;
}


// Function: CCanChanACos1Wc::AcSet @ 0x1aa07c
void CCanChanACos1Wc::AcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanChanACos1Wc::RecordCmd @ 0x1aa08e
void CCanChanACos1Wc::RecordCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfc,a1,a2,a3);
  return;
}


// Function: CCanChanACos1Wc::CCanChanACos1Wc @ 0x1a9200
unsigned int * CCanChanACos1Wc::CCanChanACos1Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24e450;
  _ZN4CCan10SetCanTypeEj(a0,0xff);
  _ZN4CCan13SetSubTypeMaxEj(a0,6);
  *(char *)&a0[0x41a] = 0;
  memset((void *)((int4)a0 + 0x1069),0,8);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x28);
  memset(&a0[0x3d5],0,0x5c);
  memset(&a0[0x3ec],0,0x5c);
  memset(&a0[0x403],0,0x24);
  memset(&a0[0x40c],0,0x24);
  memset(&a0[0x415],0,0x14);
  a0[0x41e] = 0;
  *(char *)&a0[0x482] = 0;
  ((char *)a0)[0x1209] = 0;
  ((unsigned short *)a0)[0x905] = 0;
  a0[0x483] = 0;
  return a0;
}


// Function: CCanChanACos1Wc::Stop @ 0x1a91ca
unsigned int CCanChanACos1Wc::Stop(void)
{
  return 0;
}


// Function: CCanChanACos1Wc::~CCanChanACos1Wc @ 0x1a91d0
unsigned int * CCanChanACos1Wc::~CCanChanACos1Wc(unsigned int *a0)
{
  *a0 = 0x24e450;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanChanACos1Wc::~CCanChanACos1Wc @ 0x1a91ec
unsigned int CCanChanACos1Wc::~CCanChanACos1Wc(unsigned int a0)
{
  _ZN15CCanChanACos1WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChanACos1Wc::DealBaseInfo @ 0x1a92c0
void CCanChanACos1Wc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  uint4 v2;
  uint4 v3;
  unsigned int v4; // r1
  int4 v5; // r1
  uint4 v6; // r2
  int2 v7;
  unsigned long long v8;
  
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
    case 5:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        v5 = 0x10003;
        break;
      }
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0xbd0] == '\x02') {
label_1a938a:
        v4 = 0x10003;
label_1a938e:
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        goto label_1a9392;
      }
      goto label_1a93a0;
    case 4:
label_1a93a0:
      v5 = 0x10054;
      break;
    case 6:
      v5 = 0x10004;
      break;
    default:
label_1a9392:
      v5 = 0;
      break;
    case 8:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) {
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] == '\x02') goto label_1a938a;
        }
        else {
          _ZN4CCan9GetBtInfoEv(a0);
          if (3 <= ((uint1 *)a0)[0xbd0]) {
label_1a9384:
            v4 = 0x10004;
            goto label_1a938e;
          }
        }
      }
      v5 = 0x10043;
      break;
    case 9:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) {
          _ZN4CCan9GetBtInfoEv(a0);
          if (1 < ((uint1 *)a0)[0xbd0]) goto label_1a9384;
        }
        else {
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] == '\x02') goto label_1a938a;
        }
      }
      v5 = 0x10044;
      break;
    case 0xc:
      v5 = 0x10005;
      break;
    case 0x18:
      v5 = 0x1001b;
    
  }
  v6 = ((uint1 *)a1)[3];
  v3 = dat_25bf40;
  v2 = dat_25bf40;
  if (((dat_25bf40 != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25bf40 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25bf40;
  }
  dat_25bf40 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v5);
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
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChanACos1Wc::DealPanKey @ 0x1a9470
void CCanChanACos1Wc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1; // r1
  bool v2;
  bool v3; // cy
  
  v3 = 0x2d <= a1;
  v2 = a1 == 0x2d;
  switch(a1) {
    case 1:
      goto label_1a948a;
    case 2:
      v1 = 0x10043;
      goto label_1a9482;
    case 3:
      goto label_1a9490;
    case 0x2b:
      goto label_1a9498;
    case 0x2d:
      v1 = 0x10057;
      if (v2) goto label_1a94ca;
      if (0x2d < a1) { // branch-flip
        v3 = 1;
        v2 = 0;
        goto label_1a94a0;
      }
      v3 = 1;
      v2 = 0;
label_1a9482:
      if (v2) goto label_1a94ca;
      if (v3) { // branch-flip
        v2 = v1 == 3;
        if (v2) {
label_1a9490:
          v1 = 0x10044;
        }
        if (v2) goto label_1a94ca;
        if (v1 == 0x2b) {
label_1a9498:
          v1 = 0x10047;
          goto label_1a94ca;
        }
      }
      else if (v1 == 1) {
label_1a948a:
        v1 = 0x10014;
        goto label_1a94ca;
      }
      break;
    case 0x45:
label_1a94a8:
      v1 = 0x10001;
      goto label_1a94ca;
    case 0x46:
      v1 = 0x10002;
label_1a94a0:
      if (v2) goto label_1a94ca;
      if (v3) { // branch-flip
        v2 = v1 == 0x5f;
        if (v2) goto label_1a94ae;
        goto label_1a94b0;
      }
      if (v1 == 0x45) goto label_1a94a8;
      break;
    case 0x5f:
label_1a94ae:
      v1 = 0x1001b;
label_1a94b0:
      if (v2) goto label_1a94ca;
      v2 = v1 == 0x60;
      if (v2) goto label_1a94b6;
      goto label_1a94b8;
    case 0x60:
label_1a94b6:
      v1 = 0x1004c;
label_1a94b8:
      if (v2) goto label_1a94ca;
    
  }
  v1 = 0;
label_1a94ca:
  if (dat_25bf44 == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25bf44 = a2;
    if (v1 != 0x1004c) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
    return;
  }
  dat_25bf44 = a2;
  return;
}


// Function: CCanChanACos1Wc::DealDoorInfo @ 0x1a952c
void CCanChanACos1Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0x1068] != v1) {
    ((uint1 *)a0)[0x1068] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChanACos1Wc::DealCameraSta @ 0x1a9590
void CCanChanACos1Wc::DealCameraSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = ((uint1 *)a1)[1] & 3;
  return;
}


// Function: CCanChanACos1Wc::DealTpmsInfo @ 0x1a95a6
void CCanChanACos1Wc::DealTpmsInfo(void *a0,void *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  v2 = 0;
  do {
    v2 += 1;
    ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[2];
    v1 = &((uint1 *)a1)[7];
    a1 = &((char *)a1)[1];
    ((uint4 *)a0)[0x3d1] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 4);
  return;
}


// Function: CCanChanACos1Wc::DealCarSet @ 0x1a95ca
void CCanChanACos1Wc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ec] = 1;
  ((unsigned int *)a0)[0x3ed] = 1;
  ((uint4 *)a0)[0x3ee] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ef] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f0] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f1] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f2] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3f3] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3f4] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x402] = *a1 & 1;
  ((uint4 *)a0)[0x401] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3f5] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f6] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f7] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3f8] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3f9] = a1[1] & 1;
  ((uint4 *)a0)[0x3fa] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fb] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fc] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fd] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fe] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3ff] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x400] = a1[2] & 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3da] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3db] = (a1[3] & 0x3f) >> 3;
  ((uint4 *)a0)[0x3dc] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3dd] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3eb] = a1[3] & 1;
  ((uint4 *)a0)[0x3ea] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e2] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d7] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3d8] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3d9] = a1[4] & 1;
  ((uint4 *)a0)[0x3de] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x3df] = (a1[5] & 0x1f) >> 2;
  ((uint4 *)a0)[0x3e3] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e4] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e5] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[1000] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e9] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x3e0] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x3e1] = a1[6] & 1;
  ((uint4 *)a0)[0x3e6] = (uint4)(a1[7] >> 4);
  ((uint4 *)a0)[999] = a1[7] & 0xf;
  return;
}


// Function: CCanChanACos1Wc::DealCarSet2 @ 0x1a9772
void CCanChanACos1Wc::DealCarSet2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(unsigned int *)(a0 + 0x1034) = 1;
  *(uint4 *)(a0 + 0x1038) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x103c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1040) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1044) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1048) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x104c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1050) = (*a1 & 3) >> 1;
  *(unsigned int *)(a0 + 0x100c) = 1;
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(uint4 *)(a0 + 0x1014) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1018) = (a1[3] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x101c) = (a1[3] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x1020) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x1024) = (a1[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x102c) = (a1[4] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1028) = (a1[4] & 0xf) >> 2;
  return;
}


// Function: CCanChanACos1Wc::DealRecordSet @ 0x1a97f6
void CCanChanACos1Wc::DealRecordSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1054) = 1;
  *(unsigned int *)(a0 + 0x1058) = 1;
  *(uint4 *)(a0 + 0x105c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1060) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1064) = (*a1 & 0x3f) >> 4;
  return;
}


// Function: CCanChanACos1Wc::SetRtCamCallBack @ 0x1a981c
void CCanChanACos1Wc::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1074) = a1;
  return;
}


// Function: CCanChanACos1Wc::CallRCamer @ 0x1a9824
void CCanChanACos1Wc::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1074))
    return;
  (**(code **)(a0 + 0x1074))(a1);
  return;
}


// Function: CCanChanACos1Wc::DealVedioSta @ 0x1a9834
void CCanChanACos1Wc::DealVedioSta(unsigned int a0,char *a1)
{
  char v1;
  
  if (*a1) { // branch-flip
    v1 = 1;
    if (*a1 != '\x01')
      return;
  }
  else {
    v1 = 2;
  }
  _ZN15CCanChanACos1Wc10CallRCamerEi(a0,(uint1)v1); // tail-call
  return;
}


// Function: CCanChanACos1Wc::CalcRadar @ 0x1a9848
char CCanChanACos1Wc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x244f30);
  return 0;
}


// Function: CCanChanACos1Wc::DealRadar @ 0x1a9860
void CCanChanACos1Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanChanACos1Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanChanACos1Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanChanACos1Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanChanACos1Wc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanChanACos1Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanChanACos1Wc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChanACos1Wc::Temp2Str @ 0x1a98f8
unsigned int CCanChanACos1Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
      if ((uint4)(v3 - 1U) <= 0xf) {
        sprintf(v1,"Lev %d",a3);
        return 0;
      }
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


// Function: CCanChanACos1Wc::DealAC @ 0x1a9978
void CCanChanACos1Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x8f] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6f] = 1;
    goto label_1a9a2c;
  }
  if (v1 != 3) {
    if (v1 != 5) { // branch-flip
      if (v1 == 6) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_1a9a2c;
      }
      if (v1 != 0xc) goto label_1a9a2c;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1a9a2c:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN15CCanChanACos1Wc8Temp2StrEi(a0,0);
  _ZN15CCanChanACos1Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x1069),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0x1069),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanChanACos1Wc::DealVer @ 0x1a9a7c
void CCanChanACos1Wc::DealVer(void *a0,char *a1)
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


// Function: CCanChanACos1Wc::DealSpeedInfo @ 0x1a9ab4
void CCanChanACos1Wc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanChanACos1Wc::HandleCanCmd @ 0x1a9ad0
unsigned int CCanChanACos1Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x45) { // branch-flip
    if (0x46 <= v1) { // branch-flip
      if (v1 != 0x87) { // branch-flip
        if (0x88 <= v1) { // branch-flip
          if (v1 != 0xe9) { // branch-flip
            if (v1 != 0xf0) { // branch-flip
              if (v1 == 0xe8)
                _ZN15CCanChanACos1Wc12DealVedioStaEPh();
            }
            else {
              _ZN15CCanChanACos1Wc7DealVerEPh(a0,v2,0xf0);
            }
          }
          else {
            _ZN15CCanChanACos1Wc13DealRecordSetEPh(a0,v2);
          }
        }
        else if (v1 != 0x48) { // branch-flip
          if (v1 == 0x78)
            _ZN15CCanChanACos1Wc11DealCarSet2EPh(a0,v2);
        }
        else {
          _ZN15CCanChanACos1Wc12DealTpmsInfoEPh(a0,v2);
        }
      }
      else {
        _ZN15CCanChanACos1Wc10DealCarSetEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x32) { // branch-flip
          if (v1 != 0x41) { // branch-flip
            if (v1 == 0x31)
              _ZN15CCanChanACos1Wc6DealACEPh(a0,v2);
          }
          else {
            _ZN15CCanChanACos1Wc9DealRadarEPh(a0,v2,0x41);
          }
        }
        else {
          _ZN15CCanChanACos1Wc13DealSpeedInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x12)
          _ZN15CCanChanACos1Wc12DealDoorInfoEPh(a0,v2);
      }
      else {
        _ZN15CCanChanACos1Wc12DealBaseInfoEPh();
      }
    }
    else {
      _ZN15CCanChanACos1Wc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    }
  }
  else {
    _ZN15CCanChanACos1Wc13DealCameraStaEPh(a0,v2,a1,0x45,a3);
  }
  return 1;
}


// Function: CCanChanACos1Wc::SendNaviInfo @ 0x1a9b74
unsigned int CCanChanACos1Wc::SendNaviInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  uint4 v4; // r3
  char v5; // stack - 0x30
  char v6; // stack - 0x2f
  char v7; // stack - 0x2e
  char v8; // stack - 0x2d
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bf48 + 1000) {
    v3 = 0;
    goto label_1a9c82;
  }
  dat_25bf48 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v5,0,0x1a);
  v5 = 1;
  if (a0[0x1fd]) {
    v4 = a0[0x231];
    v8 = (char)v4;
    v6 = (char)(v4 >> 0x10);
    v7 = (char)(v4 >> 8);
  }
  (**(code **)(*a0 + 0x2c))(a0,0x7a,&v5,4);
  _Z5Sleepi(10);
  memset(&v5,0,0x1a);
  v5 = 2;
  if (a0[0x1fd]) {
    v4 = a0[0x233];
    if (v4 != 2) { // branch-flip
      if (v4 != 3) { // branch-flip
        if (v4 != 4) { // branch-flip
          if (v4 != 5) { // branch-flip
            if (v4 != 6) { // branch-flip
              if (v4 != 7) { // branch-flip
                if (v4 != 8) { // branch-flip
                  if (v4 != 9) { // branch-flip
                    if (v4 != 10) { // branch-flip
                      if (v4 != 0xb) { // branch-flip
                        if (v4 != 0xc) { // branch-flip
                          if (v4 == 0xd) goto label_1a9c52;
                          if (v4 != 0xe) { // branch-flip
                            if (v4 != 0xf) { // branch-flip
                              if (v4 != 0x10) goto label_1a9c6e;
                              v6 = 8;
                            }
                            else {
                              v6 = 0xd;
                            }
                          }
                          else {
                            v6 = 0x30;
                          }
                        }
                        else {
                          v6 = 0x19;
                        }
                      }
                      else {
                        v6 = 0x1c;
                      }
                    }
                    else {
label_1a9c52:
                      v6 = 0x31;
                    }
                  }
                  else {
label_1a9c6e:
                    v6 = 1;
                  }
                }
                else {
                  v6 = 0x17;
                }
              }
              else {
                v6 = 0x10;
              }
            }
            else {
              v6 = 0x12;
            }
          }
          else {
            v6 = 0xe;
          }
        }
        else {
          v6 = 0x14;
        }
      }
      else {
        v6 = 0xf;
      }
    }
    else {
      v6 = 0x13;
    }
  }
  v3 = (**(code **)(*a0 + 0x2c))(a0,0x7a,&v5,4);
label_1a9c82:
  if (v9 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanChanACos1Wc::SendSrcInfo @ 0x1a9ca0
unsigned int CCanChanACos1Wc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  char *v1;
  char v10 [20]; // stack - 0x104
  char v11 [4]; // stack - 0xf0
  char v12 [8];
  unsigned int v13; // stack - 0xec
  int4 v14; // stack - 0x24
  int4 *v2;
  uint4 v3;
  char *v4; // r0
  unsigned int v5; // r0
  uint4 v6; // r1
  int4 v7; // r3
  char *v8; // r1
  uint4 v9; // r2
  
  v2 = dat_252818;
  v14 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < a0[0x41e] + 800U) {
    v5 = 0;
    goto label_1a9e12;
  }
  a0[0x41e] = v3;
  v7 = 0;
  do {
    v10[v7] = ' ';
    v7 += 1;
  } while (v7 != 0x14);
  memset(v11,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v11);
  if (v11[0] != '\x04') { // branch-flip
    memcpy(v12,&dat_244f33,7);
    switch(_Z13Can_GetUIModev()) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v10[0] = v12[*(uint1 *)&a0[0x32a] & 7];
        v10[1] = 0x30;
        v10[2] = '0';
        if (((char *)a0)[0xca9])
          v10[2] = ((char *)a0)[0xca9] + '0';
        v3 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          if (1000 <= v3) // branch-flip
            v1 = &Stackfffffff0;
          else {
            v1 = &Stackfffffff1;
            v10[4] = 0x30;
          }
          sprintf(&v1[-0xf0],"%d     ");
        }
        else {
          if (10000 <= v3) // branch-flip
            v1 = &Stackfffffff0;
          else {
            v1 = &Stackfffffff1;
          }
          sprintf(&v1[-0xf0],"%.1f    ",SUB84((float8)v3 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v3 / 100.0 }).to >> 0x20));
        }
        break;
      case 2:
      case 3:
      case 4:
        v10[0] = '\r';
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
          v4 = &v10[1];
          v9 = *(uint2 *)&a0[0x1f0];
          v3 = ((uint2 *)a0)[0x3e1];
          v8 = "%03d      %03d";
          goto label_1a9dee;
        }
        break;
      case 5:
        v10[0] = '\x85';
        break;
      default:
        v10[0] = '\f';
      
    }
  }
  else {
    v10[0] = '\n';
    v4 = &v10[5];
    v8 = "%d,%d";
    v9 = (uint1)__aeabi_idiv(v13,0x3c);
    __aeabi_idivmod(v13,0x3c);
    v3 = v6;
label_1a9dee:
    sprintf(v4,v8,v9,v3);
  }
  (**(code **)(*a0 + 0x2c))(a0,0x91,v10,0xd);
  v5 = 1;
label_1a9e12:
  if (v14 != *v2)
    __stack_chk_fail(); // no-return
  return v5;
}


// Function: CCanChanACos1Wc::SendID3 @ 0x1a9e50
unsigned int CCanChanACos1Wc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  _Z8ucsncpyhPcPKtj(v4,a2,0x10);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_1a9eae;
      v2 = 0x94;
      v3 = *(code **)(*a0 + 0x2c);
    }
    else {
      v2 = 0x93;
      v3 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    v2 = 0x92;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_1a9eae:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanChanACos1Wc::SendID3Info @ 0x1a9ec4
unsigned int CCanChanACos1Wc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [132];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x481] != v1) {
    ((int4 *)a0)[0x481] = v1;
    ((char *)a0)[0x1208] = 0;
    ((char *)a0)[0x1209] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x483] + 300U)
    return 0;
  ((uint4 *)a0)[0x483] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x107c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x905])) {
    memcpy((void *)((int4)a0 + 0x107c),v7,0x186);
    ((char *)a0)[0x1209] = 0;
    ((char *)a0)[0x1208] = 0;
    ((unsigned short *)a0)[0x905] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1209])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1208],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN15CCanChanACos1Wc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x1209] = ((char *)a0)[0x1209] + '\x01';
      goto label_1a9faa;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN15CCanChanACos1Wc7SendID3EhPKt(a0,(uint1)v4,v5);
label_1a9faa:
  ((char *)a0)[0x1208] = ((char *)a0)[0x1208] + '\x01';
  return 1;
}


// Function: CCanChanACos1Wc::SendSourceInfo @ 0x1a9fbe
unsigned int CCanChanACos1Wc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanChanACos1Wc12SendNaviInfoEv(a0);
  _ZN15CCanChanACos1Wc11SendSrcInfoEv(a0);
  _ZN15CCanChanACos1Wc11SendID3InfoEv(a0);
  return 0;
}


// Function: CCanChanACos1Wc::DealCarType @ 0x1aa010
void CCanChanACos1Wc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = 9;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
      v2 = 0xb;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        v2 = 0xc;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
          if (4 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) {
            v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
            v3 = CONCAT31(v3._1_3_,v1 + '\t');
          }
          v3._0_2_ = CONCAT11(0x13,(char)v3); // return-dupe
          (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
          return;
        }
      }
    }
    else {
      v2 = 10;
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  v3._0_2_ = CONCAT11(0x13,(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanChanACos1Wc::Start @ 0x1aa072
unsigned int CCanChanACos1Wc::Start(void)
{
  _ZN15CCanChanACos1Wc11DealCarTypeEv();
  return 0;
}

