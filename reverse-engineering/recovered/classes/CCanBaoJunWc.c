// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaoJunWc::Query @ 0x18d00e
void CCanBaoJunWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanBaoJunWc::CarSet @ 0x18cfcc
void CCanBaoJunWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanBaoJunWc::CCanBaoJunWc @ 0x18c5b4
unsigned int * CCanBaoJunWc::CCanBaoJunWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cb30;
  _ZN4CCan10SetCanTypeEj(a0,0xb6);
  _ZN4CCan13SetSubTypeMaxEj(a0,7);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3d8] = 0;
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0xc);
  memset(&a0[0x3da],0,10);
  memset((void *)((int4)a0 + 0xf72),0,0x186);
  memset(&a0[0x3ce],0,0x28);
  *(char *)&a0[0x442] = 0;
  ((char *)a0)[0x1109] = 0;
  memset(&a0[0x3da],0,10);
  a0[0x3d9] = 0;
  *(char *)&a0[0x43f] = 0;
  ((char *)a0)[0x10fd] = 0;
  ((unsigned short *)a0)[0x87f] = 0;
  a0[0x440] = 0;
  a0[0x441] = 0;
  return a0;
}


// Function: CCanBaoJunWc::AirKey @ 0x18d024
void CCanBaoJunWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanBaoJunWc::CarSet2 @ 0x18d036
void CCanBaoJunWc::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanBaoJunWc::Stop @ 0x18c57e
unsigned int CCanBaoJunWc::Stop(void)
{
  return 0;
}


// Function: CCanBaoJunWc::~CCanBaoJunWc @ 0x18c584
unsigned int * CCanBaoJunWc::~CCanBaoJunWc(unsigned int *a0)
{
  *a0 = 0x24cb30;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanBaoJunWc::~CCanBaoJunWc @ 0x18c5a0
unsigned int CCanBaoJunWc::~CCanBaoJunWc(unsigned int a0)
{
  _ZN12CCanBaoJunWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaoJunWc::DealBaseInfo @ 0x18c668
void CCanBaoJunWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary
{
  uint1 v1;
  unsigned long long v10;
  char v2;
  uint4 v3;
  uint4 v4;
  int4 v5; // r1
  unsigned int v6; // r1
  uint4 v7; // r2
  unsigned short v8; // r3
  int2 v9;
  
  v1 = ((uint1 *)a1)[2];
  if (v1 == 6) {
    _ZN4CCan9GetBtInfoEv();
    v6 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
    _ZN4CCan15HandleKeyDirectEi(a0,v6);
    goto label_18c6ea;
  }
  if (7 <= v1) { // branch-flip
    if (v1 != 10) { // branch-flip
      if (0xb <= v1) { // branch-flip
        if (v1 != 0x17) { // branch-flip
          if (v1 == 0x30) goto label_18c6f2;
          if (v1 != 0xc) goto label_18c6ea;
          v5 = 0x10039;
        }
        else {
          v5 = 0x1001b;
        }
      }
      else if (v1 != 8) { // branch-flip
        if (v1 != 9) goto label_18c6ea;
        v5 = 0x10044;
      }
      else {
        v5 = 0x10043;
      }
    }
    else {
      v5 = 0x10005;
    }
  }
  else if (v1 != 3) { // branch-flip
    if (4 <= v1) { // branch-flip
      if (v1 != 4) { // branch-flip
        if (v1 != 5) goto label_18c6ea;
label_18c6f2:
        v5 = 0x10003;
      }
      else {
        v5 = 0x10054;
      }
    }
    else if (v1 != 1) { // branch-flip
      if (v1 != 2) { // branch-flip
label_18c6ea:
        v5 = 0;
      }
      else {
        v5 = 0x10002;
      }
    }
    else {
      v5 = 0x10001;
    }
  }
  else {
    v5 = 0x10000;
  }
  v7 = ((uint1 *)a1)[3];
  v4 = dat_25be50;
  v3 = dat_25be50;
  if (((dat_25be50 != v7) && (v3 = v7, v5)) && (v7 == 1)) {
    dat_25be50 = v7;
    v10 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v10 >> 0x20);
    v4 = (uint4)v10;
    v3 = dat_25be50;
  }
  dat_25be50 = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v2 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v2;
  v9 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v9;
  if (0x21d <= v9) // branch-flip
    v8 = 0x21c;
  else {
    if (-0x21c <= v9) goto label_18c750;
    v8 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v8;
label_18c750:
  v9 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v9;
  if (v9 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v9;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaoJunWc::DealPanKey @ 0x18c798
void CCanBaoJunWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x60)
    v2 = *(int4 *)(v1 * 4 + 0x243f90);
  v1 = a1[1];
  if (((dat_25be54 != v1) && (dat_25be54 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanBaoJunWc::DealEcdKey @ 0x18c7d8
void CCanBaoJunWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1108);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18c800;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18c800:
    *(char *)(a0 + 0x1108) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x1109);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18c81c;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18c81c:
  *(char *)(a0 + 0x1109) = (char)a2;
  return;
}


// Function: CCanBaoJunWc::Temp2Str @ 0x18c82c
unsigned int CCanBaoJunWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char *v1; // r0
  uint4 v2; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v2 = ((int4 *)a0)[0x90];
    }
    else {
      v2 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  if (8 <= (uint4)(v2 - 1U)) {
    strcpy(v1,"--");
    return 0;
  }
  sprintf(v1,"Lev %d",a3);
  return 0;
}


// Function: CCanBaoJunWc::DealAC @ 0x18c874
void CCanBaoJunWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((int4 *)a0)[100] = ((int4)((uint4)a1[1] << 0x1b) >> 0x1f) + 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) { // branch-flip
        if (v1 == 4) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((unsigned int *)a0)[0x76] = 6;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN12CCanBaoJunWc8Temp2StrEi(a0,0);
  _ZN12CCanBaoJunWc8Temp2StrEi(a0,1);
  ((uint4 *)a0)[0x8a] = (uint4)a1[8];
  if (!memcmp((void *)((int4)a0 + 0xf68),a1,9))
    return;
  memcpy((void *)((int4)a0 + 0xf68),a1,9);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBaoJunWc::DealDoorInfo @ 0x18c958
void CCanBaoJunWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf60] != v1) {
    ((uint1 *)a0)[0xf60] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBaoJunWc::CalcRadar @ 0x18c9b0
char CCanBaoJunWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244114);
  return 0;
}


