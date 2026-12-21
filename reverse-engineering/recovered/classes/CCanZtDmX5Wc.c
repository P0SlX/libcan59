// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZtDmX5Wc::CameraSet @ 0x18f536
void CCanZtDmX5Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanZtDmX5Wc::CCanZtDmX5Wc @ 0x18f090
unsigned int * CCanZtDmX5Wc::CCanZtDmX5Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24ce90;
  _ZN4CCan10SetCanTypeEj(a0,0xbf);
  *(char *)&a0[0x3dc] = 0;
  memset((void *)((int4)a0 + 0xf71),0,10);
  a0[0x10b] = 1;
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x44);
  ((char *)a0)[0xf7b] = 0;
  return a0;
}


// Function: CCanZtDmX5Wc::Stop @ 0x18f05a
unsigned int CCanZtDmX5Wc::Stop(void)
{
  return 0;
}


// Function: CCanZtDmX5Wc::~CCanZtDmX5Wc @ 0x18f060
unsigned int * CCanZtDmX5Wc::~CCanZtDmX5Wc(unsigned int *a0)
{
  *a0 = 0x24ce90;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanZtDmX5Wc::~CCanZtDmX5Wc @ 0x18f07c
unsigned int CCanZtDmX5Wc::~CCanZtDmX5Wc(unsigned int a0)
{
  _ZN12CCanZtDmX5WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZtDmX5Wc::DealBaseInfo @ 0x18f0ec
void CCanZtDmX5Wc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  void *v2;
  int4 v3; // r1
  uint4 v4; // r2
  uint1 v5; // r3
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0xb)
    v3 = *(int4 *)(v4 * 4 + 0x244390);
  v2 = a0;
  if (((char *)a1)[3] != '\x01') { // branch-flip
    v5 = ((char *)a0)[0xf7b] - 1;
    if (v5 <= 8) {
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,0x10043,v4,v5,a3);
      v3 = (int4)((uint8)v8 >> 0x20);
      v2 = (void *)v8;
    }
    ((char *)a0)[0xf7b] = 0;
    dat_25be80 = NULL;
  }
  else if (v3 != 0x10043) { // branch-flip
    if (v3) {
      ((char *)a0)[0xf7b] = 0;
      v2 = dat_25be80;
      if (dat_25be80 != (void *)(uint4)((uint1 *)a1)[3]) {
        dat_25be80 = (void *)(uint4)((uint1 *)a1)[3];
        v8 = _ZN4CCan15HandleKeyDirectEi(a0);
        v3 = (int4)((uint8)v8 >> 0x20);
        v2 = (void *)v8;
      }
    }
  }
  else if (!((char *)a0)[0xf7b])
    ((char *)a0)[0xf7b] = 1;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_18f19e;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_18f19e:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanZtDmX5Wc::DealWarnInfo @ 0x18f1d0
void CCanZtDmX5Wc::DealWarnInfo(void *a0,void *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  v1 = ((uint1 *)a1)[2];
  v2 = v1;
  ((uint4 *)a0)[0x3ca] = v2;
  if ((dat_25be84 != v2) && (dat_25be84 = v1, v2)) {
    _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
    return;
  }
  return;
}


// Function: CCanZtDmX5Wc::DealTpmsInfo @ 0x18f1fc
void CCanZtDmX5Wc::DealTpmsInfo(int4 *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  a0[0x3cb] = 1;
  a0[0x3cc] = 1;
  v2 = *a1;
  if (v2 <= 4) {
    v1 = a1[1];
    if (!v1) {
      a0[v2 + 0x3cd] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
      return;
    }
    if (v1 == 1) {
      a0[v2 + 0x3d2] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
      return;
    }
    if (v1 == 2) {
      a0[v2 + 0x3d7] = (uint4)a1[3];
      if (memcmp(&dat_25be85,&a0[0x3d7],5)) {
        memcpy(&dat_25be85,&a0[0x3d7],5);
        if ((((1 < a0[0x3d7]) || (1 < a0[0x3d8])) || (1 < a0[0x3d9])) || ((1 < a0[0x3da] || (2 <= a0[0x3db])))) {
          _ZN4CCan7GotoWinEi(a0,3); // tail-call
          return;
        }
      }
    }
  }
  return;
}


