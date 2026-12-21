// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChanACs75Wc::Query @ 0x180a02
void CCanChanACs75Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanChanACs75Wc::CameraSet @ 0x180a18
void CCanChanACs75Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x4a,a1,a2,a3);
  return;
}


// Function: CCanChanACs75Wc::CarSet @ 0x180a2a
void CCanChanACs75Wc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanChanACs75Wc::CCanChanACs75Wc @ 0x180338
unsigned int * CCanChanACs75Wc::CCanChanACs75Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c2f0;
  _ZN4CCan10SetCanTypeEj(a0,0xa0);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  *(char *)&a0[0x3e4] = 0;
  memset((void *)((int4)a0 + 0xf91),0,8);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0xc);
  memset(&a0[0x3ce],0,0x2c);
  memset(&a0[0x3d9],0,0x2c);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanChanACs75Wc::Stop @ 0x180300
unsigned int CCanChanACs75Wc::Stop(void)
{
  return 0;
}


// Function: CCanChanACs75Wc::SendSourceInfo @ 0x180304
unsigned int CCanChanACs75Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanChanACs75Wc::~CCanChanACs75Wc @ 0x180308
unsigned int * CCanChanACs75Wc::~CCanChanACs75Wc(unsigned int *a0)
{
  *a0 = 0x24c2f0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanChanACs75Wc::~CCanChanACs75Wc @ 0x180324
unsigned int CCanChanACs75Wc::~CCanChanACs75Wc(unsigned int a0)
{
  _ZN15CCanChanACs75WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChanACs75Wc::DealBaseInfo @ 0x1803bc
void CCanChanACs75Wc::DealBaseInfo(void *a0,void *a1) // return-dupe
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
  if (v4 <= 0xf)
    v3 = *(int4 *)(v4 * 4 + 0x2433cc);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bdcc;
  v2 = dat_25bdcc;
  if (((dat_25bdcc != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bdcc = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bdcc;
  }
  dat_25bdcc = v2;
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
    if (-0x21c <= v7) goto label_180432;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_180432:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChanACs75Wc::DealPanKey @ 0x18045c
void CCanChanACs75Wc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1;
  bool v2;
  
  v2 = a1 == 0x2b;
  switch(a1) {
    default:
      goto label_180490;
    case 1:
      v1 = 0x10014;
      break;
    case 9:
      goto label_180474;
    case 0x2b:
      v1 = 0x10047;
      if (v2) goto label_180498;
      if (0x2b < a1) { // branch-flip
        v2 = 0;
        goto label_18047e;
      }
      v2 = 0;
      break;
    case 0x2d:
      goto label_18048c;
    case 0x45:
label_18047e:
      if (v2) goto label_180498;
      v2 = v1 == 0x46;
      if (v2) goto label_180484;
      goto label_180486;
    case 0x46:
label_180484:
      v1 = 0x10002;
label_180486:
      if (v2) goto label_180498;
      v2 = v1 == 0x2d;
      if (v2) {
label_18048c:
        v1 = 0x10057;
      }
      if (v2) goto label_180498;
      goto label_180490;
    
  }
  if (!v2) {
    if (v1 != 9) { // branch-flip
label_180490:
      v1 = 0;
    }
    else {
label_180474:
      v1 = 0x10000;
    }
  }
label_180498:
  if (dat_25bdd0 == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25bdd0 = a2;
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  dat_25bdd0 = a2;
  return;
}


// Function: CCanChanACs75Wc::DealDoorInfo @ 0x1804d8
void CCanChanACs75Wc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xf90] != v1) {
    ((uint1 *)a0)[0xf90] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChanACs75Wc::DealCameraSta @ 0x180538
void CCanChanACs75Wc::DealCameraSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = ((uint1 *)a1)[1] & 3;
  return;
}


// Function: CCanChanACs75Wc::DealCarSet @ 0x18054e
void CCanChanACs75Wc::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3dc] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3de] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3df] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3e0] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3e1] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3e2] = *a1 & 1;
  v1 = a1[1];
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((uint4 *)a0)[0x3e3] = v1 & 1;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3d4] = (a1[3] & 0x3f) >> 3;
  ((uint4 *)a0)[0x3d5] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d6] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3d7] = a1[3] & 1;
  ((uint4 *)a0)[0x3d8] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d0] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3d1] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3d2] = a1[4] & 1;
  return;
}


// Function: CCanChanACs75Wc::SetRtCamCallBack @ 0x18060e
void CCanChanACs75Wc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[999] = a1;
  return;
}


// Function: CCanChanACs75Wc::CallRCamer @ 0x180614
void CCanChanACs75Wc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[999])
    return;
  (*((code **)a0)[999])(a1);
  return;
}


