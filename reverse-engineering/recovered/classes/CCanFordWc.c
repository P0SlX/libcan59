// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordWc::TsSet @ 0x17f486
void CCanFordWc::TsSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6d,a1,a2,a3);
  return;
}


// Function: CCanFordWc::CameraSet @ 0x17f498
void CCanFordWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanFordWc::Query @ 0x17f4aa
void CCanFordWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanFordWc::AirCmd @ 0x17f58a
void CCanFordWc::AirCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanFordWc::SyncQuery @ 0x17f45e
void CCanFordWc::SyncQuery(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xdc,a1,a2,a3,a1);
  return;
}


// Function: CCanFordWc::LangSet @ 0x17ef7a
void CCanFordWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanFordWc::LightSet @ 0x17ef68
void CCanFordWc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanFordWc::SportSet @ 0x17f474
void CCanFordWc::SportSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8a,a1,a2,a3);
  return;
}


// Function: CCanFordWc::CarSet @ 0x17f59c
void CCanFordWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanFordWc::AmpCmd @ 0x17f5b8
void CCanFordWc::AmpCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanFordWc::RadioCmd @ 0x17f5ca
void CCanFordWc::RadioCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0xf1,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanFordWc::CdCmd @ 0x17f5e6
void CCanFordWc::CdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xaf,a1,a2,a3);
  return;
}


// Function: CCanFordWc::SyncKey @ 0x17ef8c
void CCanFordWc::SyncKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xda,a1,a2,a3,a1);
  return;
}


// Function: CCanFordWc::CCanFordWc @ 0x17d8f4
unsigned int * CCanFordWc::CCanFordWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c1d0;
  _ZN4CCan10SetCanTypeEj(a0,0x9d);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x1b);
  *(char *)&a0[0x64c] = 0;
  ((char *)a0)[0x1931] = 0;
  ((char *)a0)[0x1932] = 0;
  memset((void *)((int4)a0 + 0x1933),0,0xf);
  memset(&a0[0x3c8],0,0x7b0);
  memset(&a0[0x5b4],0,0xc);
  memset(&a0[0x5b7],0,0x10);
  ((char *)a0)[0x1942] = 0;
  ((char *)a0)[0x1943] = 0;
  memset(&a0[0x5bb],0,8);
  memset(&a0[0x5bd],0,0xc);
  memset(&a0[0x5c0],0,0x18);
  memset(&a0[0x5c6],0,0x2c);
  memset(&a0[0x5d1],0,0x18);
  memset(&a0[0x5d7],0,0x18);
  memset(&a0[0x5dd],0,0x48);
  memset(&a0[0x5ef],0,0x18);
  memset(&a0[0x5f5],0,0x24);
  memset(&a0[0x6bb],0,0x28);
  memset(&a0[0x5fe],0,0x20);
  memset(&a0[0x606],0,0x7c);
  memset(&a0[0x625],0,0x24);
  memset(&a0[0x62e],0,0x68);
  memset(&a0[0x648],0,0x10);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x10d] = 1;
  a0[0x651] = 0;
  *(char *)&a0[0x652] = 0;
  a0[0x653] = 0;
  *(char *)&a0[0x6b7] = 0;
  ((char *)a0)[0x1add] = 0;
  ((unsigned short *)a0)[0xd6f] = 0;
  a0[0x6b8] = 0;
  *(char *)&a0[0x6b9] = 0;
  a0[0x6ba] = 0;
  return a0;
}


// Function: CCanFordWc::AcSet @ 0x17f5f8
void CCanFordWc::AcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x2a,a1,a2,a3);
  return;
}


// Function: CCanFordWc::Stop @ 0x17d8be
unsigned int CCanFordWc::Stop(void)
{
  return 0;
}