// Function: CCanZtDmX5Wc::DealDoorInfo @ 0x18f2a8
void CCanZtDmX5Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf70] != v1) {
    ((uint1 *)a0)[0xf70] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanZtDmX5Wc::Temp2Str @ 0x18f308
unsigned int CCanZtDmX5Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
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


// Function: CCanZtDmX5Wc::DealAC @ 0x18f368
void CCanZtDmX5Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  v2 = *a1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x62] = (v2 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 3) { // branch-flip
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 0xb) {
            if (v1 != 0xc) { // branch-flip
              if (v1 != 0xd) {
                if (v1 != 0xe) goto label_18f440;
                ((unsigned int *)a0)[0x74] = 1;
              }
              ((unsigned int *)a0)[0x73] = 1;
            }
            else {
              ((unsigned int *)a0)[0x74] = 1;
            }
          }
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_18f440;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x66] = 1;
  }
label_18f440:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN12CCanZtDmX5Wc8Temp2StrEi(a0,0);
  _ZN12CCanZtDmX5Wc8Temp2StrEi(a0,1);
  if ((memcmp((void *)((int4)a0 + 0xf71),a1,8)) && (memcpy((void *)((int4)a0 + 0xf71),a1,8), (char)v2 <= '\xff')) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanZtDmX5Wc::DealVer @ 0x18f490
void CCanZtDmX5Wc::DealVer(void *a0,char *a1)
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


// Function: CCanZtDmX5Wc::HandleCanCmd @ 0x18f4c8
unsigned int CCanZtDmX5Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x31) {
    _ZN12CCanZtDmX5Wc6DealACEPh(a0,v3,(uint4)v1,0x31,a3);
    return 1;
  }
  if (0x31 < v2) {
    if (v2 == 0x72) {
      _ZN12CCanZtDmX5Wc12DealWarnInfoEPh(a0,v3);
      return 1;
    }
    if (v2 != 0xf0) {
      if (v2 != 0x37)
        return 1;
      _ZN12CCanZtDmX5Wc12DealTpmsInfoEPh(a0,v3);
      return 1;
    }
    _ZN12CCanZtDmX5Wc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x11) {
    _ZN12CCanZtDmX5Wc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  if (v2 != 0x12)
    return 1;
  _ZN12CCanZtDmX5Wc12DealDoorInfoEPh(a0,v3);
  return 1;
}


// Function: CCanZtDmX5Wc::CarTypeSet @ 0x18f51a
void CCanZtDmX5Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0x20);
  return;
}


// Function: CCanZtDmX5Wc::Start @ 0x18f52a
unsigned int CCanZtDmX5Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN12CCanZtDmX5Wc10CarTypeSetEh(a0,2,a2,a3,a3);
  return 0;
}


// Function: CCanZtDmX5Wc::DealKey @ 0x18f548
unsigned int CCanZtDmX5Wc::DealKey(void *a0) // return-dupe, ternary
{
  unsigned int v1; // r2
  
  if (((char *)a0)[0xf7b])
    ((char *)a0)[0xf7b] = ((char *)a0)[0xf7b] + '\x01';
  if (((char *)a0)[0xf7b] == '\xff')
    ((char *)a0)[0xf7b] = 0xff;
  if (0xf5 <= (uint1)(((char *)a0)[0xf7b] - 10U))
    return 1;
  ((char *)a0)[0xf7b] = 0xff;
  v1 = (_Z13Can_IsCamModev()) ? 3 : 1; // branch-flip
  _ZN12CCanZtDmX5Wc9CameraSetEhh(a0,3,v1);
  return 1;
}


// Function: CCanZtDmX5Wc::SendSourceInfo @ 0x18f592
unsigned int CCanZtDmX5Wc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanZtDmX5Wc7DealKeyEv(a0);
  return 0;
}

