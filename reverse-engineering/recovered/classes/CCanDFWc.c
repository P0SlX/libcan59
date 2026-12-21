// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDFWc::CameraSet @ 0x18024a
void CCanDFWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanDFWc::Query @ 0x180234
void CCanDFWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanDFWc::AirKey @ 0x1802ee
void CCanDFWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanDFWc::CarSet @ 0x1802c0
void CCanDFWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanDFWc::LangSet @ 0x1802dc
void CCanDFWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanDFWc::CCanDFWc @ 0x17fb60
unsigned int * CCanDFWc::CCanDFWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c290;
  _ZN4CCan10SetCanTypeEj(a0,0x9f);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3da] = 0;
  memset((void *)((int4)a0 + 0xf69),0,8);
  memset(&a0[0x3c8],0,0x10);
  memset(&a0[0x3cc],0,0x38);
  a0[0x3dd] = 0;
  return a0;
}


// Function: CCanDFWc::Stop @ 0x17fb2a
unsigned int CCanDFWc::Stop(void)
{
  return 0;
}


// Function: CCanDFWc::~CCanDFWc @ 0x17fb30
unsigned int * CCanDFWc::~CCanDFWc(unsigned int *a0)
{
  *a0 = 0x24c290;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanDFWc::~CCanDFWc @ 0x17fb4c
unsigned int CCanDFWc::~CCanDFWc(unsigned int a0)
{
  _ZN8CCanDFWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDFWc::DealBaseInfo @ 0x17fbc4
void CCanDFWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  void *v2;
  uint4 v3;
  int2 v4;
  unsigned int v5;
  int4 v6; // r6
  unsigned long long v7;
  
  v2 = a0;
  switch(((char *)a1)[2]) {
    case 1:
      v6 = 0x10001;
      break;
    case 2:
      v6 = 0x10002;
      break;
    case 3:
      v6 = 0x10000;
      break;
    case 4:
      v6 = 0x10054;
      break;
    default:
label_17fc1a:
      v6 = 0;
      break;
    case 8:
      v2 = (void *)_ZN4CCan9GetBtInfoEv();
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v5 = 0x10003;
label_17fc16:
        v2 = (void *)_ZN4CCan15HandleKeyDirectEi(a0,v5);
        goto label_17fc1a;
      }
      v6 = 0x10043;
      break;
    case 9:
      v2 = (void *)_ZN4CCan9GetBtInfoEv();
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v5 = 0x10004;
        goto label_17fc16;
      }
      v6 = 0x10044;
      break;
    case 10:
      v6 = 0x10005;
    
  }
  v3 = dat_25bdc0;
  if (dat_25bdc0 == ((uint1 *)a1)[3]) goto label_17fc82;
  dat_25bdc0 = (uint4)((uint1 *)a1)[3];
  v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (uint4)((uint8)v7 >> 0x20);
  v2 = (void *)v7;
  if (v2 != (void *)0x3) { // branch-flip
    if ((!v6) || (((char *)a1)[3] != '\x01')) goto label_17fc82;
label_17fc60:
    v7 = _ZN4CCan15HandleKeyDirectEi(a0,v6);
    v3 = (uint4)((uint8)v7 >> 0x20);
    v2 = (void *)v7;
  }
  else {
    if (((char *)a1)[3] != '\x01') { // branch-flip
      if ((uint4)(((int4 *)a0)[0x3dd] - 1U) <= 8) {
        v7 = _ZN4CCan15HandleKeyDirectEi(a0,0x10043);
        v3 = (uint4)((uint8)v7 >> 0x20);
        v2 = (void *)v7;
      }
      v5 = 0;
    }
    else {
      v5 = 1;
      if (v6 != 0x10043) {
        if (!v6) goto label_17fc82;
        ((unsigned int *)a0)[0x3dd] = 0;
        goto label_17fc60;
      }
    }
    ((unsigned int *)a0)[0x3dd] = v5;
  }
label_17fc82:
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v4 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v4;
  if (0x21d <= v4) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v4 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v4 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v4;
  if (v4 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v4;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanDFWc::DealPanKey @ 0x17fd08
void CCanDFWc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1;
  bool v2;
  
  v2 = a1 == 9;
  switch(a1) {
    default:
      goto label_17fd46;
    case 1:
      goto label_17fd2a;
    case 2:
      v1 = 0x10043;
      break;
    case 3:
      goto label_17fd22;
    case 9:
      v1 = 0x10000;
      if (v2) goto label_17fd4c;
      if (9 < a1) { // branch-flip
        v2 = 0;
        goto label_17fd34;
      }
      v2 = 0;
      break;
    case 0x33:
      goto label_17fd42;
    case 0x45:
label_17fd34:
      if (v2) goto label_17fd4c;
      v2 = v1 == 0x46;
      if (v2) goto label_17fd3a;
      goto label_17fd3c;
    case 0x46:
label_17fd3a:
      v1 = 0x10002;
label_17fd3c:
      if (v2) goto label_17fd4c;
      v2 = v1 == 0x33;
      if (v2) {
label_17fd42:
        v1 = 0x10034;
      }
      if (v2) goto label_17fd4c;
      goto label_17fd46;
    
  }
  if (!v2) {
    v2 = v1 == 3;
    if (v2) {
label_17fd22:
      v1 = 0x10044;
    }
    if (!v2) {
      if (v1 != 1) { // branch-flip
label_17fd46:
        v1 = 0;
      }
      else {
label_17fd2a:
        v1 = 0x10014;
      }
    }
  }
label_17fd4c:
  if (dat_25bdc4 == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25bdc4 = a2;
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  dat_25bdc4 = a2;
  return;
}


// Function: CCanDFWc::DealDoorInfo @ 0x17fd90
void CCanDFWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf68] != v1) {
    ((uint1 *)a0)[0xf68] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDFWc::CalcRadar @ 0x17fdf0
char CCanDFWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2433c8);
  return 0;
}