// Function: CCanFordWc::~CCanFordWc @ 0x17d8c4
unsigned int * CCanFordWc::~CCanFordWc(unsigned int *a0)
{
  *a0 = 0x24c1d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanFordWc::~CCanFordWc @ 0x17d8e0
unsigned int CCanFordWc::~CCanFordWc(unsigned int a0)
{
  _ZN10CCanFordWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordWc::DealBaseInfo @ 0x17da74
void CCanFordWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  unsigned long long v10;
  char v2;
  uint4 v3;
  uint4 v4;
  int4 v5; // r1
  uint4 v6; // r2
  unsigned short v7; // r3
  int2 v8;
  bool v9;
  
  v1 = ((uint1 *)a1)[2];
  if (v1 != 0xd) { // branch-flip
    if (0xe <= v1) { // branch-flip
      if (v1 != 0x2d) { // branch-flip
        if (0x2e <= v1) { // branch-flip
          if (v1 != 0x37) { // branch-flip
            if (0x38 <= v1) { // branch-flip
              if (v1 != 0x62) { // branch-flip
                if (v1 != 0x65) goto label_17db1c;
                v5 = 0x10019;
              }
              else {
                v5 = 0x1002c;
              }
            }
            else if (v1 != 0x30) { // branch-flip
              if (v1 != 0x31) goto label_17db1c;
              v5 = 0x10047;
            }
            else {
              v5 = 0x10063;
            }
          }
          else {
            v5 = 0x10035;
          }
        }
        else if (v1 != 0x17) { // branch-flip
          if (0x18 <= v1) { // branch-flip
            if (v1 != 0x1b) {
              v9 = v1 == 0x28;
              goto label_17daf0;
            }
            v5 = 0x10004;
          }
          else {
            if (v1 != 0xe) {
              if (v1 != 0xf) goto label_17db1c;
              goto label_17db6c;
            }
            v5 = 0x1003e;
          }
        }
        else {
label_17db6c:
          v5 = 0x1001b;
        }
      }
      else {
        v5 = 0x10057;
      }
    }
    else if (v1 != 5) { // branch-flip
      if (6 <= v1) { // branch-flip
        if (v1 != 9) { // branch-flip
          if (10 <= v1) { // branch-flip
            if (v1 != 0xb) { // branch-flip
              if (v1 != 0xc) goto label_17db1c;
              v5 = 0x10039;
            }
            else {
              v5 = 0x10005;
            }
          }
          else {
            if (v1 == 6) goto label_17db2c;
            if (v1 != 8) goto label_17db1c;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5) goto label_17db50;
            v5 = 0x10044;
          }
        }
        else if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) // branch-flip
          v5 = 0x10043;
        else {
label_17db2c:
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] != '\x02') // branch-flip
            v5 = 0x10043;
          else {
            v5 = 0x10003;
          }
        }
      }
      else if (v1 != 2) { // branch-flip
        if (3 <= v1) { // branch-flip
          if (v1 != 3) { // branch-flip
            v9 = v1 == 4;
label_17daf0:
            if (!v9) goto label_17db1c;
            v5 = 0x10054;
          }
          else {
            v5 = 0x10000;
          }
        }
        else if (v1 != 1) { // branch-flip
label_17db1c:
          v5 = 0;
        }
        else {
          v5 = 0x10001;
        }
      }
      else {
        v5 = 0x10002;
      }
    }
    else {
label_17db50:
      _ZN4CCan9GetBtInfoEv(a0);
      if (3 <= ((uint1 *)a0)[0xbd0]) // branch-flip
        v5 = 0x10004;
      else {
        v5 = 0x10044;
      }
    }
  }
  else {
    v5 = 0x1003f;
  }
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25bdac;
  v3 = dat_25bdac;
  if (((dat_25bdac != v6) && (v3 = v6, v5)) && (v6 == 1)) {
    dat_25bdac = v6;
    v10 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v10 >> 0x20);
    v4 = (uint4)v10;
    v3 = dat_25bdac;
  }
  dat_25bdac = v3;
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
    if (-0x21c <= v8) goto label_17dbd8;
    v7 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_17dbd8:
  v8 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v8;
  if (v8 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v8;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordWc::DealVehicleStatus @ 0x17dc40
void CCanFordWc::DealVehicleStatus(void *a0,void *a1) // return-dupe
{
  uint1 v1; // r2
  
  if (0 <= (int4)((uint4)((uint1 *)a1)[2] << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0x1930] == v1)
    return;
  ((uint1 *)a0)[0x1930] = v1;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanFordWc::DealEcdKey @ 0x17dca0
void CCanFordWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  
  if (a1 == 1) {
    if (1 <= a2) // branch-flip
      v1 = 0x10001;
    else {
      if (!a2) goto label_17dcc6;
      v1 = 0x10002;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
label_17dcc6:
    *(char *)(a0 + 0x1931) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  if (1 <= a2) // branch-flip
    v1 = 0x10048;
  else {
    if (!a2) goto label_17dce4;
    v1 = 0x10049;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
label_17dce4:
  *(char *)(a0 + 0x1932) = (char)a2;
  return;
}


// Function: CCanFordWc::CalcLtRadar @ 0x17dcfc
unsigned int CCanFordWc::CalcLtRadar(unsigned int a0,uint4 a1) // return-dupe x3
{
  if (_Z7GetCansh(0x2a) != 1) {
    if (a1 < 2)
      return 1;
    if ((a1 - 2 & 0xff) <= 1)
      return 2;
    if ((a1 - 4 & 0xff) <= 1)
      return 3;
    if (2 <= (a1 - 6 & 0xff))
      return 0;
    return 4;
  }
  if (!a1)
    return 1;
  if (a1 == 1)
    return 2;
  if (a1 == 2)
    return 3;
  if (a1 != 3) {
    if ((a1 - 4 & 0xff) <= 1)
      return 5;
    if (2 <= (a1 - 6 & 0xff))
      return 0;
    return 6;
  }
  return 4;
}


// Function: CCanFordWc::DealLrRadar @ 0x17dd6a
void CCanFordWc::DealLrRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x330),0,0x1c);
  ((unsigned int *)a0)[0xcc] = 1;
  ((unsigned int *)a0)[0xcd] = 1;
  ((unsigned int *)a0)[0xd2] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xce] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xcf] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xd0] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xd1] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x314),0,0x1c);
  ((unsigned int *)a0)[0xc5] = 1;
  ((unsigned int *)a0)[0xc6] = 1;
  ((unsigned int *)a0)[0xcb] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[199] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[200] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc9] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xca] = _ZN10CCanFordWc11CalcLtRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordWc::CalcRadar @ 0x17de18
char CCanFordWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 7) {
    v1 = __aeabi_idiv(a1 * 10,7,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanFordWc::DealRadar @ 0x17de36
void CCanFordWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanFordWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordWc::Temp2Str @ 0x17dee4
unsigned int CCanFordWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // ternary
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
      v2 = (0x78 <= v3) ? "%.1f℉" : "%.1f℃"; // branch-flip
      sprintf(v1,v2,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanFordWc::DealAC @ 0x17df5c
void CCanFordWc::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  uint4 v2; // r1
  uint4 v3; // r3
  int4 v4; // r2
  unsigned int v5;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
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
      if (((int4 *)a0)[0x5be]) { // branch-flip
        v4 = 5;
        ((unsigned int *)a0)[0x117] = 0;
      }
      else {
        ((unsigned int *)a0)[0x117] = 1;
        v4 = 9;
      }
      v4 = v4 * v3 + -400;
    }
    ((int4 *)a0)[0x116] = v4;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x68] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6b] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x9d] = (a1[1] & 0x3f) >> 5;
  ((int4 *)a0)[100] = ((int4)((uint4)a1[1] << 0x1b) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0xa7] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[1] & 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) {
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0x7f;
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfd;
  }
  ((uint1 **)a0)[0x246] = &a1[2];
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
    v5 = 1;
    if (a1[2] >> 6 != 1) {
      v5 = (2 <= (uint1)((a1[2] >> 6) - 2)) ? 0 : 3; // branch-flip
    }
    ((unsigned int *)a0)[0x66] = v5;
  }
  ((uint4 *)a0)[0x69] = (*((uint1 **)a0)[0x246] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) {
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xdf;
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xef;
  }
  ((uint4 *)a0)[0x9c] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = a1[3] & 3;
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_17e150;
  }
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6c] = 1;
    goto label_17e150;
  }
  if (v1 == 3) goto label_17e14c;
  if (v1 != 5) { // branch-flip
    if (v1 != 6) {
      if (v1 == 0xb) {
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_17e150;
      }
      if (v1 != 0xc) { // branch-flip
        if (v1 == 0xd) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_17e138;
        }
        if (v1 != 0xe) goto label_17e150;
        ((unsigned int *)a0)[0x6f] = 1;
        ((unsigned int *)a0)[0x73] = 1;
      }
      else {
        ((unsigned int *)a0)[0x6f] = 1;
      }
label_17e14c:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_17e150;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_17e138:
  ((unsigned int *)a0)[0x73] = 1;
label_17e150:
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) && (a1[4] == 0xb || a1[4] == 2))
    a1[4] = 0;
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN10CCanFordWc8Temp2StrEi(a0,0);
  _ZN10CCanFordWc8Temp2StrEi(a0,1);
  ((uint1 **)a0)[0x246] = &a1[8];
  ((uint4 *)a0)[0x6a] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x8f] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  if (!memcmp((void *)((int4)a0 + 0x1933),a1,0xb))
    return;
  memcpy((void *)((int4)a0 + 0x1933),a1,0xb);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFordWc::DealAcSet @ 0x17e1f8
