// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaoTengWc::CCanBaoTengWc @ 0x1fc3fc
unsigned int * CCanBaoTengWc::CCanBaoTengWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x252590;
  _ZN4CCan10SetCanTypeEj(a0,0x1b1);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3d6] = 0;
  memset(&a0[0x3c8],0,0x2e);
  memset((void *)((int4)a0 + 0xf4e),0,10);
  memset((void *)((int4)a0 + 0xf7a),0,0x186);
  memset(&a0[0x3d8],0,10);
  memset((void *)((int4)a0 + 0xf6a),0,0xf);
  a0[0x3d7] = 0;
  *(char *)&a0[0x441] = 0;
  ((char *)a0)[0x1105] = 0;
  ((unsigned short *)a0)[0x883] = 0;
  a0[0x442] = 0;
  a0[0x443] = 0;
  a0[0x444] = 0;
  return a0;
}


// Function: CCanBaoTengWc::AirKey @ 0x1fd0a0
void CCanBaoTengWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanBaoTengWc::CarSet @ 0x1fd028
void CCanBaoTengWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanBaoTengWc::TouchCmd @ 0x1fd0c4
void CCanBaoTengWc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanBaoTengWc::CameraCmd @ 0x1fd0b2
void CCanBaoTengWc::CameraCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanBaoTengWc::Query @ 0x1fd08a
void CCanBaoTengWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanBaoTengWc::Stop @ 0x1fc3c8
unsigned int CCanBaoTengWc::Stop(void)
{
  return 0;
}


// Function: CCanBaoTengWc::~CCanBaoTengWc @ 0x1fc3cc
unsigned int * CCanBaoTengWc::~CCanBaoTengWc(unsigned int *a0)
{
  *a0 = 0x252590;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanBaoTengWc::~CCanBaoTengWc @ 0x1fc3e8
unsigned int CCanBaoTengWc::~CCanBaoTengWc(unsigned int a0)
{
  _ZN13CCanBaoTengWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaoTengWc::DealBaseInfo @ 0x1fc494
void CCanBaoTengWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary
{
  uint1 v1;
  char v2;
  uint4 v3;
  uint4 v4;
  int4 v5; // r1
  uint4 v6; // r2
  unsigned short v7; // r3
  int2 v8;
  unsigned long long v9;
  
  v1 = ((uint1 *)a1)[2];
  if (v1 != 6) { // branch-flip
    if (7 <= v1) { // branch-flip
      if (v1 != 0xc) { // branch-flip
        if (0xd <= v1) { // branch-flip
          if (v1 != 0xf) { // branch-flip
            if (v1 != 0x2b) goto label_1fc4f8;
            v5 = 0x10047;
          }
          else {
            v5 = 0x1003a;
          }
        }
        else if (v1 != 8) { // branch-flip
          if (v1 != 9) goto label_1fc4f8;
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
          if (v1 != 5) goto label_1fc4f8;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) // branch-flip
            v5 = 0x10003;
          else {
            _ZN4CCan9GetBtInfoEv(a0);
            v5 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10000; // branch-flip
          }
        }
        else {
          v5 = 0x10054;
        }
      }
      else if (v1 != 1) { // branch-flip
        if (v1 != 2) { // branch-flip
label_1fc4f8:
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
  }
  else {
    v5 = 0x10004;
  }
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25c138;
  v3 = dat_25c138;
  if (((dat_25c138 != v6) && (v3 = v6, v5)) && (v6 == 1)) {
    dat_25c138 = v6;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v9 >> 0x20);
    v4 = (uint4)v9;
    v3 = dat_25c138;
  }
  dat_25c138 = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v2 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v2;
  v8 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v8;
  if (0x21d <= v8) // branch-flip
    v7 = 0x21c;
  else {
    if (-0x21c <= v8) goto label_1fc582;
    v7 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_1fc582:
  v8 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v8;
  if (v8 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v8;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaoTengWc::DealPanKey @ 0x1fc5cc
void CCanBaoTengWc::DealPanKey(unsigned int a0,char *a1)
{
  char v1;
  int4 v2; // r1
  uint4 v3; // r2
  
  v1 = *a1;
  if (v1 != 'E') { // branch-flip
    if (v1 != 'F') { // branch-flip
      v2 = 0x10012;
      if (v1 != '\x01')
        v2 = 0;
    }
    else {
      v2 = 0x10002;
    }
  }
  else {
    v2 = 0x10001;
  }
  v3 = (uint1)a1[1];
  if (((dat_25c13c != v3) && (dat_25c13c = v3, v2)) && (v3 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanBaoTengWc::Temp2Str @ 0x1fc618
unsigned int CCanBaoTengWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanBaoTengWc::DealAC @ 0x1fc684
void CCanBaoTengWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x9a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6d] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x8a] = (a1[1] & 3) >> 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  v2 = (int4)a1[2] >> 2 & 3;
  if (a1[2] & 0x80) // branch-flip
    ((uint4 *)a0)[0x9c] = v2;
  else {
    ((uint4 *)a0)[0x7a] = v2;
  }
  v2 = a1[2] & 3;
  if (a1[2] & 0x40) // branch-flip
    ((uint4 *)a0)[0x9b] = v2;
  else {
    ((uint4 *)a0)[0x79] = v2;
  }
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xb) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1fc79e;
        }
        if (v1 != 0xc) goto label_1fc79e;
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1fc79a;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
label_1fc79a:
    ((unsigned int *)a0)[0x74] = 1;
  }
label_1fc79e:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = (uint4)v1;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanBaoTengWc8Temp2StrEi(a0,0);
  _ZN13CCanBaoTengWc8Temp2StrEi(a0,1);
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  if (!memcmp((void *)((int4)a0 + 0xf60),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf60),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBaoTengWc::DealDoorInfo @ 0x1fc7f2
void CCanBaoTengWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf58] != v1) {
    ((uint1 *)a0)[0xf58] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBaoTengWc::DealLightInfo @ 0x1fc852
void CCanBaoTengWc::DealLightInfo(void *a0,void *a1) // return-dupe
{
  int4 v1; // r3
  
  ((uint4 *)a0)[0x1a] = (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  v1 = -((int4)((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (!v1)
    return;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x19] = 0;
  return;
}


// Function: CCanBaoTengWc::CalcRadar @ 0x1fc874
char CCanBaoTengWc::CalcRadar(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  
  if (a2 == 6) {
    v1 = a1 - 1U & 0xff;
    if (6 <= v1)
      return 0;
    return *(char *)(v1 + 0x24655c);
  }
  if (a2 != 3)
    return 0;
  v1 = a1 - 1U & 0xff;
  if (3 <= v1)
    return 0;
  return *(char *)(v1 + 0x246562);
}


// Function: CCanBaoTengWc::DealRadar @ 0x1fc8b0
void CCanBaoTengWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,3);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,6);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,6);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,3);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,3);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,6);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,6);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanBaoTengWc9CalcRadarEhh(a0,(uint1)v1,3);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBaoTengWc::DealCarSet @ 0x1fc96e
void CCanBaoTengWc::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint1 *)a0)[0xf22] = *a1 >> 7;
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf26] = a1[1] >> 7;
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = a1[2] >> 7;
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf35] = a1[3] >> 7;
  ((uint1 *)a0)[0xf36] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf37] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3b] = a1[3] & 3;
  ((uint1 *)a0)[0xf3c] = a1[4] >> 5;
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf40] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf41] = a1[5] >> 7;
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf44] = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf45] = a1[5] & 0xf;
  ((uint1 *)a0)[0xf46] = a1[6] >> 7;
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf48] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf49] = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf4a] = a1[7] >> 7;
  ((uint1 *)a0)[0xf4b] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf4c] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf4d] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
  return;
}