// Function: CCanChanACs75Wc::DealVedioSta @ 0x180622
void CCanChanACs75Wc::DealVedioSta(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  if (*a1) { // branch-flip
    v1 = 1;
    if (*a1 != '\x01') goto label_180642;
  }
  else {
    v1 = 2;
  }
  _ZN15CCanChanACs75Wc10CallRCamerEi(a0,(uint1)v1,a2,1,a3);
label_180642:
  ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanChanACs75Wc::CalcRadar @ 0x18064c
char CCanChanACs75Wc::CalcRadar(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (a2) {
    if (v1 <= 2)
      return *(char *)(v1 + 0x24340e);
    return 0;
  }
  if (v1 <= 1)
    return *(char *)(v1 + 0x24340c);
  return 0;
}


// Function: CCanChanACs75Wc::DealRadar @ 0x180684
void CCanChanACs75Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanChanACs75Wc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanChanACs75Wc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanChanACs75Wc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanChanACs75Wc9CalcRadarEhh(a0,(uint1)v1,0);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanChanACs75Wc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanChanACs75Wc9CalcRadarEhh(a0,(uint1)v1,0);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChanACs75Wc::Temp2Str @ 0x180728
unsigned int CCanChanACs75Wc::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r1
  int4 v2; // r4
  char *v3; // r6
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v3 = &((char *)a0)[0x244];
      v2 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = &((char *)a0)[0x204];
      v2 = ((int4 *)a0)[0x78];
    }
  }
  else {
    v3 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  if ((_ZNK4CCan13GetCanSubTypeEv(a0)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) {
    if (v2 != 0xfe) { // branch-flip
      if (v2 != 0xff) {
        sprintf(v3,"%.1f℃",SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20));
        return 0;
      }
      v1 = "HI";
    }
    else {
      v1 = "LO";
    }
  }
  else if (v2 != 1) { // branch-flip
    if (v2 != 0x10) { // branch-flip
      if ((uint4)(v2 - 2U) <= 0xd) {
        sprintf(v3,"Lev %d",v2);
        return 0;
      }
      v1 = "--";
    }
    else {
      v1 = "HI";
    }
  }
  else {
    v1 = "LO";
  }
  strcpy(v3,v1);
  return 0;
}


// Function: CCanChanACs75Wc::DealAC @ 0x1807e8
void CCanChanACs75Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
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
    goto label_180892;
  }
  if (v1 != 3) {
    if (v1 != 5) { // branch-flip
      if (v1 == 6) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_180892;
      }
      if (v1 != 0xc) goto label_180892;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  ((unsigned int *)a0)[0x74] = 1;
label_180892:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN15CCanChanACs75Wc8Temp2StrEi(a0,0);
  _ZN15CCanChanACs75Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf91),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf91),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanChanACs75Wc::DealVer @ 0x1808e2
void CCanChanACs75Wc::DealVer(void *a0,char *a1)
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


// Function: CCanChanACs75Wc::DealSpeedInfo @ 0x18091a
void CCanChanACs75Wc::DealSpeedInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = *a1 & 1;
  v1 = *a1;
  if (v1 != 2) {
    if (v1 == 3) {
      ((unsigned int *)a0)[0x20] = 1;
      goto label_180944;
    }
    if ((v1 != 4) && (v1 != 5))
      v1 = 0;
  }
  ((uint4 *)a0)[0x20] = v1;
label_180944:
  ((int4 *)a0)[0xb] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x18] = (uint4)a1[6];
  ((uint4 *)a0)[0x25] = (uint4)a1[7];
  ((uint4 *)a0)[0x26] = (uint4)a1[8];
  ((uint4 *)a0)[0x27] = (uint4)a1[9];
  ((uint4 *)a0)[0x28] = (uint4)CONCAT11(a1[10],a1[0xb]);
  return;
}


// Function: CCanChanACs75Wc::HandleCanCmd @ 0x18097c
unsigned int CCanChanACs75Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x32) {
    _ZN15CCanChanACs75Wc13DealSpeedInfoEPh(a0,v2,a1,0x32,a3);
    return 1;
  }
  if (0x32 < v1) {
    if (v1 == 0x87) {
      _ZN15CCanChanACs75Wc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (0x87 < v1) {
      if (v1 == 0xe8) {
        _ZN15CCanChanACs75Wc12DealVedioStaEPh();
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN15CCanChanACs75Wc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x41) {
      _ZN15CCanChanACs75Wc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 != 0x45)
      return 1;
    _ZN15CCanChanACs75Wc13DealCameraStaEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN15CCanChanACs75Wc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN15CCanChanACs75Wc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN15CCanChanACs75Wc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    return 1;
  }
  if (v1 != 0x31)
    return 1;
  _ZN15CCanChanACs75Wc6DealACEPh(a0,v2);
  return 1;
}


// Function: CCanChanACs75Wc::DealCarType @ 0x180a3c
void CCanChanACs75Wc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  char v1; // r0
  int4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned short v5; // stack - 0x12
  unsigned int v6; // stack - 0x10
  undefined3 v7; // stack - 0x13
  
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v3 = (char)a1;
  v3 = CONCAT11(0x13,v3);
  v4 = a0;
  v6 = a2;
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v1 = (v2 != 2) ? 1 : 7; // branch-flip
  v3 = CONCAT31(v7,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanChanACs75Wc::Start @ 0x180a66
unsigned int CCanChanACs75Wc::Start(void)
{
  _ZN15CCanChanACs75Wc11DealCarTypeEv();
  return 0;
}