// Function: CCanBaoJunWc::DealRadar @ 0x18c9cc
void CCanBaoJunWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xba] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbb] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN12CCanBaoJunWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBaoJunWc::DealCarSet @ 0x18ca7a
void CCanBaoJunWc::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(v1 >> 7);
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[2] >> 7);
  return;
}


// Function: CCanBaoJunWc::DealCarSet2 @ 0x18ca9e
void CCanBaoJunWc::DealCarSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((uint4 *)a0)[0x3d0] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3d1] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d2] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d4] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d5] = *a1 & 1;
  ((uint4 *)a0)[0x3d6] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d7] = a1[1] & 1;
  return;
}


// Function: CCanBaoJunWc::DealVer @ 0x18caf8
void CCanBaoJunWc::DealVer(void *a0,char *a1)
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


// Function: CCanBaoJunWc::DealSpeedInfo @ 0x18cb30
void CCanBaoJunWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  return;
}


// Function: CCanBaoJunWc::HandleCanCmd @ 0x18cb4c
unsigned int CCanBaoJunWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN12CCanBaoJunWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x61) {
      _ZN12CCanBaoJunWc11DealCarSet2EPh(a0,v2);
      return 1;
    }
    if (0x61 < v1) {
      if (v1 == 0x87) {
        _ZN12CCanBaoJunWc10DealCarSetEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN12CCanBaoJunWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x32) {
      _ZN12CCanBaoJunWc13DealSpeedInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x41)
      return 1;
    _ZN12CCanBaoJunWc9DealRadarEPh(a0,v2,0x41);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN12CCanBaoJunWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN12CCanBaoJunWc12DealBaseInfoEPh();
    return 1;
  }
  if (v1 == 0x21) {
    _ZN12CCanBaoJunWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN12CCanBaoJunWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanBaoJunWc::SendSrcInfo @ 0x18cbd8
unsigned int CCanBaoJunWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char *v3; // r0
  unsigned int v4; // r0
  int4 v5; // r0
  char v6 [20]; // stack - 0x30
  char v7 [8];
  float8 v8; // d7
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d9] + 800U <= v2) { // branch-flip
    v5 = 0;
    a0[0x3d9] = v2;
    do {
      v6[v5] = ' ';
      v5 += 1;
    } while (v5 != 0x14);
    memcpy(v7,&dat_244118,7);
    v5 = _Z13Can_GetUIModev();
    switch(v5) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v6[0] = v7[*(uint1 *)&a0[0x32a] & 7];
        v6[1] = 0x30;
        if (((char *)a0)[0xca9])
          v6[2] = ((char *)a0)[0xca9] + '0';
        if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
          sprintf(&v6[4],"%d");
        else {
          if (10000 <= (uint4)a0[0x32b]) // branch-flip
            v3 = &v6[4];
          else {
            v3 = &v6[5];
          }
          v8 = (float8)(uint4)a0[0x32b] / 100.0;
          sprintf(v3,"%.1f",SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
        }
        break;
      case 2:
      case 3:
      case 4:
        v6[0] = '\r';
        if ((v5 != 3) && (v6[0] = '\a', v5 == 4))
          v6[0] = '\x0e';
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
          sprintf(&v6[1],"%03d %02d:%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
        break;
      default:
        v6[0] = '\f';
        break;
      case 6:
      case 10:
        v6[0] = '\b';
        break;
      case 9:
        v6[0] = '\v';
      
    }
    (**(code **)(*a0 + 0x2c))(a0,0x91,v6,0xd);
    v4 = 1;
  }
  else {
    v4 = 0;
  }
  if (v9 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanBaoJunWc::SendID3 @ 0x18cd48
unsigned int CCanBaoJunWc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  char v5 [72];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v4,0,0x46);
  memset(v5,0,0x46);
  memset(v4,0,0x46);
  memset(v5,0,0x46);
  memcpy(v5,a2,0x20);
  _Z13UnicodeToUtf8PcS_h(v4,v5,0);
  if (a1) { // branch-flip
    if ((a1 == 1) || (a1 != 2)) goto label_18cdba;
    v2 = 0x94;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0x92;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_18cdba:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBaoJunWc::SendID3Info @ 0x18cdd0
unsigned int CCanBaoJunWc::SendID3Info(void *a0)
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
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x43e] != v1) {
    ((int4 *)a0)[0x43e] = v1;
    ((char *)a0)[0x10fc] = 0;
    ((char *)a0)[0x10fd] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < *(uint4 *)((int4)a0 + 0x1100) + 300)
    return 0;
  *(uint4 *)((int4)a0 + 0x1100) = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf72),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x87f])) {
    memcpy((void *)((int4)a0 + 0xf72),v7,0x186);
    ((char *)a0)[0x10fd] = 0;
    ((char *)a0)[0x10fc] = 0;
    ((unsigned short *)a0)[0x87f] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x10fd])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x10fc],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN12CCanBaoJunWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x10fd] = ((char *)a0)[0x10fd] + '\x01';
      goto label_18ceca;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN12CCanBaoJunWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_18ceca:
  ((char *)a0)[0x10fc] = ((char *)a0)[0x10fc] + '\x01';
  return 1;
}