void CCanFordWc::DealAcSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1920) = 1;
  *(unsigned int *)(a0 + 0x1924) = 1;
  *(uint4 *)(a0 + 0x1928) = (uint4)*a1;
  *(uint4 *)(a0 + 0x192c) = a1[1] & 3;
  return;
}


// Function: CCanFordWc::DealVer @ 0x17e214
void CCanFordWc::DealVer(void *a0,char *a1)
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


// Function: CCanFordWc::DealSyncInfo @ 0x17e24c
void CCanFordWc::DealSyncInfo(void *a0,uint1 *a1,unsigned int a2) // return-dupe x4
{
  uint1 v1;
  int4 v2; // r3
  int4 v3;
  uint4 *v4;
  uint4 v5;
  uint4 v6; // r6
  uint1 *v7;
  
  v7 = a1;
  if (((uint1 *)a0)[0x1948] != *a1) {
    memset((void *)((int4)a0 + 0xf20),0,0x7b0);
    ((char *)a0)[0xf28] = 1;
    ((char *)a0)[0xf29] = 1;
    ((char *)a0)[0xfec] = 1;
    ((char *)a0)[0xfed] = 1;
    ((char *)a0)[0x10b0] = 1;
    ((char *)a0)[0x10b1] = 1;
    ((char *)a0)[0x1174] = 1;
    ((char *)a0)[0x1175] = 1;
    ((char *)a0)[0x1238] = 1;
    ((char *)a0)[0x1239] = 1;
    ((char *)a0)[0x12fc] = 1;
    ((char *)a0)[0x12fd] = 1;
    ((char *)a0)[0x13c0] = 1;
    ((char *)a0)[0x13c1] = 1;
    ((char *)a0)[0x1484] = 1;
    ((char *)a0)[0x1485] = 1;
    ((char *)a0)[0x1548] = 1;
    ((char *)a0)[0x1549] = 1;
    ((char *)a0)[0x160c] = 1;
    ((char *)a0)[0x160d] = 1;
  }
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3c9] = (uint4)v1;
  ((uint1 *)a0)[0x1948] = v1;
  v1 = a1[1];
  v5 = v1 & 0xf;
  if (3 <= v5)
    return;
  v6 = v1 >> 4;
  __android_log_print(3,"[lgb]CanNative","Hnum= %d  Znum = %d",v6,v5,v7,a2);
  if (5 <= (v6 - 1 & 0xff)) { // branch-flip
    if (4 <= (v6 - 10 & 0xff)) { // branch-flip
      if (v6 != 0xf)
        return;
      v4 = &((uint4 *)a0)[0x583];
    }
    else {
      v4 = (uint4 *)((int4)a0 + (v6 - 10) * 0xc4 + 0x12fc);
    }
  }
  else {
    v4 = (uint4 *)((int4)a0 + (v6 - 1) * 0xc4 + 0xf28);
  }
  *(char *)v4 = 1;
  ((char *)v4)[1] = 1;
  if (!(v1 & 0xf)) {
    do {
      v6 = v5 + 1;
      v4 = &v4[1];
      *v4 = (uint4)a1[v5 + 2];
      v5 = v6;
    } while (v6 != 0x10);
    return;
  }
  v3 = 0;
  if (v5 == 1) {
    do {
      v2 = v3 + 1;
      v4[0x11] = (uint4)a1[v3 + 2];
      v4 = &v4[1];
      v3 = v2;
    } while (v2 != 0x10);
    return;
  }
  do {
    v2 = v3 + 1;
    v4[0x21] = (uint4)a1[v3 + 2];
    v4 = &v4[1];
    v3 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanFordWc::DealSyncPlayInfo @ 0x17e384
void CCanFordWc::DealSyncPlayInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x16d0) = 1;
  *(char *)(a0 + 0x16d1) = 1;
  *(uint4 *)(a0 + 0x16d4) = (uint4)*a1;
  *(uint4 *)(a0 + 0x16d8) = (uint4)*(uint2 *)&a1[2];
  return;
}


// Function: CCanFordWc::DealSyncStatus @ 0x17e39e
void CCanFordWc::DealSyncStatus(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0x16dc] = 1;
  ((char *)a0)[0x16dd] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x5b8] = (uint4)v1;
  if ((uint4)((uint1 *)a0)[0x1942] != (uint4)v1) {
    ((uint1 *)a0)[0x1942] = v1;
    if (((code **)a0)[0x2cc])
      (*((code **)a0)[0x2cc])(0xd7);
  }
  v1 = a1[1];
  ((uint4 *)a0)[0x5b9] = (uint4)v1;
  if ((uint4)((uint1 *)a0)[0x1943] != (uint4)v1) {
    ((uint1 *)a0)[0x1943] = v1;
    if (((code **)a0)[0x2cc])
      (*((code **)a0)[0x2cc])(0xd8);
  }
  ((uint4 *)a0)[0x5ba] = (uint4)a1[2];
  return;
}


// Function: CCanFordWc::DealSyncSmartSpeech @ 0x17e3f4
void CCanFordWc::DealSyncSmartSpeech(unsigned int a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  char v1;
  char v2; // r0
  int4 v3; // r1
  
  switch(*a1) {
    case 1:
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v1 = a1[1];
      if (v1 != '\x01') { // branch-flip
        if (v1 != '\x02') { // branch-flip
          if (v1 != '\x05') { // branch-flip
            if (v1 != '\x03') { // branch-flip
              if (v1 != '\x04')
                return;
              v2 = 3;
            }
            else {
              v2 = 2;
            }
          }
          else {
            v2 = 4;
          }
        }
        else {
          v2 = 1;
        }
        v3 = 0;
      }
      else {
        v2 = 0;
        v3 = 0;
      }
      break;
    case 2:
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v2 = 2;
      v3 = (uint4)(uint1)a1[1] * 100 + (uint4)(uint1)a1[2];
      break;
    case 3:
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v3 = (uint4)(uint1)a1[1] * 100 + (uint4)(uint1)a1[2];
      v2 = 0;
      break;
    case 4:
      v3 = (uint1)a1[1] + 0x10006;
      if (6 <= ((uint4)(uint1)a1[1] - 1 & 0xff))
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v3,a2,a3); // return-dupe, tail-call
      return;
    case 5:
      if (a1[1] != '\x01') { // branch-flip
        if (a1[1] != '\x02')
          return;
        v3 = 0x10044;
      }
      else {
        v3 = 0x10043;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v3,a2,a3);
      return;
    default:
      return;
    case 7:
      if (a1[1] != '\x01') { // branch-flip
        if (a1[1] != '\x02')
          return;
        v3 = 0x10060;
      }
      else {
        v3 = 0x1005f;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v3,a2,a3);
      return;
    
  }
  _Z14Can_SoToArmCmdiii(2,(uint1)v2,v3,a3); // tail-call
  return;
}