// Function: CCanDFWc::DealRadar @ 0x17fe08
void CCanDFWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN8CCanDFWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN8CCanDFWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN8CCanDFWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN8CCanDFWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDFWc::Temp2Str @ 0x17fe68
unsigned int CCanDFWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanDFWc::DealAC @ 0x17fed4
void CCanDFWc::DealAC(void *a0,uint1 *a1)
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
  if (v1 != 3) {
    if (v1 != 5) { // branch-flip
      if (v1 == 6) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_17ff9c;
      }
      if (v1 != 0xc) goto label_17ff9c;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  ((unsigned int *)a0)[0x74] = 1;
label_17ff9c:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN8CCanDFWc8Temp2StrEi(a0,0);
  _ZN8CCanDFWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf69),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf69),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanDFWc::DealVer @ 0x17fff0
void CCanDFWc::DealVer(void *a0,char *a1)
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


// Function: CCanDFWc::DealSpeedInfo @ 0x180028
void CCanDFWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanDFWc::DealDriveInfo @ 0x180044
void CCanDFWc::DealDriveInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[4] + ((uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100) * 0x100;
  ((uint4 *)a0)[0x2a] = (uint4)((uint1 *)a1)[5];
  ((int4 *)a0)[0x15] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  return;
}


// Function: CCanDFWc::DealWarnInfo @ 0x18006c
void CCanDFWc::DealWarnInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3ca] = (uint4)v1;
  v2 = a1[1];
  ((uint4 *)a0)[0x3cb] = (uint4)v2;
  if (((uint4)dat_25bdc8 == (uint4)v1) && ((uint4)dat_25bdc9 == (uint4)v2))
    return;
  dat_25bdc8 = v1;
  dat_25bdc9 = v2;
  _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
  return;
}


// Function: CCanDFWc::DealCarSet @ 0x1800b0
void CCanDFWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3cf] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d1] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d2] = *a1 & 0xf;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d4] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d5] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d6] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3d7] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d8] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d9] = (a1[2] & 0x3f) >> 5;
  return;
}


// Function: CCanDFWc::HandleCanCmd @ 0x18012e
unsigned int CCanDFWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN8CCanDFWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x61) {
      _ZN8CCanDFWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (0x61 < v1) {
      if (v1 == 0x72) {
        _ZN8CCanDFWc12DealWarnInfoEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN8CCanDFWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x32) {
      _ZN8CCanDFWc13DealSpeedInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x41)
      return 1;
    _ZN8CCanDFWc9DealRadarEPh(a0,v2,0x41);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN8CCanDFWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN8CCanDFWc12DealBaseInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x13) {
    _ZN8CCanDFWc13DealDriveInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x21)
    return 1;
  _ZN8CCanDFWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
  return 1;
}


// Function: CCanDFWc::DealCarType @ 0x1801b4
void CCanDFWc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  unsigned int v2; // stack - 0x14
  int4 *v3;
  undefined3 v4; // stack - 0x13
  unsigned int v5; // stack - 0x10
  
  v4 = (undefined3)((uint4)a1 >> 8);
  v2 = CONCAT31(v4,3);
  v3 = a0;
  v5 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    v1 = 4;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
      v1 = 0xb;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
          v2 = CONCAT11(0x26,v2); // return-dupe
          (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
          return;
        }
        v1 = 10;
      }
    }
    v2 = CONCAT31(v4,v1);
  }
  else {
    v2 = CONCAT31(v4,3);
  }
  v2 = CONCAT11(0x26,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanDFWc::Start @ 0x180208
unsigned int CCanDFWc::Start(unsigned int a0)
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)
    _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,0xff,1,1,1,1,1);
  _ZN8CCanDFWc11DealCarTypeEv(a0);
  return 0;
}


// Function: CCanDFWc::DealKey @ 0x18025c
unsigned int CCanDFWc::DealKey(void *a0)
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
    return 0;
  if (((int4 *)a0)[0x3dd])
    ((int4 *)a0)[0x3dd] = ((int4 *)a0)[0x3dd] + 1;
  if (0xff <= ((uint4 *)a0)[0x3dd])
    ((unsigned int *)a0)[0x3dd] = 0xff;
  if (((uint4 *)a0)[0x3dd] == 0xff || ((uint4 *)a0)[0x3dd] <= 9)
    return 1;
  ((unsigned int *)a0)[0x3dd] = 0xff;
  _ZN8CCanDFWc9CameraSetEhh(a0,1,0);
  return 1;
}


// Function: CCanDFWc::SendSourceInfo @ 0x1802b6
unsigned int CCanDFWc::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanDFWc7DealKeyEv(a0);
  return 0;
}