// Function: CCanBaoJunWc::SendBtInfo @ 0x18cee4
unsigned int CCanBaoJunWc::SendBtInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10 [196];
  char v11;
  char v12;
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4;
  uint1 v5; // r2
  char *v6;
  uint4 v7; // r3
  uint1 v8 [2]; // stack - 0x108
  uint1 v9 [7]; // stack - 0xe0
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x441] + 300U) {
    v3 = 0;
    goto label_18cf9e;
  }
  a0[0x441] = v2;
  memset(v8,0,0x28);
  memset(v8,0,0x28);
  memset(v9,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  v2 = strlen(v10);
  v5 = 6;
  if (v9[0]) { // branch-flip
    if (v9[0] == 1) {
      v5 = 7;
      goto label_18cf40;
    }
    v5 = 1;
    if ((v9[0] == 2) || (v5 = 2, v9[0] == 3)) goto label_18cf40;
    if (v9[0] == 4)
      v8[0] = v9[0];
  }
  else {
label_18cf40:
    v8[0] = v5;
  }
  if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
    v4 = &v11;
    v6 = &v12;
    v7 = 0;
    do {
      v4 = &v4[1];
      v7 += 1;
      v6 = &v6[1];
      *v6 = *v4;
    } while (v7 != v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcd,v8,0x1b);
  v3 = 1;
label_18cf9e:
  if (v13 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanBaoJunWc::SendSourceInfo @ 0x18cfb4
unsigned int CCanBaoJunWc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanBaoJunWc11SendSrcInfoEv(a0);
  _ZN12CCanBaoJunWc11SendID3InfoEv(a0);
  _ZN12CCanBaoJunWc10SendBtInfoEv(a0);
  return 0;
}


// Function: CCanBaoJunWc::CarType @ 0x18cfde
void CCanBaoJunWc::CarType(int4 *a0,uint4 a1)
{
  uint4 v1; // stack - 0xc
  
  v1 = a1 & 0xffff00ff;
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanBaoJunWc::Start @ 0x18cff8
unsigned int CCanBaoJunWc::Start(unsigned int a0)
{
  _ZN12CCanBaoJunWc7CarTypeEh(a0,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff);
  return 0;
}