// Function: CCanFordWc::DealLang @ 0x17e4f8
void CCanFordWc::DealLang(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x16ec) = 1;
  *(char *)(a0 + 0x16ed) = 1;
  *(uint4 *)(a0 + 0x16f0) = (uint4)*a1;
  return;
}


// Function: CCanFordWc::DealTsMsg @ 0x17e50c
void CCanFordWc::DealTsMsg(void *a0,void *a1)
{
  ((int4 *)a0)[0x246] = (int4)a1 + 1;
  ((char *)a0)[0x16f4] = 1;
  ((char *)a0)[0x16f5] = 1;
  ((uint4 *)a0)[0x5be] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x5bf] = ((uint1 *)a1)[1] & 1;
  return;
}


// Function: CCanFordWc::DealLightSet @ 0x17e532
void CCanFordWc::DealLightSet(void *a0,void *a1)
{
  ((int4 *)a0)[0x246] = (int4)a1 + 1;
  ((char *)a0)[0x1700] = 1;
  ((char *)a0)[0x1701] = 1;
  ((uint4 *)a0)[0x5c1] = ((uint1 *)a1)[1] & 1;
  ((uint4 *)a0)[0x5c2] = (((uint1 *)a1)[1] & 3) >> 1;
  ((uint4 *)a0)[0x5c3] = (((uint1 *)a1)[1] & 7) >> 2;
  ((uint4 *)a0)[0x5c4] = (((uint1 *)a1)[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x5c5] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  return;
}


// Function: CCanFordWc::DealWarnInfo @ 0x17e56c
void CCanFordWc::DealWarnInfo(int4 a0,uint1 *a1)
{
  int4 v1;
  uint1 *v2;
  int4 v3; // r3
  
  *(char *)(a0 + 0x1718) = 1;
  *(char *)(a0 + 0x1719) = 1;
  v3 = 0;
  do {
    v1 = v3 * 4;
    v2 = &a1[v3];
    v3 += 1;
    *(uint4 *)(a0 + v1 + 0x171c) = (uint4)*v2;
  } while (v3 != 10);
  return;
}


// Function: CCanFordWc::DealSportnfo @ 0x17e58e
void CCanFordWc::DealSportnfo(void *a0,void *a1)
{
  ((int4 *)a0)[0x246] = (int4)a1 + 1;
  ((char *)a0)[0x1744] = 1;
  ((char *)a0)[0x1745] = 1;
  ((uint4 *)a0)[0x5d2] = ((uint1 *)a1)[1] & 1;
  ((uint4 *)a0)[0x5d3] = (((uint1 *)a1)[1] & 7) >> 1;
  ((uint4 *)a0)[0x5d4] = (((uint1 *)a1)[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x5d5] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x5d6] = (((uint1 *)a1)[1] & 0x3f) >> 5;
  return;
}


// Function: CCanFordWc::DealCameraSet @ 0x17e5c8
void CCanFordWc::DealCameraSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0x175c] = 1;
  ((char *)a0)[0x175d] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x5db] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x5dc] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x5d9] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x5da] = *a1 & 1;
  ((uint4 *)a0)[0x5d8] = (uint4)a1[2];
  return;
}


// Function: CCanFordWc::DealDrive @ 0x17e600
void CCanFordWc::DealDrive(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x16] = (uint4)((uint1 *)a1)[5] << 8 | (uint4)((uint1 *)a1)[4] << 0x10 | (uint4)((uint1 *)a1)[6];
  return;
}


// Function: CCanFordWc::DealCarId @ 0x17e618
void CCanFordWc::DealCarId(int4 a0,uint1 *a1)
{
  int4 v1;
  uint1 *v2;
  int4 v3; // r3
  
  *(char *)(a0 + 0x1774) = 1;
  *(char *)(a0 + 0x1775) = 1;
  v3 = 0;
  do {
    v1 = v3 * 4;
    v2 = &a1[v3];
    v3 += 1;
    *(uint4 *)(a0 + v1 + 0x1778) = (uint4)*v2;
  } while (v3 != 0x11);
  return;
}


// Function: CCanFordWc::DealSpeedInfo @ 0x17e63e
void CCanFordWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  return;
}


// Function: CCanFordWc::DealCarInfo @ 0x17e65a
void CCanFordWc::DealCarInfo(int4 a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r3
  
  *(char *)(a0 + 0x17bc) = 1;
  *(char *)(a0 + 0x17bd) = 1;
  if (((char *)a1)[1] == '\x01')
    ((char *)a1)[1] = 0;
  v1 = ((uint1 *)a1)[1];
  v2 = v1;
  *(uint4 *)(a0 + 0x17c0) = v2;
  if (*(uint1 *)(a0 + 0x1ae4) != v2) {
    *(uint1 *)(a0 + 0x1ae4) = v1;
    _ZN4CCan7GotoWinEi(a0,0x43,a0 + 0x1ac0,v2,a3);
  }
  *(uint4 *)(a0 + 0x17c4) = (uint4)((uint1 *)a1)[2];
  *(uint4 *)(a0 + 0x17c8) = (uint4)((uint1 *)a1)[3];
  *(uint4 *)(a0 + 0x17cc) = (uint4)((uint1 *)a1)[4];
  *(uint4 *)(a0 + 0x17d0) = (uint4)((uint1 *)a1)[9];
  return;
}


// Function: CCanFordWc::DealAmpInfo @ 0x17e6ae
void CCanFordWc::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x17d4) = 1;
  *(char *)(a0 + 0x17d5) = 1;
  *(uint4 *)(a0 + 0x17d8) = (uint4)*a1;
  *(uint4 *)(a0 + 0x17dc) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x17e0) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x17e4) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x17e8) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x17ec) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x17f0) = (a1[6] & 7) >> 1;
  *(uint4 *)(a0 + 0x17f4) = a1[6] & 1;
  return;
}