// Function: CCanBaoTengWc::DealCameraInfo @ 0x1fcb30
void CCanBaoTengWc::DealCameraInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf4e] = 1;
  ((char *)a0)[0xf4f] = 1;
  ((uint1 *)a0)[0xf50] = *a1 >> 7;
  ((uint1 *)a0)[0xf51] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf52] = a1[1];
  ((uint1 *)a0)[0xf53] = a1[2];
  ((uint1 *)a0)[0xf54] = a1[3];
  ((uint1 *)a0)[0xf55] = a1[4];
  ((uint1 *)a0)[0xf56] = a1[5];
  ((uint1 *)a0)[0xf57] = a1[6];
  return;
}


// Function: CCanBaoTengWc::DealVer @ 0x1fcb74
void CCanBaoTengWc::DealVer(void *a0,char *a1)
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


// Function: CCanBaoTengWc::DealSpeedInfo @ 0x1fcbac
void CCanBaoTengWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  ((uint4 *)a0)[0x15] = (uint4)CONCAT11(((char *)a1)[8],((char *)a1)[9]);
  return;
}


// Function: CCanBaoTengWc::HandleCanCmd @ 0x1fcbd2
unsigned int CCanBaoTengWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x31) {
    _ZN13CCanBaoTengWc6DealACEPh(a0,v3,(uint4)v1,0x31,a3);
    return 1;
  }
  if (0x31 < v2) {
    if (v2 == 0x61) {
      _ZN13CCanBaoTengWc10DealCarSetEPh(a0,v3);
      return 1;
    }
    if (0x61 < v2) {
      if (v2 == 0xe8) {
        _ZN13CCanBaoTengWc14DealCameraInfoEPh(a0,v3);
        return 1;
      }
      if (v2 != 0xf0)
        return 1;
      _ZN13CCanBaoTengWc7DealVerEPh(a0,v3,0xf0);
      return 1;
    }
    if (v2 == 0x32) {
      _ZN13CCanBaoTengWc13DealSpeedInfoEPh(a0,v3);
      return 1;
    }
    if (v2 != 0x41)
      return 1;
    _ZN13CCanBaoTengWc9DealRadarEPh(a0,v3,0x41);
    return 1;
  }
  if (v2 == 0x12) {
    _ZN13CCanBaoTengWc12DealDoorInfoEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x12) {
    if (v2 != 0x11)
      return 1;
    _ZN13CCanBaoTengWc12DealBaseInfoEPh();
    return 1;
  }
  if (v2 == 0x18) {
    _ZN13CCanBaoTengWc13DealLightInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x21)
    return 1;
  _ZN13CCanBaoTengWc10DealPanKeyEPh(a0,v3);
  return 1;
}


