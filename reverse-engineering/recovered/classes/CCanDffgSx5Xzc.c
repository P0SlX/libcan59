// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDffgSx5Xzc::CCanDffgSx5Xzc @ 0x1faabc
unsigned int * CCanDffgSx5Xzc::CCanDffgSx5Xzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252410;
  _ZN4CCan10SetCanTypeEj(a0,0x1ad);
  a0[0x10b] = 1;
  *(char *)&a0[0x3cf] = 0;
  memset((void *)((int4)a0 + 0xf3d),0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c6],0,0x24);
  return a0;
}


// Function: CCanDffgSx5Xzc::CarSet @ 0x1fb010
void CCanDffgSx5Xzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x20,&v1,2,a0);
  return;
}


// Function: CCanDffgSx5Xzc::CameraSet @ 0x1fafe8
void CCanDffgSx5Xzc::CameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  return;
}


// Function: CCanDffgSx5Xzc::Query @ 0x1faffc
void CCanDffgSx5Xzc::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanDffgSx5Xzc::Stop @ 0x1faa68
unsigned int CCanDffgSx5Xzc::Stop(void)
{
  return 0;
}


// Function: CCanDffgSx5Xzc::SendSourceInfo @ 0x1faa6c
unsigned int CCanDffgSx5Xzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanDffgSx5Xzc::Start @ 0x1faa70
unsigned int CCanDffgSx5Xzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanDffgSx5Xzc::~CCanDffgSx5Xzc @ 0x1faa8c
unsigned int * CCanDffgSx5Xzc::~CCanDffgSx5Xzc(unsigned int *a0)
{
  *a0 = 0x252410;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDffgSx5Xzc::~CCanDffgSx5Xzc @ 0x1faaa8
unsigned int CCanDffgSx5Xzc::~CCanDffgSx5Xzc(unsigned int a0)
{
  _ZN14CCanDffgSx5XzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDffgSx5Xzc::DealSWKey @ 0x1fab10
void CCanDffgSx5Xzc::DealSWKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  
  if (a1 != 0x12) { // branch-flip
    if (a1 == 0x13) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10048;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x10049;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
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
        v1 = 0x10000;
        break;
      case 6:
        v1 = 0x10054;
        break;
      case 7:
        v1 = 0x1001c;
        break;
      case 8:
        v1 = 0x1006b;
        break;
      case 9:
        v1 = 0x10047;
        break;
      case 10:
        v1 = 0x10035;
        break;
      case 0xb:
        v1 = 0x10003;
        break;
      case 0xc:
        v1 = 0x10055;
        break;
      case 0xd:
        v1 = 0x10023;
        break;
      case 0xe:
        v1 = 0x10012;
        break;
      case 0xf:
        v1 = 0x10039;
        break;
      case 0x10:
        v1 = 0x1002d;
        break;
      case 0x11:
        v1 = 0x10034;
        break;
      default:
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanDffgSx5Xzc::CalcRadar @ 0x1fac24
int4 CCanDffgSx5Xzc::CalcRadar(unsigned int a0,int4 a1) // ternary
{
  if ((((a1 != 1) && (a1 != 2)) && (a1 != 3)) && (a1 != 4)) {
    if (a1 != 5) { // branch-flip
      if (a1 != 6) { // branch-flip
        a1 = (a1 != 7) ? 0 : 10; // branch-flip
      }
      else {
        a1 = 8;
      }
    }
    else {
      a1 = 6;
    }
  }
  return a1;
}


// Function: CCanDffgSx5Xzc::DealRadar @ 0x1fac50
void CCanDffgSx5Xzc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = a1[4];
  ((unsigned int *)a0)[0xc0] = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanDffgSx5Xzc9CalcRadarEh(a0,(uint1)a1[7]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDffgSx5Xzc::DealBaseInfo @ 0x1facfe
void CCanDffgSx5Xzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf3c] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf3c] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDffgSx5Xzc::Temp2Str @ 0x1fad54
void CCanDffgSx5Xzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  int4 v2; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (0x11 <= v2) {
    strcpy(v1,0x22c0ab);
    return;
  }
  sprintf(v1,"Lev %d");
  return;
}


// Function: CCanDffgSx5Xzc::DealAC @ 0x1fad88
void CCanDffgSx5Xzc::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  uint1 v2;
  int4 *v3;
  uint4 v4; // r3
  uint1 *v5; // stack - 0x1c
  void *v6;
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v3 = dat_252818;
  v8 = *dat_252818;
  v6 = a0;
  v5 = a1;
  v7 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 != 5) { // branch-flip
            if (v1 == 6)
              ((unsigned int *)a0)[0x69] = 1;
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
          goto label_1fae02;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1fae02:
  v4 = a1[2];
  if (8 <= v4)
    v4 = 8;
  ((uint4 *)a0)[0x75] = v4;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v2 = a1[3];
  ((uint4 *)a0)[0x78] = (uint4)v2;
  _ZN14CCanDffgSx5Xzc8Temp2StrEi(a0,1,v1,(uint4)v2,v6);
  _ZN14CCanDffgSx5Xzc8Temp2StrEi(a0,0);
  v5 = NULL;
  v7 = 0;
  memcpy(&v5,a1,4);
  if (memcmp((void *)((int4)a0 + 0xf3d),&v5,4)) { // branch-flip
    memcpy((void *)((int4)a0 + 0xf3d),&v5,4);
    if (v8 == *v3) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v8 == *v3)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanDffgSx5Xzc::DealSet @ 0x1fae84
void CCanDffgSx5Xzc::DealSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cb] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cc] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cd] = *a1 & 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  return;
}


// Function: CCanDffgSx5Xzc::DealEPS @ 0x1faed2
void CCanDffgSx5Xzc::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((uint2 *)a0)[0x221] = (uint2)v1;
  v2 = *a1;
  if (0 <= (int4)((uint4)v2 << 0x1f))
    ((int2 *)a0)[0x221] = -(uint2)v1;
  if (0x17 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x16;
  else {
    if (-0x16 <= ((int2 *)a0)[0x221]) goto label_1faf10;
    v4 = 0xffea;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1faf10:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x16,(uint4)v2 << 0x1f,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDffgSx5Xzc::DealVer @ 0x1faf3c
void CCanDffgSx5Xzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanDffgSx5Xzc::HandleCanCmd @ 0x1faf8a
unsigned int CCanDffgSx5Xzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN14CCanDffgSx5Xzc9DealRadarEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x29) {
      _ZN14CCanDffgSx5Xzc7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x25)
        return 0;
      _ZN14CCanDffgSx5Xzc7DealSetEPh(a0,v2);
      return 0;
    }
    _ZN14CCanDffgSx5Xzc7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN14CCanDffgSx5Xzc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x22) {
    if (v1 != 0x21)
      return 0;
    _ZN14CCanDffgSx5Xzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN14CCanDffgSx5Xzc6DealACEPh();
  return 0;
}