// Function: CCanFordWc::DealRadioInfo @ 0x17e6e6
void CCanFordWc::DealRadioInfo(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r3
  
  *(char *)(a0 + 0x17f8) = 1;
  *(char *)(a0 + 0x17f9) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x17fc) = (uint4)v1;
  v2 = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  if (v1 != 1) {
    *(int4 *)(a0 + 0x1800) = v2;
    *(uint4 *)(a0 + 0x1804) = (uint4)a1[3];
    *(uint4 *)(a0 + 0x1808) = (uint4)a1[4];
    return;
  }
  *(int4 *)(a0 + 0x180c) = v2;
  *(uint4 *)(a0 + 0x1810) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1814) = (uint4)a1[4];
  return;
}


// Function: CCanFordWc::DealRadioListInfo @ 0x17e722
void CCanFordWc::DealRadioListInfo(int4 a0,char *a1)
{
  char *v1;
  int4 v2; // r2
  int4 v3; // r3
  
  *(char *)(a0 + 0x1818) = 1;
  *(char *)(a0 + 0x1819) = 1;
  v3 = 0;
  if (*a1 == '\x01') {
    do {
      v1 = &a1[1];
      v2 = a0 + v3;
      a1 = &a1[2];
      v3 += 4;
      *(uint4 *)(v2 + 0x1864) = (uint4)(uint1)*v1 + (uint4)(uint1)*a1 * 0x100;
    } while (v3 != 0x30);
    return;
  }
  do {
    v1 = &a1[1];
    v2 = a0 + v3;
    a1 = &a1[2];
    v3 += 4;
    *(uint4 *)(v2 + 0x181c) = (uint4)(uint1)*v1 + (uint4)(uint1)*a1 * 0x100;
  } while (v3 != 0x90);
  return;
}


// Function: CCanFordWc::DealCdInfo @ 0x17e76c
void CCanFordWc::DealCdInfo(void *a0,void *a1)
{
  ((char *)a0)[0x1894] = 1;
  ((char *)a0)[0x1895] = 1;
  ((uint4 *)a0)[0x626] = (uint4)((uint1 *)a1)[3];
  ((int4 *)a0)[0x246] = (int4)a1 + 4;
  ((uint4 *)a0)[0x627] = (((uint1 *)a1)[4] & 7) >> 2;
  ((uint4 *)a0)[0x628] = (((uint1 *)a1)[4] & 3) >> 1;
  ((uint4 *)a0)[0x629] = ((uint1 *)a1)[4] & 1;
  ((int4 *)a0)[0x62a] = (uint4)((uint1 *)a1)[6] + (uint4)((uint1 *)a1)[5] * 0x100;
  ((int4 *)a0)[0x62b] = (uint4)((uint1 *)a1)[8] + (uint4)((uint1 *)a1)[7] * 0x100;
  ((int4 *)a0)[0x62c] = (uint4)((uint1 *)a1)[10] + (uint4)((uint1 *)a1)[9] * 0x100;
  ((int4 *)a0)[0x62d] = (uint4)((uint1 *)a1)[0xc] + (uint4)((uint1 *)a1)[0xb] * 0x100;
  return;
}


// Function: CCanFordWc::DealCdId3Info @ 0x17e7c6
void CCanFordWc::DealCdId3Info(int4 a0,char *a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x18b8) = 1;
  *(unsigned int *)(a0 + 0x18bc) = 1;
  v2 = 0;
  if (*a1 == '\x01') {
    do {
      v1 = a0 + v2;
      a1 = &a1[1];
      v2 += 1;
      *(char *)(v1 + 0x18c0) = *a1;
    } while (v2 != 0x30);
    return;
  }
  do {
    v1 = a0 + v2;
    a1 = &a1[1];
    v2 += 1;
    *(char *)(v1 + 0x18f0) = *a1;
  } while (v2 != 0x30);
  return;
}


// Function: CCanFordWc::SendSrcInfo @ 0x17e808
unsigned int CCanFordWc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x2
{
  char *v1;
  char v10 [4]; // stack - 0xf8
  char v11 [8];
  unsigned int v12; // stack - 0xf4
  int4 v13; // stack - 0x2c
  int4 *v2;
  uint1 v3; // r0
  uint4 v4; // r0
  unsigned int v5;
  unsigned int v6; // r1
  char *v7; // r1
  int4 v8; // r0
  char v9 [20]; // stack - 0x10c
  
  v2 = dat_252818;
  v13 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (v4 < a0[0x651] + 800U) {
    v5 = 0;
    goto label_17e9d6;
  }
  a0[0x651] = v4;
  v8 = 0;
  do {
    v9[v8] = ' ';
    v8 += 1;
  } while (v8 != 0x14);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    if (v10[0] == '\x04') {
      v9[0] = '\n';
      v9[1] = 2;
      v3 = __aeabi_idiv(v12,0x3c);
      __aeabi_idivmod(v12,0x3c);
      sprintf(&v9[6],"%02d%02d",(uint4)v3,v6);
      (**(code **)(*a0 + 0x2c))(a0,0x91,v9,0xe);
      v5 = 1;
      goto label_17e9d6;
    }
  }
  memcpy(v11,&dat_243394,7);
  v8 = _Z13Can_GetUIModev();
  switch(v8) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v9[0] = v11[*(uint1 *)&a0[0x32a] & 7];
      v9[2] = 0x30;
      v9[3] = '0';
      if (((char *)a0)[0xca9])
        v9[3] = ((char *)a0)[0xca9] + '0';
      v4 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v7 = (1000 <= v4) ? "%d" : "%d "; // branch-flip
        sprintf(&v9[5],v7);
      }
      else {
        if (10000 <= v4) // branch-flip
          v1 = &Stackffffffed;
        else {
          v1 = &Stackffffffee;
        }
        sprintf(&v1[-0xf4],"%.1f",SUB84((float8)v4 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v4 / 100.0 }).to >> 0x20));
      }
      break;
    case 2:
    case 3:
    case 4:
      v9[0] = '\r';
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
        sprintf(&v9[2],"%03d      %03d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint2 *)a0)[0x3e1]);
      goto label_17e9a4;
    default:
      v9[0] = '\f';
      goto label_17e9a4;
    case 6:
    case 10:
      v9[0] = '\b';
label_17e9a4:
      if (v8 == 0xd) {
        v9[0] = (a0[0x5b9] != 2) ? '\xff' : '\xfe'; // branch-flip
      }
      break;
    case 9:
      v9[0] = '\v';
      break;
    case 0xc:
      v9[0] = '\xfc';
      if (_Z7GetCansh(0x2c) != 1)
        v9[0] = '\xfd';
    
  }
  v9[1] = 2;
  (**(code **)(*a0 + 0x2c))(a0,0x91,v9,0xe);
  v5 = 1;