// Function: CCanBaoTengWc::SendSrcInfo @ 0x1fcc58
unsigned int CCanBaoTengWc::SendSrcInfo(int4 *a0,unsigned int a1)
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
  if (a0[0x3d7] + 800U <= v2) { // branch-flip
    v5 = 0;
    a0[0x3d7] = v2;
    do {
      v6[v5] = ' ';
      v5 += 1;
    } while (v5 != 0x14);
    memcpy(v7,&dat_246565,7);
    v5 = _Z13Can_GetUIModev();
    switch(v5) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v6[0] = v7[*(uint1 *)&a0[0x32a] & 7];
        if (((char *)a0)[0xca9]) {
          v6[1] = 0x30;
          v6[2] = ((char *)a0)[0xca9] + '0';
        }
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
      case 5:
        v6[0] = '\x17';
        break;
      case 6:
      case 10:
        v6[0] = '\b';
        break;
      default:
        v6[0] = '\f';
        break;
      case 9:
        v6[0] = '\v';
      
    }
    if (memcmp((void *)((int4)a0 + 0xf6a),v6,0xd)) {
      memcpy((void *)((int4)a0 + 0xf6a),v6,0xd);
      (**(code **)(*a0 + 0x2c))(a0,0x91,v6,0xd);
    }
    v4 = 1;
  }
  else {
    v4 = 0;
  }
  if (v9 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanBaoTengWc::SendID3 @ 0x1fcde8
unsigned int CCanBaoTengWc::SendID3(int4 *a0,int4 a1,void *a2)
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
  memcpy(v4,a2,0x20);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_1fce46;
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
label_1fce46:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBaoTengWc::SendID3Info @ 0x1fce5c
unsigned int CCanBaoTengWc::SendID3Info(void *a0)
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
  if (*(int4 *)((int4)a0 + 0x1100) != v1) {
    *(int4 *)((int4)a0 + 0x1100) = v1;
    ((char *)a0)[0x1104] = 0;
    ((char *)a0)[0x1105] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x442] + 300U)
    return 0;
  ((uint4 *)a0)[0x442] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf7a),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x883])) {
    memcpy((void *)((int4)a0 + 0xf7a),v7,0x186);
    ((char *)a0)[0x1105] = 0;
    ((char *)a0)[0x1104] = 0;
    ((unsigned short *)a0)[0x883] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1105])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1104],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN13CCanBaoTengWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x1105] = ((char *)a0)[0x1105] + '\x01';
      goto label_1fcf42;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN13CCanBaoTengWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_1fcf42:
  ((char *)a0)[0x1104] = ((char *)a0)[0x1104] + '\x01';
  return 1;
}


// Function: CCanBaoTengWc::TimeSet @ 0x1fcf58
void CCanBaoTengWc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x17
  int4 v11; // stack - 0x14
  unsigned int v2; // r1
  int2 v3 [8]; // stack - 0x30
  char v4 [3]; // stack - 0x20
  unsigned long long v5;
  char v6; // stack - 0x1d
  char v7; // stack - 0x1c
  char v8; // stack - 0x1b
  char v9; // stack - 0x1a
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v5 = _Z12GetTickCountv(a0,a1);
  if (a0[0x444] + 800U <= (uint4)v5) {
    a0[0x444] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = 0;
    v6 = 0;
    v7 = 0;
    v8 = _Z14Can_TimeFormatv(v2) == 0;
    if (100 <= (uint2)(v3[0] - 2000U)) // branch-flip
      v9 = '\0';
    else {
      v9 = (char)v3[0] + '0';
    }
    v10 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v11 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBaoTengWc::SendSourceInfo @ 0x1fd010
unsigned int CCanBaoTengWc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanBaoTengWc11SendSrcInfoEv(a0);
  _ZN13CCanBaoTengWc11SendID3InfoEv(a0);
  _ZN13CCanBaoTengWc7TimeSetEv(a0);
  return 0;
}


// Function: CCanBaoTengWc::CarType @ 0x1fd044
void CCanBaoTengWc::CarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0x3100);
  v1 = CONCAT31(v1,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanBaoTengWc::Start @ 0x1fd05e
unsigned int CCanBaoTengWc::Start(unsigned int a0)
{
  _ZN13CCanBaoTengWc7CarTypeEh(a0,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff);
  _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,0xff,1,1,1,1,1);
  return 0;
}