label_17e9d6:
  if (v13 == *v2)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanFordWc::SendBtInfo @ 0x17ea18
unsigned int CCanFordWc::SendBtInfo(int4 *a0,unsigned int a1)
{
  char v1;
  uint1 v10 [2]; // stack - 0x110
  uint1 v11 [7]; // stack - 0xe8
  char v12 [196];
  char v13 [37];
  char v14;
  char v15; // stack - 0x10e
  int4 v16; // stack - 0x1c
  int4 *v2;
  uint4 v3; // r0
  unsigned int v4; // r0
  char *v5;
  uint1 v6; // r2
  char *v7; // r2
  char *v8;
  uint4 v9; // r3
  
  v2 = dat_252818;
  v16 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < a0[0x653] + 300U) {
    v4 = 0;
    goto label_17eae2;
  }
  a0[0x653] = v3;
  memset(v10,0,0x28);
  memset(v10,0,0x28);
  memset(v11,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v11);
  v3 = strlen(v12);
  v6 = 6;
  if (v11[0]) { // branch-flip
    if (v11[0] == 1) {
      v6 = 0;
      goto label_17ea74;
    }
    v6 = 1;
    if ((v11[0] == 2) || (v6 = 2, v11[0] == 3)) goto label_17ea74;
    if (v11[0] == 4)
      v10[0] = v11[0];
  }
  else {
label_17ea74:
    v10[0] = v6;
  }
  v15 = 0x66;
  if ((v3 && 2 <= v11[0]) && (v3 <= 0xc)) {
    v5 = &v14;
    v9 = 0;
    v8 = v13;
    while (v7 = &v8[2], v9 != v3) {
      v5 = &v5[1];
      v1 = *v5;
      *v8 = 0;
      v8[1] = v1;
      v9 += 1;
      v8 = v7;
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcd,v10,0x1b);
  v4 = 1;
label_17eae2:
  if (v16 == *v2)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanFordWc::SendID3 @ 0x17eaf8
unsigned int CCanFordWc::SendID3(int4 *a0,int4 a1,unsigned int a2)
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
      if (a1 != 2) goto label_17eb56;
      v2 = 0x96;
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
label_17eb56:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanFordWc::SendID3Info @ 0x17eb6c
unsigned int CCanFordWc::SendID3Info(void *a0)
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
  if (((int4 *)a0)[0x6b6] != v1) {
    ((int4 *)a0)[0x6b6] = v1;
    ((char *)a0)[0x1adc] = 0;
    ((char *)a0)[0x1add] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < *(uint4 *)((int4)a0 + 0x1ae0) + 300)
    return 0;
  *(uint4 *)((int4)a0 + 0x1ae0) = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x1950),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0xd6f])) {
    memcpy((void *)((int4)a0 + 0x1950),v7,0x186);
    ((char *)a0)[0x1add] = 0;
    ((char *)a0)[0x1adc] = 0;
    ((unsigned short *)a0)[0xd6f] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1add])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1adc],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN10CCanFordWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x1add] = ((char *)a0)[0x1add] + '\x01';
      goto label_17ec56;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN10CCanFordWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_17ec56:
  ((char *)a0)[0x1adc] = ((char *)a0)[0x1adc] + '\x01';
  return 1;
}


// Function: CCanFordWc::SendTime @ 0x17ec6c
unsigned int CCanFordWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int2 v4 [8]; // stack - 0x30
  char v5 [5];
  char v6; // stack - 0x1b
  char v7; // stack - 0x1a
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x6ba] + 900U <= v2) { // branch-flip
    a0[0x6ba] = v2;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    memset(v5,0,10);
    v6 = 1;
    if ((uint2)(v4[0] - 2000U) <= 99)
      v7 = (char)v4[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanFordWc::SendNaviInfo @ 0x17ed0c
unsigned int CCanFordWc::SendNaviInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x36
  char v11; // stack - 0x35
  char v12; // stack - 0x34
  char v13; // stack - 0x33
  char v14; // stack - 0x32
  char v15; // stack - 0x31
  char v16; // stack - 0x30
  char v17; // stack - 0x2f
  char v18; // stack - 0x2e
  char v19; // stack - 0x2d
  char v2;
  char v20; // stack - 0x2c
  char v21; // stack - 0x2b
  char v22; // stack - 0x2a
  char v23; // stack - 0x29
  char v24; // stack - 0x28
  char v25; // stack - 0x27
  char v26; // stack - 0x26
  int4 v27; // stack - 0x1c
  uint4 v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  int4 v7; // r3
  char v8; // stack - 0x38
  char v9; // stack - 0x37
  
  v1 = dat_252818;
  v27 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < dat_25bdb0 + 1000) {
    v4 = 0;
    goto label_17ef2c;
  }
  dat_25bdb0 = v3;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v8,0,0x1a);
  if (a0[0x1fc])
    v8 = 0x80;
  if (a0[0x1fd])
    v9 = 0x80;
  v7 = a0[0x231];
  if ((999 < v7) || (1000 <= a0[0x232]))
    v25 = '\x01';
  v2 = v25;
  v4 = 5;
  if (v25 == '\x01')
    v4 = 1000;
  v4 = __aeabi_idiv(v7,v4);
  v10 = (char)((uint4)v4 >> 0x18);
  v11 = (char)((uint4)v4 >> 0x10);
  v12 = (char)((uint4)v4 >> 8);
  v13 = (char)v4;
  if (v7 <= 299)
    v14 = __aeabi_idiv(v7,3);
  v4 = 5;
  if (v2 == '\x01')
    v4 = 1000;
  v4 = __aeabi_idiv(a0[0x232],v4);
  v15 = (char)((uint4)v4 >> 0x18);
  v16 = (char)((uint4)v4 >> 0x10);
  v17 = (char)((uint4)v4 >> 8);
  v3 = a0[0x200];
  v18 = (char)v4;
  if (0x10 <= v3) { // branch-flip
    if (0x3c <= v3 - 0x10) { // branch-flip
      if (0x1e <= v3 - 0x4c) { // branch-flip
        if (0x3c <= v3 - 0x6a) { // branch-flip
          if (0x1e <= v3 - 0xa6) { // branch-flip
            if (0x3c <= v3 - 0xc4) { // branch-flip
              if (0x1e <= v3 - 0x100) { // branch-flip
                if (0x3b < v3 - 0x11e) goto label_17ee38;
                v19 = 6;
              }
              else {
                v19 = 5;
              }
            }
            else {
              v19 = 4;
            }
          }
          else {
            v19 = 3;
          }
        }
        else {
          v19 = 2;
        }
      }
      else {
        v19 = 1;
      }
    }
    else {
      v19 = 8;
    }
  }
  else {
label_17ee38:
    v19 = 7;
  }
  v7 = a0[0x20e];
  v20 = __aeabi_idiv(v7,0xe10);
  __aeabi_idivmod(v7,0xe10);
  v21 = __aeabi_idiv(v5,0x3c);
  v7 = a0[0x20f];
  v22 = __aeabi_idiv(v7,0xe10);
  __aeabi_idivmod(v7,0xe10);
  v23 = __aeabi_idiv(v6,0x3c);
  v7 = a0[0x233];
  if (v7) {
    if (v7 != 0x14 && v7 != 9) { // branch-flip
      if (v7 != 5) { // branch-flip
        if (v7 != 3) {
          if (v7 != 7) { // branch-flip
            if (v7 != 0x13 && v7 != 8) { // branch-flip
              if (v7 != 6) {
                if (v7 != 2) { // branch-flip
                  if (v7 != 4) { // branch-flip
                    if (v7 != 0xb) { // branch-flip
                      if (v7 != 0x11) { // branch-flip
                        if (v7 != 0xc) {
                          if (v7 != 0x12) { // branch-flip
                            v7 = (v7 != 0xf) ? 9 : 0xe; // branch-flip
                          }
                          else {
                            v7 = 0xd;
                          }
                        }
                      }
                      else {
                        v7 = 0xb;
                      }
                    }
                    else {
                      v7 = 10;
                    }
                  }
                  else {
                    v7 = 8;
                  }
                }
                else {
                  v7 = 7;
                }
              }
            }
            else {
              v7 = 5;
            }
          }
          else {
            v7 = 4;
          }
        }
      }
      else {
        v7 = 2;
      }
    }
    else {
      v7 = 1;
    }
  }
  v24 = (char)v7;
  v26 = 0xff;
  v4 = (**(code **)(*a0 + 0x2c))(a0,0xe4,&v8,0x13);
label_17ef2c:
  if (v27 != *v1)
    __stack_chk_fail(); // no-return
  return v4;
}


// Function: CCanFordWc::SendSourceInfo @ 0x17ef44
unsigned int CCanFordWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanFordWc11SendSrcInfoEv(a0);
  _ZN10CCanFordWc10SendBtInfoEv(a0);
  _ZN10CCanFordWc11SendID3InfoEv(a0);
  _ZN10CCanFordWc8SendTimeEv(a0);
  _ZN10CCanFordWc12SendNaviInfoEv(a0);
  return 0;
}


// Function: CCanFordWc::DealPanKey @ 0x17efa4
void CCanFordWc::DealPanKey(void *a0,int4 a1,int4 a2) // ternary
{
  int4 v1; // r0
  uint4 v2; // r1
  unsigned int v3; // r1
  uint4 v4; // r3
  bool v5; // tmpcy
  
  v1 = _Z13Can_GetUIModev();
  if (dat_25bdb4 == a2)
    return;
  if (a2 != 1) {
    dat_25bdb4 = a2;
    return;
  }
  v5 = v1 == 0xd;
  dat_25bdb4 = a2;
  switch(a1) {
    case 1:
      v3 = 0x10014;
      break;
    case 2:
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 10;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4); // return-dupe
        return;
      }
      v3 = 0x1003f; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v3); // return-dupe, tail-call
      return;
    case 3:
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0xb;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      v3 = 0x1003e; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v3);
      return;
    default:
      return;
    case 5:
      v3 = 0x1001c;
      break;
    case 6:
      v3 = 0x10023;
      break;
    case 9:
      v3 = 0x10000;
      break;
    case 10:
      v3 = 0x10007;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x15;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0xb:
      v3 = 0x10008;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x16;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0xc:
      v3 = 0x10009;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x17;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0xd:
      v3 = 0x1000a;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x18;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0xe:
      v3 = 0x1000b;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x19;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0xf:
      v3 = 0x1000c;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x1a;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x10:
      goto label_17f26a;
    case 0x11:
      v3 = 0x10019;
      break;
    case 0x12:
      v3 = 0x1001b;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x13;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x13:
      v3 = 0x10026;
      break;
    case 0x17:
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0xc;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      v3 = 0x1003f;
      break;
    case 0x18:
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0xd;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      v3 = 0x1003e;
      break;
    case 0x19:
      v3 = 0x10043;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0xe;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x1a:
      v3 = 0x10044;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0xf;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x1f:
      v3 = 0x10017;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x11;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x24:
      v3 = 0x10055;
      break;
    case 0x28:
      v3 = 0x10003;
      if (v5) {
        v3 = 2;
        v2 = ((uint4 *)a0)[0x3c9] & 0xff;
        v4 = (((int4 *)a0)[0x5ba]) ? 0x1f : 0x1e; // branch-flip
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x2a:
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x10;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      v3 = 0x1002c; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v3);
      return;
    case 0x2c:
      v3 = 0x10005;
      break;
    case 0x2d:
      v3 = 0x10034;
      break;
    case 0x2e:
      v3 = 0x1001a;
      break;
    case 0x30:
      v3 = 0x1000d;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x1b;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x31:
      v3 = 0x1000e;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x1c;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x32:
      v3 = 0x1000f;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x1d;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x33:
      v3 = 0x33;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x14;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x34:
      v3 = 0x10010;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x20;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x35:
      v3 = 0x10011;
      if (v5) {
        v2 = ((uint1 *)a0)[0xf24];
        v3 = 2;
        v4 = 0x21;
        _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
        return;
      }
      break;
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      if (!v5)
        return;
      v2 = ((uint1 *)a0)[0xf24];
      v3 = 1;
      v4 = a1 - 0x35U & 0xff;
      _ZN10CCanFordWc7SyncKeyEhhh(a0,v2,v3,v4);
      return;
    case 0x3a:
      v3 = 0x10015;
      break;
    case 0x3b:
      v3 = 0x10057;
      break;
    case 0x3c:
      v3 = 0x10048;
      break;
    case 0x3d:
      v3 = 0x10049;
      break;
    case 0x3e:
      v3 = 0x1002d;
      break;
    case 0x3f:
      v3 = 0x10047;
      break;
    case 0x40:
      v3 = 0x10039;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3);
  return;
label_17f26a:
  v3 = 0x1002c;
  _ZN4CCan15HandleKeyDirectEi(a0,v3);
  return;
}


// Function: CCanFordWc::HandleCanCmd @ 0x17f308
unsigned int CCanFordWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x68) { // branch-flip
    if (0x69 <= v1) { // branch-flip
      if (v1 != 0xa6) { // branch-flip
        if (0xa7 <= v1) { // branch-flip
          if (v1 != 0xd3) { // branch-flip
            if (0xd4 <= v1) { // branch-flip
              if (v1 != 0xe8) { // branch-flip
                if (v1 != 0xf0) { // branch-flip
                  if (v1 == 0xe0)
                    _ZN10CCanFordWc19DealSyncSmartSpeechEPh();
                }
                else {
                  _ZN10CCanFordWc7DealVerEPh(a0,v2,0xf0);
                }
              }
              else {
                _ZN10CCanFordWc13DealCameraSetEPh(a0,v2);
              }
            }
            else if (v1 != 0xd0) { // branch-flip
              if (v1 != 0xd2) { // branch-flip
                if (v1 == 0xae)
                  _ZN10CCanFordWc10DealCdInfoEPh(a0,v2);
              }
              else {
                _ZN10CCanFordWc16DealSyncPlayInfoEPh(a0,v2);
              }
            }
            else {
              _ZN10CCanFordWc12DealSyncInfoEPh(a0,v2,a1);
            }
          }
          else {
            _ZN10CCanFordWc14DealSyncStatusEPh(a0,v2,0xd3);
          }
        }
        else if (v1 != 0x85) { // branch-flip
          if (0x86 <= v1) { // branch-flip
            if (v1 != 0x94) { // branch-flip
              if (v1 != 0xa5) { // branch-flip
                if (v1 == 0x88)
                  _ZN10CCanFordWc17DealRadioListInfoEPh(a0,v2);
              }
              else {
                _ZN10CCanFordWc13DealCdId3InfoEPh(a0,v2);
              }
            }
            else {
              _ZN10CCanFordWc8DealLangEPh(a0,v2);
            }
          }
          else if (v1 != 0x74) { // branch-flip
            if (v1 == 0x84)
              _ZN10CCanFordWc13DealRadioInfoEPh(a0,v2);
          }
          else {
            _ZN10CCanFordWc12DealWarnInfoEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanFordWc12DealSportnfoEPh(a0,v2);
        }
      }
      else {
        _ZN10CCanFordWc11DealAmpInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x32) { // branch-flip
      if (0x33 <= v1) { // branch-flip
        if (v1 != 0x41) { // branch-flip
          if (0x42 <= v1) { // branch-flip
            if (v1 != 0x61) { // branch-flip
              if (v1 != 0x67) { // branch-flip
                if (v1 == 0x42)
                  _ZN10CCanFordWc11DealLrRadarEPh(a0,v2,0x42);
              }
              else {
                _ZN10CCanFordWc12DealLightSetEPh(a0,v2);
              }
            }
            else {
              _ZN10CCanFordWc11DealCarInfoEPh(a0,v2,0x61);
            }
          }
          else if (v1 != 0x34) { // branch-flip
            if (v1 == 0x38)
              _ZN10CCanFordWc9DealCarIdEPh(a0,v2);
          }
          else {
            _ZN10CCanFordWc9DealDriveEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanFordWc9DealRadarEPh(a0,v2,0x41);
        }
      }
      else if (v1 != 0x21) { // branch-flip
        if (0x22 <= v1) { // branch-flip
          if (v1 != 0x23) { // branch-flip
            if (0x23 <= v1) { // branch-flip
              if (v1 == 0x31)
                _ZN10CCanFordWc6DealACEPh(a0,v2);
            }
            else {
              _ZN10CCanFordWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
            }
          }
          else {
            _ZN10CCanFordWc9DealAcSetEPh(a0,v2);
          }
        }
        else if (v1 != 0x11) { // branch-flip
          if (v1 == 0x12)
            _ZN10CCanFordWc17DealVehicleStatusEPh(a0,v2);
        }
        else {
          _ZN10CCanFordWc12DealBaseInfoEPh();
        }
      }
      else {
        _ZN10CCanFordWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
      }
    }
    else {
      _ZN10CCanFordWc13DealSpeedInfoEPh(a0,v2);
    }
  }
  else {
    _ZN10CCanFordWc9DealTsMsgEPh(a0,v2,a1,0x68,a3);
  }
  return 1;
}


// Function: CCanFordWc::CarTypeSet @ 0x17f4c0
void CCanFordWc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,3);
  return;
}


// Function: CCanFordWc::Start @ 0x17f4d0
unsigned int CCanFordWc::Start(unsigned int a0)
{
  uint4 v1; // r0
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) {
      v1 = 0x14;
      _ZN10CCanFordWc10CarTypeSetEh(a0,v1); // return-dupe
      return 0;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
      v1 = 0x23;
      _ZN10CCanFordWc10CarTypeSetEh(a0,v1);
      return 0;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4) {
      v1 = 0x24;
      _ZN10CCanFordWc10CarTypeSetEh(a0,v1);
      return 0;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) {
      v1 = 0x29;
      _ZN10CCanFordWc10CarTypeSetEh(a0,v1);
      return 0;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7) {
      v1 = 0x2a;
      _ZN10CCanFordWc10CarTypeSetEh(a0,v1);
      return 0;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) {
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) { // branch-flip
            v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
            if (v1 != 0xb) {
              if (0xc <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) // branch-flip
                v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + 0x21 & 0xff;
              else {
                v1 = 0x20;
              }
            }
          }
          else {
            v1 = 10;
          }
        }
        else {
          v1 = 0x2c;
        }
      }
      else {
        v1 = 0x2b;
      }
      _ZN10CCanFordWc10CarTypeSetEh(a0,v1);
      return 0;
    }
  }
  v1 = 0x22;
  _ZN10CCanFordWc10CarTypeSetEh(a0,v1);
  return 0;
}

