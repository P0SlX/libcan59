// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGolfWc::QueryData @ 0x16eda2
void CCanGolfWc::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,10,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::SetDefault @ 0x16edba
void CCanGolfWc::SetDefault(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x1a,&v1,1,a0);
  return;
}


// Function: CCanGolfWc::AcSet @ 0x16edce
void CCanGolfWc::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x3a,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::ParkAssistSet @ 0x16ede6
void CCanGolfWc::ParkAssistSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4a,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::TyresSet @ 0x16edfe
void CCanGolfWc::TyresSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4b,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::AssistSet @ 0x16ee16
void CCanGolfWc::AssistSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4c,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::LightSet @ 0x16ee46
void CCanGolfWc::LightSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x6d,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::MirrorWiperSet @ 0x16ee5e
void CCanGolfWc::MirrorWiperSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x6e,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::OpenClosSet @ 0x16ee76
void CCanGolfWc::OpenClosSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x6f,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::DisplaySet @ 0x16ee8e
void CCanGolfWc::DisplaySet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x7b,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::SportModeSet @ 0x16eea6
void CCanGolfWc::SportModeSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::DrivingModeSet @ 0x16eebe
void CCanGolfWc::DrivingModeSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,3,a0);
  return;
}


// Function: CCanGolfWc::LangSet @ 0x16eeda
void CCanGolfWc::LangSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::DwSet @ 0x16eef2
void CCanGolfWc::DwSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::CameraSet @ 0x16ef8c
void CCanGolfWc::CameraSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xf2,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::SetCarTime @ 0x16ef0c
unsigned long long CCanGolfWc::SetCarTime(int4 *a0,void *a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v10; // stack - 0x18
  int4 v11; // stack - 0x14
  char v2; // stack - 0x20
  char v3; // stack - 0x1f
  char v4; // stack - 0x1e
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x19
  
  v1 = dat_252818;
  v9 = (char)((uint4)a1 >> 0x18);
  v8 = (char)((uint4)a1 >> 0x10);
  v7 = (char)((uint4)a1 >> 8);
  v6 = SUB41(a1,0);
  v5 = (char)((uint4)a0 >> 0x18);
  v4 = (char)((uint4)a0 >> 0x10);
  v3 = (char)((uint4)a0 >> 8);
  v2 = SUB41(a0,0);
  v11 = *dat_252818;
  v10 = a2;
  memset(&v2,0,0xb);
  v2 = 0x40;
  v3 = (char)((unsigned short *)a1)[9];
  v4 = (char)((unsigned short *)a1)[0xb];
  if (((int2 *)a1)[0x11])
    v5 = 0x80;
  if (((int2 *)a1)[7])
    v7 = 1;
  if (2000 <= ((uint2 *)a1)[1])
    v8 = (char)((uint2 *)a1)[1] + '0';
  v9 = (char)((unsigned short *)a1)[3];
  v10._0_2_ = CONCAT11((char)((unsigned short *)a1)[0xf],(char)((unsigned short *)a1)[5]);
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v2,10);
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v9,CONCAT16(v8,CONCAT15(v7,CONCAT14(v6,CONCAT13(v5,CONCAT12(v4,CONCAT11(v3,v2)))))));
}


// Function: CCanGolfWc::MixDriveSet @ 0x16ee2e
void CCanGolfWc::MixDriveSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4d,&v1,2,a0);
  return;
}


// Function: CCanGolfWc::CCanGolfWc @ 0x16cbb0
unsigned int * CCanGolfWc::CCanGolfWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24bbd0;
  _ZN4CCan10SetCanTypeEj(a0,0x8e);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10d] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0x14b5] = 0;
  memset(&a0[0x61],0,0x158);
  memset(&a0[0x3c8],0,0x34);
  memset(&a0[0x3d5],0,0x10);
  memset(&a0[0x3f4],0,0x158);
  memset(&a0[0x3d9],0,0x68);
  memset(&a0[0x52a],0,0xd);
  memset(&a0[0x44a],0,0x18c);
  memset(&a0[0x4ad],0,0x26);
  memset(&a0[0x4b7],0,0x48);
  memset(&a0[0x4c9],0,0x20);
  memset(&a0[0x4d1],0,0x20);
  memset(&a0[0x4d9],0,6);
  memset(&a0[0x4e9],0,0x28);
  memset(&a0[0x592],0,0x28);
  memset((void *)((int4)a0 + 0x14b6),0,0x186);
  memset(&a0[0x4f3],0,0x1c);
  memset(&a0[0x4fa],0,0xc0);
  *(char *)&a0[0x58f] = 0;
  ((char *)a0)[0x163d] = 0;
  ((unsigned short *)a0)[0xb1f] = 0;
  a0[0x590] = 0;
  a0[0x591] = 0;
  return a0;
}


// Function: CCanGolfWc::Start @ 0x16cb78
unsigned int CCanGolfWc::Start(void)
{
  return 0;
}


// Function: CCanGolfWc::Stop @ 0x16cb7c
unsigned int CCanGolfWc::Stop(void)
{
  return 0;
}


// Function: CCanGolfWc::~CCanGolfWc @ 0x16cb80
unsigned int * CCanGolfWc::~CCanGolfWc(unsigned int *a0)
{
  *a0 = 0x24bbd0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanGolfWc::~CCanGolfWc @ 0x16cb9c
unsigned int CCanGolfWc::~CCanGolfWc(unsigned int a0)
{
  _ZN10CCanGolfWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGolfWc::DealBaseInfo @ 0x16cd00
void CCanGolfWc::DealBaseInfo(char *a0,void *a1) // return-dupe
{
  char v1;
  char *v2;
  int4 v3; // r1
  unsigned short v4; // r3
  int2 v5;
  uint4 v6; // r3
  unsigned long long v7;
  
  v2 = (char *)(uint4)((uint1 *)a1)[2];
  v3 = 0;
  if (((uint4)&v2[-1] & 0xff) <= 10)
    v3 = *(int4 *)(((uint4)&v2[-1] & 0xff) * 4 + 0x242a5c);
  v6 = ((uint1 *)a1)[3];
  if (dat_25bd34 != v6) {
    dat_25bd34 = v6;
    if ((v3) && (v6 == 1)) {
      v7 = _ZN4CCan15HandleKeyDirectEi(a0);
      v3 = (int4)((uint8)v7 >> 0x20);
      v2 = (char *)v7;
    }
    else if (v2 != &PrefetchAbort) { // branch-flip
      if ((v2 == (char *)0xd) && (v6 == 1)) {
        v3 = 0xdd;
        v7 = _ZN4CCan7GotoWinEi(a0,v3); // crossjump-dupe
        v3 = (int4)((uint8)v7 >> 0x20);
        v2 = (char *)v7;
      }
    }
    else {
      v3 = 0xba;
      v2 = a0;
      if (v6 == 1) {
        v7 = _ZN4CCan7GotoWinEi(a0,v3);
        v3 = (int4)((uint8)v7 >> 0x20);
        v2 = (char *)v7;
      }
    }
  }
  a0[0x441] = 1;
  *(unsigned int *)&a0[0x448] = _Z12GetTickCountv(v2,v3);
  v1 = ((char *)a1)[7];
  a0[0x443] = ((char *)a1)[6];
  a0[0x442] = v1;
  v5 = -*(int2 *)&a0[0x442];
  *(int2 *)&a0[0x442] = v5;
  if (0x21d <= v5) // branch-flip
    v4 = 0x21c;
  else {
    if (-0x21c <= v5) goto label_16cd96;
    v4 = 0xfde4;
  }
  *(unsigned short *)&a0[0x442] = v4;
label_16cd96:
  v5 = *(int2 *)&a0[0x442] << 1;
  *(int2 *)&a0[0x442] = v5;
  if (v5 == *(int2 *)&a0[0x444])
    return;
  *(int2 *)&a0[0x444] = v5;
  a0[0x440] = 1;
  return;
}


// Function: CCanGolfWc::DealCarInfo1 @ 0x16cdc0
void CCanGolfWc::DealCarInfo1(void *a0,void *a1,unsigned int a2,unsigned int a3)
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
  if (((uint1 *)a0)[0x14b5] != v1) {
    ((uint1 *)a0)[0x14b5] = v1;
    _ZN4CCan7GotoWinEi(a0,0xb8,v1,(int4)a0 + 0x1480,a3);
  }
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[4];
  ((uint4 *)a0)[0x3cb] = (uint4)(((uint1 *)a1)[5] >> 7);
  ((uint4 *)a0)[0x3cc] = (((uint1 *)a1)[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cd] = (((uint1 *)a1)[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ce] = (uint4)(((uint1 *)a1)[6] >> 7);
  ((uint4 *)a0)[0x3cf] = (((uint1 *)a1)[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (((uint1 *)a1)[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d1] = (((uint1 *)a1)[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d2] = (uint4)((uint1 *)a1)[7];
  ((uint4 *)a0)[0x3d3] = (uint4)((uint1 *)a1)[8];
  ((uint4 *)a0)[0x3d4] = (uint4)((uint1 *)a1)[9];
  return;
}


// Function: CCanGolfWc::DealCarInfo2 @ 0x16ce94
void CCanGolfWc::DealCarInfo2(void *a0,void *a1)
{
  ((char *)a0)[0xf54] = 1;
  ((char *)a0)[0xf55] = 1;
  ((uint4 *)a0)[0x3d6] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x3d7] = (uint4)((uint1 *)a1)[7];
  ((int4 *)a0)[0x3d8] = (uint4)((uint1 *)a1)[9] + (uint4)((uint1 *)a1)[8] * 0x100;
  return;
}


// Function: CCanGolfWc::DealVehiclePage1 @ 0x16ceb8
void CCanGolfWc::DealVehiclePage1(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  char v3;
  
  ((char *)a0)[0x1030] = 1;
  ((char *)a0)[0x1031] = 1;
  ((char *)a0)[0x1032] = 0;
  ((float8 *)a0)[0x207] = (float8)((uint4)a1[1] + (uint4)*a1 * 0x100);
  if (*a1 != 0xff) // branch-flip
    v3 = 1;
  else {
    v3 = 0;
    if (a1[1] != 0xff)
      v3 = 1;
  }
  ((char *)a0)[0x1033] = v3;
  ((char *)a0)[0xfd0] = 1;
  ((char *)a0)[0xfd1] = 1;
  v1 = a1[2];
  v2 = a1[3];
  ((char *)a0)[0xfd6] = 1;
  ((char *)a0)[0xfd7] = 1;
  ((int2 *)a0)[0x7e9] = (uint2)v2 + (uint2)v1 * 0x100;
  ((unsigned short *)a0)[0x7ea] = 0;
  v1 = a1[2];
  v2 = a1[3];
  ((unsigned short *)a0)[0x7ed] = 0;
  ((int2 *)a0)[0x7ec] = (uint2)v2 + (uint2)v1 * 0x100;
  ((char *)a0)[0x1000] = 1;
  ((char *)a0)[0x1001] = 1;
  ((char *)a0)[0x1002] = 0;
  ((float8 *)a0)[0x201] = (float8)((uint4)a1[5] + (uint4)a1[4] * 0x100);
  ((char *)a0)[0x10c0] = 1;
  ((char *)a0)[0x10c1] = 1;
  ((int4 *)a0)[0x431] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((char *)a0)[0x1090] = 1;
  ((char *)a0)[0x1091] = 1;
  ((char *)a0)[0x1092] = 0;
  v1 = a1[8];
  ((char *)a0)[0x1093] = 1;
  ((float8 *)a0)[0x213] = (float8)v1;
  return;
}


// Function: CCanGolfWc::DealVehiclePage2 @ 0x16cf78
void CCanGolfWc::DealVehiclePage2(void *a0,uint1 *a1)
{
  uint1 v1;
  char v2;
  
  v2 = 1;
  ((char *)a0)[0x1050] = 1;
  ((char *)a0)[0x1051] = 1;
  ((char *)a0)[0x1052] = 0;
  ((float8 *)a0)[0x20b] = (float8)((uint4)a1[1] + (uint4)*a1 * 0x100);
  if ((*a1 == 0xff) && (v2 = 0, a1[1] != 0xff))
    v2 = 1;
  ((char *)a0)[0x1053] = v2;
  ((char *)a0)[0xfe2] = 1;
  ((char *)a0)[0xfe3] = 1;
  ((int2 *)a0)[0x7f2] = (uint2)a1[3] + (uint2)a1[2] * 0x100;
  ((unsigned short *)a0)[0x7f3] = 0;
  ((char *)a0)[0x1020] = 1;
  ((char *)a0)[0x1021] = 1;
  ((char *)a0)[0x1022] = 0;
  ((float8 *)a0)[0x205] = (float8)((uint4)a1[5] + (uint4)a1[4] * 0x100);
  ((char *)a0)[0x10d0] = 1;
  ((char *)a0)[0x10d1] = 1;
  ((int4 *)a0)[0x435] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((char *)a0)[0x10b0] = 1;
  ((char *)a0)[0x10b1] = 1;
  ((char *)a0)[0x10b2] = 0;
  v1 = a1[8];
  ((char *)a0)[0x10b3] = 1;
  ((float8 *)a0)[0x217] = (float8)v1;
  return;
}


// Function: CCanGolfWc::DealVehiclePage3 @ 0x16d028
void CCanGolfWc::DealVehiclePage3(void *a0,uint1 *a1)
{
  uint1 v1;
  char v2;
  
  v2 = 1;
  ((char *)a0)[0x1040] = 1;
  ((char *)a0)[0x1041] = 1;
  ((char *)a0)[0x1042] = 0;
  ((float8 *)a0)[0x209] = (float8)((uint4)a1[1] + (uint4)*a1 * 0x100);
  if ((*a1 == 0xff) && (v2 = 0, a1[1] != 0xff))
    v2 = 1;
  ((char *)a0)[0x1043] = v2;
  ((char *)a0)[0xfdc] = 1;
  ((char *)a0)[0xfdd] = 1;
  ((int2 *)a0)[0x7ef] = (uint2)a1[3] + (uint2)a1[2] * 0x100;
  ((unsigned short *)a0)[0x7f0] = 0;
  ((char *)a0)[0x1010] = 1;
  ((char *)a0)[0x1011] = 1;
  ((char *)a0)[0x1012] = 0;
  ((float8 *)a0)[0x203] = (float8)((uint4)a1[5] + (uint4)a1[4] * 0x100);
  ((char *)a0)[0x10c8] = 1;
  ((char *)a0)[0x10c9] = 1;
  ((int4 *)a0)[0x433] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((char *)a0)[0x10a0] = 1;
  ((char *)a0)[0x10a1] = 1;
  ((char *)a0)[0x10a2] = 0;
  v1 = a1[8];
  ((char *)a0)[0x10a3] = 1;
  ((float8 *)a0)[0x215] = (float8)v1;
  return;
}


// Function: CCanGolfWc::DealVehiclePage4 @ 0x16d0d2
void CCanGolfWc::DealVehiclePage4(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((char *)a0)[0x1060] = 1;
  ((char *)a0)[0x1061] = 1;
  ((char *)a0)[0x1062] = 0;
  v1 = *a1;
  v2 = a1[1];
  ((char *)a0)[0x1063] = 1;
  ((float8 *)a0)[0x20d] = (float8)(int8)(int2)((uint2)v2 + (uint2)v1 * 0x100);
  ((char *)a0)[0xfe8] = 1;
  ((char *)a0)[0xfe9] = 1;
  v1 = a1[2];
  v2 = a1[3];
  ((unsigned short *)a0)[0x7f6] = 0;
  ((int2 *)a0)[0x7f5] = (uint2)v2 + (uint2)v1 * 0x100;
  ((char *)a0)[0x1080] = 1;
  ((char *)a0)[0x1081] = 1;
  ((char *)a0)[0x1082] = 0;
  ((float8 *)a0)[0x211] = (float8)(int8)(int2)((uint2)a1[5] + (uint2)a1[4] * 0x100);
  ((char *)a0)[0xff4] = 1;
  ((char *)a0)[0xff5] = 1;
  v1 = a1[6];
  v2 = a1[7];
  ((unsigned short *)a0)[0x7fc] = 0;
  ((int2 *)a0)[0x7fb] = (uint2)v2 + (uint2)v1 * 0x100;
  ((char *)a0)[0x1070] = 1;
  ((char *)a0)[0x1071] = 1;
  ((char *)a0)[0x1072] = 0;
  v1 = a1[8];
  v2 = a1[9];
  ((char *)a0)[0x1073] = 1;
  ((float8 *)a0)[0x20f] = (float8)(int8)(int2)((uint2)v2 + (uint2)v1 * 0x100);
  ((char *)a0)[0xfee] = 1;
  ((char *)a0)[0xfef] = 1;
  v1 = a1[10];
  v2 = a1[0xb];
  ((unsigned short *)a0)[0x7f9] = 0;
  ((int2 *)a0)[0x7f8] = (uint2)v2 + (uint2)v1 * 0x100;
  return;
}


// Function: CCanGolfWc::DealMixView @ 0x16d196
void CCanGolfWc::DealMixView(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x13cc) = 1;
  *(char *)(a0 + 0x13cd) = 1;
  *(uint4 *)(a0 + 0x13d0) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x13d4) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x13d8) = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x13dc) = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x13e0) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x13e4) = (uint4)a1[8];
  return;
}


// Function: CCanGolfWc::DealConvConsumers @ 0x16d1d2
void CCanGolfWc::DealConvConsumers(int4 a0,char *a1)
{
  *(char *)(a0 + 0x10d8) = 1;
  *(char *)(a0 + 0x10d9) = 1;
  *(char *)(a0 + 0x10de) = *a1;
  *(char *)(a0 + 0x10df) = a1[1];
  *(char *)(a0 + 0x10da) = a1[9];
  return;
}


// Function: CCanGolfWc::DealCarId @ 0x16d1ea
void CCanGolfWc::DealCarId(void *a0,unsigned int a1,uint4 a2)
{
  ((char *)a0)[0xfc8] = 1;
  ((char *)a0)[0xfc9] = 1;
  memset((void *)((int4)a0 + 0xf64),0,0x42);
  ((char *)a0)[0xf64] = 1;
  ((char *)a0)[0xf65] = 1;
  ((char *)a0)[0xfc9] = 1;
  if (!a2)
    return;
  if (0x3f <= a2)
    a2 = 0x3f;
  memcpy((int4)a0 + 0xf66,a1,a2);
  return;
}


// Function: CCanGolfWc::Deal_Service @ 0x16d232
void CCanGolfWc::Deal_Service(void *a0,char *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((char *)a0)[0xfc8] = 1;
  ((char *)a0)[0xfc9] = 1;
  ((char *)a0)[0xfb8] = 1;
  ((char *)a0)[0xfb9] = 1;
  ((char *)a0)[0xfbb] = *a1;
  ((uint1 *)a0)[0xfba] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1e);
  v1 = a1[4];
  v2 = a1[5];
  ((char *)a0)[0xfc0] = 1;
  ((char *)a0)[0xfc1] = 1;
  ((int4 *)a0)[0x3ef] = ((uint4)v2 + (uint4)v1 * 0x100) * 100;
  ((char *)a0)[0xfc3] = *a1;
  ((uint1 *)a0)[0xfc2] = a1[1] & 3;
  v1 = a1[8];
  v2 = a1[9];
  ((char *)a0)[0xfa8] = 1;
  ((char *)a0)[0xfa9] = 1;
  ((int4 *)a0)[0x3f1] = ((uint4)v2 + (uint4)v1 * 0x100) * 100;
  ((uint2 *)a0)[0x7d5] = (uint2)((uint1)a1[1] >> 6);
  v1 = a1[2];
  v2 = a1[3];
  ((char *)a0)[0xfb0] = 1;
  ((char *)a0)[0xfb1] = 1;
  ((int4 *)a0)[0x3eb] = (uint4)v2 + (uint4)v1 * 0x100;
  ((uint2 *)a0)[0x7d9] = (uint2)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1e);
  ((int4 *)a0)[0x3ed] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
  return;
}


// Function: CCanGolfWc::Temp2Str @ 0x16d2c8
unsigned int CCanGolfWc::Temp2Str(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r3
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      if (a2) {
        v4 = (float8)(int8)v3 * 0.5;
        sprintf(v1,"%.1f℉",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 1;
      }
      v4 = (float8)(int8)v3 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
      return 1;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanGolfWc::RTemp2Str @ 0x16d340
unsigned int CCanGolfWc::RTemp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r3
  float8 v4; // d7
  
  v3 = ((int4 *)a0)[0x90];
  v1 = &((char *)a0)[0x244];
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      if (a1) {
        v4 = (float8)(int8)v3 * 0.5;
        sprintf(v1,"%.1f℉",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 1;
      }
      v4 = (float8)(int8)v3 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
      return 1;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanGolfWc::DealAC @ 0x16d3ac
void CCanGolfWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r8
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  v1 = *a1;
  *a1 = v1 & 0x7f;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  memset((void *)((int4)a0 + 0x136c),0,0x2c);
  memset((void *)((int4)a0 + 0x1398),0,0xb);
  ((unsigned int *)a0)[0x61] = 1;
  ((unsigned int *)a0)[0x4db] = 1;
  ((unsigned int *)a0)[0x4dc] = 1;
  ((char *)a0)[0x1398] = 1;
  ((char *)a0)[0x1399] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x4dd] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x4de] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  v2 = a1[1];
  ((uint4 *)a0)[100] = (v2 & 0x1f) >> 4;
  v3 = ((v2 ^ 0x20) & 0x3f) >> 5;
  ((char *)a0)[0x139b] = (char)((unsigned int *)a0)[0x65];
  ((uint4 *)a0)[0x4e3] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x4e2] = a1[1] & 3;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x9b] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint1 *)a0)[0x139a] = a1[3] >> 6;
  ((uint1 *)a0)[0x139d] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x139c] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x139f] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint4 *)a0)[0x6c] = (a1[3] & 7) >> 2;
  v2 = a1[4];
  if (v2 == 2) goto label_16d538;
  if (v2 == 3) goto label_16d534;
  if (v2 != 5) { // branch-flip
    if (v2 == 6) goto label_16d522;
    if (v2 != 0xb) { // branch-flip
      if (v2 != 0xc) { // branch-flip
        if (v2 == 0xd) {
          ((unsigned int *)a0)[0x72] = 1;
          goto label_16d522;
        }
        if (v2 != 0xe) goto label_16d538;
        ((unsigned int *)a0)[0x72] = 1;
        ((unsigned int *)a0)[0x73] = 1;
      }
      else {
        ((unsigned int *)a0)[0x72] = 1;
      }
label_16d534:
      ((unsigned int *)a0)[0x74] = 1;
    }
    else {
      ((unsigned int *)a0)[0x72] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
label_16d522:
    ((unsigned int *)a0)[0x73] = 1;
  }
label_16d538:
  ((uint4 *)a0)[0x75] = a1[5] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN10CCanGolfWc8Temp2StrEih(a0,1,v3);
  _ZN10CCanGolfWc8Temp2StrEih(a0,0,v3);
  ((uint1 *)a0)[0x139e] = a1[8];
  ((uint4 *)a0)[0x4e1] = (uint4)(a1[9] >> 4);
  v2 = a1[9] & 0xf;
  if (v2 != 3) { // branch-flip
    if (v2 != 5) { // branch-flip
      if (v2 != 6) goto label_16d59a;
    }
    else {
      *(unsigned int *)((int4)a0 + 0x1380) = 1;
    }
    ((unsigned int *)a0)[0x4df] = 1;
  }
  else {
    *(unsigned int *)((int4)a0 + 0x1380) = 1;
  }
label_16d59a:
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN10CCanGolfWc9RTemp2StrEh(a0,v3);
  if (memcmp((void *)((int4)a0 + 0x14a8),a1,0xb)) // branch-flip
    memcpy((void *)((int4)a0 + 0x14a8),a1,0xb);
  else if ('\0' <= (char)v1)
    return;
  if (!((int4 *)a0)[0x66]) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfWc::DealAcData @ 0x16d5e2
void CCanGolfWc::DealAcData(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1128) = 1;
  *(char *)(a0 + 0x1129) = 1;
  *(uint1 *)(a0 + 0x112a) = *a1 >> 7;
  *(uint1 *)(a0 + 0x112d) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x112b) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  v1 = a1[1];
  *(char *)(a0 + 0x112e) = 1;
  *(char *)(a0 + 0x112f) = 1;
  *(uint1 *)(a0 + 0x112c) = (uint1)(((uint4)v1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1130) = a1[2] >> 6;
  *(uint1 *)(a0 + 0x1131) = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1132) = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1133) = a1[4] >> 5;
  return;
}


// Function: CCanGolfWc::CalcRadar @ 0x16d646
char CCanGolfWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 0xa5) {
    v1 = __aeabi_idiv(a1 * 10,0xa5,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanGolfWc::DealRadar @ 0x16d664
void CCanGolfWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanGolfWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGolfWc::CalcLtRadar @ 0x16d712
unsigned int CCanGolfWc::CalcLtRadar(unsigned int a0,uint4 a1) // return-dupe x3
{
  if (_Z7GetCansh(0x2a) != 1) {
    if (a1 < 0x1f)
      return 1;
    if ((a1 - 0x1f & 0xff) <= 0x1d)
      return 2;
    if ((a1 - 0x3d & 0xff) <= 0x1d)
      return 3;
    if (0x1e <= (a1 - 0x5b & 0xff))
      return 0;
    return 4;
  }
  if (a1 < 0x15)
    return 1;
  if ((a1 - 0x15 & 0xff) <= 0x13)
    return 2;
  if ((a1 - 0x29 & 0xff) < 0x14)
    return 3;
  if (0x14 <= (a1 - 0x3d & 0xff)) {
    if ((a1 - 0x51 & 0xff) <= 0x13)
      return 5;
    if (0x14 <= (a1 - 0x65 & 0xff))
      return 0;
    return 6;
  }
  return 4;
}


// Function: CCanGolfWc::DealLrRadar @ 0x16d79c
void CCanGolfWc::DealLrRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x330),0,0x1c);
  ((unsigned int *)a0)[0xcc] = 1;
  ((unsigned int *)a0)[0xcd] = 1;
  ((unsigned int *)a0)[0xd2] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xce] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xcf] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xd0] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xd1] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x314),0,0x1c);
  ((unsigned int *)a0)[0xc5] = 1;
  ((unsigned int *)a0)[0xc6] = 1;
  ((unsigned int *)a0)[0xcb] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[199] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[200] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc9] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xca] = _ZN10CCanGolfWc11CalcLtRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGolfWc::DealParkingManoeuvring @ 0x16d84a
void CCanGolfWc::DealParkingManoeuvring(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1134) = 1;
  *(char *)(a0 + 0x1135) = 1;
  *(uint1 *)(a0 + 0x1136) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1137) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1138) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1139) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x113a) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x113b) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x113c) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x113d) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(char *)(a0 + 0x1140) = 1;
  *(char *)(a0 + 0x1141) = 1;
  *(uint1 *)(a0 + 0x1142) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1147) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x113e) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x114a) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1143) = a1[2];
  *(uint1 *)(a0 + 0x1144) = a1[3];
  *(uint1 *)(a0 + 0x1145) = a1[4];
  *(uint1 *)(a0 + 0x1146) = a1[5];
  *(uint1 *)(a0 + 0x1148) = a1[6] >> 6;
  *(uint1 *)(a0 + 0x1149) = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x114b) = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1f);
  return;
}


// Function: CCanGolfWc::DealTyresInfo @ 0x16d8fc
void CCanGolfWc::DealTyresInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x114c) = 1;
  *(char *)(a0 + 0x114d) = 1;
  *(uint1 *)(a0 + 0x114e) = *a1 >> 7;
  *(uint1 *)(a0 + 0x114f) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  v1 = *a1;
  *(char *)(a0 + 0x1152) = 1;
  *(char *)(a0 + 0x1153) = 1;
  *(uint1 *)(a0 + 0x1150) = (uint1)(((uint4)v1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1155) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1156) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x1157) = a1[2];
  return;
}


// Function: CCanGolfWc::DealAssistInfo @ 0x16d938
void CCanGolfWc::DealAssistInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1158) = 1;
  *(char *)(a0 + 0x1159) = 1;
  *(uint1 *)(a0 + 0x115a) = *a1 >> 7;
  *(uint1 *)(a0 + 0x115b) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x115d) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x115e) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x115f) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1161) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x1162) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x1163) = a1[4] >> 7;
  *(uint1 *)(a0 + 0x1164) = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1165) = a1[5] >> 7;
  v1 = a1[6];
  *(char *)(a0 + 0x1167) = 1;
  *(char *)(a0 + 0x1168) = 1;
  *(uint1 *)(a0 + 0x1166) = v1 >> 7;
  *(uint1 *)(a0 + 0x1169) = a1[7] >> 6;
  *(uint1 *)(a0 + 0x116a) = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x116b) = a1[7] & 0x1f;
  *(uint1 *)(a0 + 0x116c) = a1[8] >> 7;
  *(uint1 *)(a0 + 0x116d) = (uint1)(((uint4)a1[8] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x116e) = (uint1)(((uint4)a1[8] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x116f) = (uint1)(((uint4)a1[8] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x1170) = a1[9] >> 7;
  *(uint1 *)(a0 + 0x1171) = a1[10] >> 7;
  *(uint1 *)(a0 + 0x1172) = a1[0xb] >> 7;
  *(uint1 *)(a0 + 0x1173) = (uint1)(((uint4)a1[0xb] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1174) = a1[0xc] >> 7;
  *(uint1 *)(a0 + 0x1175) = a1[0xd] >> 7;
  return;
}


// Function: CCanGolfWc::DealDirectTpms @ 0x16da30
void CCanGolfWc::DealDirectTpms(int4 a0,uint1 *a1)
{
  int4 *v1;
  uint1 *v2;
  uint1 *v3;
  int4 *v4;
  int4 v5; // r3
  
  *(char *)(a0 + 0x13a4) = 1;
  *(char *)(a0 + 0x13a5) = 1;
  *(uint1 *)(a0 + 0x13a6) = *a1 >> 6;
  *(uint1 *)(a0 + 0x13a7) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x13a8) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x13a9) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x13aa) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  v5 = 0;
  v4 = (int4 *)(a0 + 0x13a8);
  do {
    v5 += 1;
    v1 = &v4[1];
    *v1 = (uint4)a1[3] + (uint4)a1[2] * 0x100;
    v2 = &a1[10];
    v3 = &a1[0xb];
    a1 = &a1[2];
    v4[5] = (uint4)*v3 + (uint4)*v2 * 0x100;
    v4 = v1;
  } while (v5 != 4);
  return;
}


// Function: CCanGolfWc::DealLight2Info @ 0x16da94
void CCanGolfWc::DealLight2Info(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1176) = 1;
  *(char *)(a0 + 0x1177) = 1;
  *(uint1 *)(a0 + 0x1178) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1179) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x117a) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x117d) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x117b) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  *(char *)(a0 + 0x117e) = 1;
  *(char *)(a0 + 0x117f) = 1;
  *(uint1 *)(a0 + 0x117c) = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1183) = a1[1];
  *(uint1 *)(a0 + 0x1180) = a1[2];
  *(uint1 *)(a0 + 0x1181) = a1[3];
  *(uint1 *)(a0 + 0x1182) = a1[4];
  *(uint1 *)(a0 + 0x1184) = a1[5];
  *(uint1 *)(a0 + 0x1185) = a1[6];
  return;
}


// Function: CCanGolfWc::DealMixDriveSetInfo @ 0x16db06
void CCanGolfWc::DealMixDriveSetInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x123c) = 1;
  *(char *)(a0 + 0x123d) = 1;
  *(uint4 *)(a0 + 0x1240) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1244) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1248) = (*a1 & 0x3f) >> 5;
  v1 = *a1;
  *(char *)(a0 + 0x1250) = 1;
  *(char *)(a0 + 0x1251) = 1;
  *(uint4 *)(a0 + 0x124c) = (v1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1254) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1258) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x125c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1260) = (uint4)a1[4];
  return;
}


// Function: CCanGolfWc::DealLight1Info @ 0x16db52
void CCanGolfWc::DealLight1Info(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1186) = 1;
  *(char *)(a0 + 0x1187) = 1;
  *(uint1 *)(a0 + 0x1188) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1189) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x118a) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x118b) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x118c) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x118d) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x118e) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x118f) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1190) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1191) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1192) = a1[2] >> 7;
  v1 = a1[2];
  *(char *)(a0 + 0x1194) = 1;
  *(char *)(a0 + 0x1195) = 1;
  *(uint1 *)(a0 + 0x1193) = (uint1)(((uint4)v1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1196) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x1197) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1198) = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x1199) = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x119a) = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x119b) = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x119c) = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x119d) = a1[4];
  *(uint1 *)(a0 + 0x119e) = a1[5];
  *(uint1 *)(a0 + 0x119f) = a1[6];
  *(uint1 *)(a0 + 0x11a0) = a1[7];
  *(uint1 *)(a0 + 0x11a1) = a1[8];
  return;
}


// Function: CCanGolfWc::DealMirrorWipers @ 0x16dc16
void CCanGolfWc::DealMirrorWipers(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x11a2) = 1;
  *(char *)(a0 + 0x11a3) = 1;
  *(uint1 *)(a0 + 0x11a4) = *a1 >> 7;
  *(uint1 *)(a0 + 0x11a5) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11a6) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11a8) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x11a9) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  v1 = a1[1];
  *(char *)(a0 + 0x11ab) = 1;
  *(char *)(a0 + 0x11ac) = 1;
  *(uint1 *)(a0 + 0x11aa) = (uint1)(((uint4)v1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11ad) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x11ae) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11af) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11b1) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x11b2) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11b3) = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  return;
}


// Function: CCanGolfWc::DealVer @ 0x16dca6
void CCanGolfWc::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x11);
  return;
}


// Function: CCanGolfWc::DealOpeningAndClosing @ 0x16dcd4
void CCanGolfWc::DealOpeningAndClosing(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x11b4) = 1;
  *(char *)(a0 + 0x11b5) = 1;
  *(uint1 *)(a0 + 0x11b6) = *a1 >> 7;
  *(uint1 *)(a0 + 0x11bd) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11b7) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x11b8) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11b9) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11ba) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  v1 = a1[1];
  *(char *)(a0 + 0x11be) = 1;
  *(char *)(a0 + 0x11bf) = 1;
  *(uint1 *)(a0 + 0x11bb) = (uint1)(((uint4)v1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x11c0) = a1[2] >> 6;
  *(uint1 *)(a0 + 0x11c6) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11c7) = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x11c1) = a1[3] >> 6;
  *(uint1 *)(a0 + 0x11c2) = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11c3) = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x11c4) = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x11c5) = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  return;
}


// Function: CCanGolfWc::DealDisplayInfo @ 0x16dd74
void CCanGolfWc::DealDisplayInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x11c8) = 1;
  *(char *)(a0 + 0x11c9) = 1;
  *(uint1 *)(a0 + 0x11ca) = *a1 >> 7;
  *(uint1 *)(a0 + 0x11cb) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11cc) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11cd) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x11ce) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x11cf) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x11d0) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x11d1) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x11d2) = a1[1] >> 7;
  v1 = a1[1];
  *(char *)(a0 + 0x11d4) = 1;
  *(char *)(a0 + 0x11d5) = 1;
  *(uint1 *)(a0 + 0x11d3) = (uint1)(((uint4)v1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11d6) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x11d7) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11d8) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11d9) = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x11da) = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x11db) = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x11dc) = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x11dd) = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x11de) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x11df) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  return;
}


// Function: CCanGolfWc::DealSportMode @ 0x16de24
void CCanGolfWc::DealSportMode(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x11e0) = 1;
  *(char *)(a0 + 0x11e1) = 1;
  v1 = *a1;
  *(char *)(a0 + 0x11e4) = 1;
  *(char *)(a0 + 0x11e5) = 1;
  *(uint1 *)(a0 + 0x11e3) = (uint1)(((uint4)v1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11e7) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  return;
}


// Function: CCanGolfWc::DealDrivingModeSelection @ 0x16de52
void CCanGolfWc::DealDrivingModeSelection(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x11e8) = 1;
  *(char *)(a0 + 0x11e9) = 1;
  *(uint1 *)(a0 + 0x11ea) = *a1 >> 7;
  *(uint1 *)(a0 + 0x11eb) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11ec) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11ed) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x11ee) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x11ef) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x11f0) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  v1 = *a1;
  *(char *)(a0 + 0x11f8) = 1;
  *(char *)(a0 + 0x11f9) = 1;
  *(uint1 *)(a0 + 0x11f1) = (uint1)(((uint4)v1 << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x11fa) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x11fb) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x11fc) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x11fd) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x11fe) = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x11ff) = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1200) = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1201) = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1202) = a1[2] >> 6;
  *(uint1 *)(a0 + 0x1203) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x1204) = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x1205) = a1[2] & 3;
  *(uint1 *)(a0 + 0x1206) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x1207) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  return;
}


// Function: CCanGolfWc::DealDrivingMode2Selection @ 0x16df3a
void CCanGolfWc::DealDrivingMode2Selection(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1219) = 1;
  *(char *)(a0 + 0x121a) = 1;
  if (*a1 & 0x80)
    _ZN4CCan7GotoWinEi(a0,0xba);
  *(uint1 *)(a0 + 0x121b) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x121c) = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x121d) = a1[2] & 3;
  *(uint1 *)(a0 + 0x121e) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x121f) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1220) = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1221) = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1222) = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1223) = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  *(char *)(a0 + 0x1208) = 1;
  *(char *)(a0 + 0x1209) = 1;
  *(uint1 *)(a0 + 0x1213) = a1[4] >> 7;
  *(uint1 *)(a0 + 0x1214) = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1215) = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1216) = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1217) = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1218) = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x120a) = a1[5] >> 7;
  *(uint1 *)(a0 + 0x120b) = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x120c) = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x120d) = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x120e) = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x120f) = (uint1)(((uint4)a1[5] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1210) = (uint1)(((uint4)a1[5] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1211) = (uint1)(((uint4)a1[5] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1212) = a1[6] >> 7;
  return;
}


// Function: CCanGolfWc::DealDrivingMode3Selection @ 0x16e02c
void CCanGolfWc::DealDrivingMode3Selection(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1264) = 1;
  *(char *)(a0 + 0x1265) = 1;
  *(uint1 *)(a0 + 0x1266) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1267) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1268) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1269) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  v1 = *a1;
  *(char *)(a0 + 0x126b) = 1;
  *(char *)(a0 + 0x126c) = 1;
  *(uint1 *)(a0 + 0x126a) = (uint1)(((uint4)v1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x126d) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x126e) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x126f) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1270) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1271) = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  return;
}


// Function: CCanGolfWc::DealDwInfo @ 0x16e0a8
void CCanGolfWc::DealDwInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x122a) = 1;
  *(char *)(a0 + 0x122b) = 1;
  *(uint1 *)(a0 + 0x122c) = *a1 >> 7;
  *(uint1 *)(a0 + 0x122d) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x122e) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x122f) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1230) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1231) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  *(char *)(a0 + 0x1233) = 1;
  *(char *)(a0 + 0x1234) = 1;
  *(uint1 *)(a0 + 0x1232) = (uint1)(((uint4)v1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1235) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1236) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1237) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1238) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x1239) = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1e);
  *(uint1 *)(a0 + 0x123b) = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x123a) = a1[2] >> 6;
  return;
}


// Function: CCanGolfWc::Deal_CarTime @ 0x16e14a
void CCanGolfWc::Deal_CarTime(int4 a0,void *a1)
{
  uint4 v1; // r2
  bool v2; // tmpzr
  
  memset((void *)(a0 + 0x12b4),0,0x26);
  *(char *)(a0 + 0x12b4) = 1;
  *(char *)(a0 + 0x12b5) = 1;
  v1 = ((uint1 *)a1)[1];
  v2 = v1 != 0xff;
  if (v2)
    v1 = a0 + 0x12c0;
  if (v2) {
    *(unsigned short *)(v1 + 8) = 1;
    *(uint2 *)(v1 + 6) = ((uint1 *)a1)[1] & 0x1f;
  }
  if (((char *)a1)[2] != '\xff') {
    *(unsigned short *)(a0 + 0x12cc) = 1;
    *(uint2 *)(a0 + 0x12ca) = (uint2)((uint1 *)a1)[2];
  }
  *(unsigned short *)(a0 + 0x12d8) = 1;
  *(uint2 *)(a0 + 0x12d6) = (uint2)(((uint1 *)a1)[3] >> 7);
  *(uint2 *)(a0 + 0x12c2) = (uint2)((uint1 *)a1)[5];
  *(unsigned short *)(a0 + 0x12c4) = 1;
  v1 = ((uint1 *)a1)[6];
  v2 = v1 != 0xff;
  if (v2)
    v1 = a0 + 0x1280;
  if (v2) {
    *(unsigned short *)(v1 + 0x38) = 1;
    *(uint2 *)(v1 + 0x36) = ((uint1 *)a1)[6] + 2000;
  }
  if (((char *)a1)[7] != '\xff') {
    *(unsigned short *)(a0 + 0x12bc) = 1;
    *(uint2 *)(a0 + 0x12ba) = (uint2)((uint1 *)a1)[7];
  }
  if (((char *)a1)[8] != '\xff') {
    *(unsigned short *)(a0 + 0x12c0) = 1;
    *(uint2 *)(a0 + 0x12be) = (uint2)((uint1 *)a1)[8];
  }
  *(unsigned short *)(a0 + 0x12d4) = 1;
  *(uint2 *)(a0 + 0x12d2) = ((uint1 *)a1)[9] & 3;
  return;
}


// Function: CCanGolfWc::DealVehicleWarn @ 0x16e1f8
void CCanGolfWc::DealVehicleWarn(int4 a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)(a0 + 0x12dc),0,0x48);
  *(char *)(a0 + 0x12dc) = 1;
  *(char *)(a0 + 0x12dd) = 1;
  v1 = *a1;
  *(uint1 *)(a0 + 0x12de) = v1;
  if (0x11 <= v1)
    *(char *)(a0 + 0x12de) = 0x10;
  v1 = *(uint1 *)(a0 + 0x12de);
  for (v2 = 0; v2 < (int4)v1; v2 = v2 + 1) {
    a1 = &a1[1];
    *(uint4 *)(a0 + v2 * 4 + 0x12e0) = (uint4)*a1;
  }
  return;
}


// Function: CCanGolfWc::DealStartStopWarn @ 0x16e23c
void CCanGolfWc::DealStartStopWarn(int4 a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)(a0 + 0x1324),0,0x20);
  *(char *)(a0 + 0x1324) = 1;
  *(char *)(a0 + 0x1325) = 1;
  v1 = *a1;
  *(uint1 *)(a0 + 0x1326) = v1;
  if (8 <= v1)
    *(char *)(a0 + 0x1326) = 7;
  v1 = *(uint1 *)(a0 + 0x1326);
  for (v2 = 0; v2 < (int4)v1; v2 = v2 + 1) {
    a1 = &a1[1];
    *(uint4 *)(a0 + v2 * 4 + 0x1328) = (uint4)*a1;
  }
  return;
}


// Function: CCanGolfWc::DealConvWarn @ 0x16e28a
void CCanGolfWc::DealConvWarn(int4 a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)(a0 + 0x1344),0,0x20);
  *(char *)(a0 + 0x1344) = 1;
  *(char *)(a0 + 0x1345) = 1;
  v1 = *a1;
  *(uint1 *)(a0 + 0x1346) = v1;
  if (8 <= v1)
    *(char *)(a0 + 0x1346) = 7;
  v1 = *(uint1 *)(a0 + 0x1346);
  for (v2 = 0; v2 < (int4)v1; v2 = v2 + 1) {
    a1 = &a1[1];
    *(uint4 *)(a0 + v2 * 4 + 0x1348) = (uint4)*a1;
  }
  return;
}


// Function: CCanGolfWc::DealLightInfo @ 0x16e2cc
void CCanGolfWc::DealLightInfo(void *a0,void *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = ((uint1 *)a1)[1] >> 7;
  ((uint4 *)a0)[0x22] = v1;
  if (v1) { // branch-flip
    v1 = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((uint4 *)a0)[0x1a] = ((uint1 *)a1)[1] & 1;
    v1 = (((uint1 *)a1)[1] & 3) >> 1;
  }
  ((uint4 *)a0)[0x19] = v1;
  return;
}


// Function: CCanGolfWc::DealCameraInfo @ 0x16e2f4
void CCanGolfWc::DealCameraInfo(int4 a0,void *a1)
{
  *(char *)(a0 + 0x1364) = 1;
  *(char *)(a0 + 0x1365) = 1;
  *(char *)(a0 + 0x1366) = ((char *)a1)[1];
  *(char *)(a0 + 0x1367) = ((char *)a1)[2];
  *(char *)(a0 + 0x1368) = ((char *)a1)[3];
  *(char *)(a0 + 0x1369) = ((char *)a1)[4];
  return;
}


// Function: CCanGolfWc::DealFwdLightInfo @ 0x16e31c
void CCanGolfWc::DealFwdLightInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1274) = 1;
  *(char *)(a0 + 0x1275) = 1;
  *(uint4 *)(a0 + 0x1278) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x127c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1280) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1284) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1288) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x128c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1290) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1294) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1298) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x129c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x12a0) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x12a4) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x12a8) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x12ac) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x12b0) = (uint4)a1[9];
  return;
}


// Function: CCanGolfWc::DealEleManageInfo @ 0x16e386
void CCanGolfWc::DealEleManageInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x13e8) = 1;
  *(unsigned int *)(a0 + 0x13ec) = 1;
  *(uint4 *)(a0 + 0x13f0) = (uint4)(*a1 >> 7);
  *(unsigned int *)(a0 + 0x1428) = 1;
  *(unsigned int *)(a0 + 0x142c) = 1;
  *(uint4 *)(a0 + 0x1430) = (*a1 & 0x7f) >> 6;
  *(unsigned int *)(a0 + 0x1468) = 1;
  *(unsigned int *)(a0 + 0x146c) = 1;
  *(uint4 *)(a0 + 0x1470) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x13f4) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x13f8) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1400) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1404) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1408) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1414) = (uint4)(a1[4] >> 1);
  *(uint4 *)(a0 + 0x1418) = a1[4] & 1;
  *(uint4 *)(a0 + 0x141c) = (uint4)(a1[5] >> 1);
  *(uint4 *)(a0 + 0x1420) = a1[5] & 1;
  *(uint4 *)(a0 + 0x13fc) = (uint4)(a1[6] >> 7);
  *(uint4 *)(a0 + 0x1410) = a1[6] & 0x7f;
  *(uint4 *)(a0 + 0x1434) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1438) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x1440) = (uint4)(a1[9] >> 7);
  *(uint4 *)(a0 + 0x1444) = (a1[9] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1448) = (a1[9] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1454) = (uint4)(a1[10] >> 1);
  *(uint4 *)(a0 + 0x1458) = a1[10] & 1;
  *(uint4 *)(a0 + 0x145c) = (uint4)(a1[0xb] >> 1);
  *(uint4 *)(a0 + 0x1460) = a1[0xb] & 1;
  *(uint4 *)(a0 + 0x143c) = (uint4)(a1[0xc] >> 7);
  *(uint4 *)(a0 + 0x1450) = a1[0xc] & 0x7f;
  *(uint4 *)(a0 + 0x1474) = (uint4)a1[0xd];
  *(uint4 *)(a0 + 0x1478) = (uint4)a1[0xe];
  *(uint4 *)(a0 + 0x1480) = (uint4)(a1[0xf] >> 7);
  *(uint4 *)(a0 + 0x1484) = (a1[0xf] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1488) = (a1[0xf] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1494) = (uint4)(a1[0x10] >> 1);
  *(uint4 *)(a0 + 0x1498) = a1[0x10] & 1;
  *(uint4 *)(a0 + 0x149c) = (uint4)(a1[0x11] >> 1);
  *(uint4 *)(a0 + 0x14a0) = a1[0x11] & 1;
  *(uint4 *)(a0 + 0x147c) = (uint4)(a1[0x12] >> 7);
  *(uint4 *)(a0 + 0x1490) = a1[0x12] & 0x7f;
  return;
}


// Function: CCanGolfWc::HandleCanCmd @ 0x16e4a2
unsigned int CCanGolfWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x48) { // branch-flip
    if (0x49 <= v1) { // branch-flip
      if (v1 != 0x76) { // branch-flip
        if (0x77 <= v1) { // branch-flip
          if (v1 != 0x88) { // branch-flip
            if (0x89 <= v1) { // branch-flip
              if (v1 != 0xc2) { // branch-flip
                if (0xc3 <= v1) { // branch-flip
                  if (v1 != 0xe8) { // branch-flip
                    if (v1 == 0xf0)
                      _ZN10CCanGolfWc7DealVerEPh(a0,v2,0xf0);
                  }
                  else {
                    _ZN10CCanGolfWc14DealCameraInfoEPh(a0,v2);
                  }
                }
                else if (v1 == 0xc1)
                  _ZN10CCanGolfWc10DealDwInfoEPh(a0,v2);
              }
              else {
                _ZN10CCanGolfWc12Deal_CarTimeEPh(a0,v2);
              }
            }
            else if (v1 != 0x85) { // branch-flip
              if (0x86 <= v1) { // branch-flip
                if (v1 != 0x86) { // branch-flip
                  if (v1 == 0x87)
                    _ZN10CCanGolfWc25DealDrivingMode2SelectionEPh(a0,v2);
                }
                else {
                  _ZN10CCanGolfWc24DealDrivingModeSelectionEPh(a0,v2);
                }
              }
              else if (v1 == 0x77)
                _ZN10CCanGolfWc12DealConvWarnEPh(a0,v2);
            }
            else {
              _ZN10CCanGolfWc13DealSportModeEPh(a0,v2);
            }
          }
          else {
            _ZN10CCanGolfWc25DealDrivingMode3SelectionEPh(a0,v2);
          }
        }
        else if (v1 != 0x67) { // branch-flip
          if (0x68 <= v1) { // branch-flip
            if (v1 != 0x69) { // branch-flip
              if (0x69 <= v1) { // branch-flip
                if (v1 != 0x74) { // branch-flip
                  if (v1 == 0x75)
                    _ZN10CCanGolfWc17DealStartStopWarnEPh(a0,v2);
                }
                else {
                  _ZN10CCanGolfWc15DealVehicleWarnEPh(a0,v2);
                }
              }
              else {
                _ZN10CCanGolfWc14DealLight1InfoEPh(a0,v2);
              }
            }
            else {
              _ZN10CCanGolfWc16DealMirrorWipersEPh(a0,v2);
            }
          }
          else if (v1 != 0x50) { // branch-flip
            if (0x51 <= v1) { // branch-flip
              if (v1 != 100) { // branch-flip
                if (v1 == 0x66)
                  _ZN10CCanGolfWc16DealFwdLightInfoEPh(a0,v2);
              }
              else {
                _ZN10CCanGolfWc21DealOpeningAndClosingEPh(a0,v2);
              }
            }
            else if (v1 == 0x49)
              _ZN10CCanGolfWc19DealMixDriveSetInfoEPh(a0,v2);
          }
          else {
            _ZN10CCanGolfWc17DealEleManageInfoEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanGolfWc14DealLight2InfoEPh(a0,v2);
        }
      }
      else {
        _ZN10CCanGolfWc15DealDisplayInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x1e) { // branch-flip
      if (0x1f <= v1) { // branch-flip
        if (v1 != 0x41) { // branch-flip
          if (0x42 <= v1) { // branch-flip
            if (v1 != 0x45) { // branch-flip
              if (0x46 <= v1) { // branch-flip
                if (v1 != 0x46) { // branch-flip
                  if (v1 == 0x47)
                    _ZN10CCanGolfWc14DealAssistInfoEPh(a0,v2);
                }
                else {
                  _ZN10CCanGolfWc13DealTyresInfoEPh(a0,v2);
                }
              }
              else if (v1 == 0x42)
                _ZN10CCanGolfWc11DealLrRadarEPh(a0,v2,0x42);
            }
            else {
              _ZN10CCanGolfWc22DealParkingManoeuvringEPh(a0,v2);
            }
          }
          else if (v1 != 0x31) { // branch-flip
            if (0x32 <= v1) { // branch-flip
              if (v1 != 0x35) { // branch-flip
                if (v1 == 0x36)
                  _ZN10CCanGolfWc13DealLightInfoEPh(a0,v2);
              }
              else {
                _ZN10CCanGolfWc10DealAcDataEPh(a0,v2);
              }
            }
            else if (v1 == 0x1f)
              _ZN10CCanGolfWc9DealCarIdEPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
          else {
            _ZN10CCanGolfWc6DealACEPh(a0,v2,0x31);
          }
        }
        else {
          _ZN10CCanGolfWc9DealRadarEPh(a0,v2,0x41);
        }
      }
      else if (v1 != 0x15) { // branch-flip
        if (0x16 <= v1) { // branch-flip
          if (v1 != 0x17) { // branch-flip
            if (0x17 <= v1) { // branch-flip
              if (v1 != 0x18) { // branch-flip
                if (v1 == 0x19)
                  _ZN10CCanGolfWc12DealCarInfo2EPh(a0,v2);
              }
              else {
                _ZN10CCanGolfWc11DealMixViewEPh(a0,v2);
              }
            }
            else {
              _ZN10CCanGolfWc17DealConvConsumersEPh(a0,v2);
            }
          }
          else {
            _ZN10CCanGolfWc16DealVehiclePage4EPh(a0,v2);
          }
        }
        else if (v1 != 0x12) { // branch-flip
          if (0x13 <= v1) { // branch-flip
            if (v1 != 0x13) { // branch-flip
              if (v1 == 0x14)
                _ZN10CCanGolfWc16DealVehiclePage2EPh(a0,v2);
            }
            else {
              _ZN10CCanGolfWc16DealVehiclePage1EPh(a0,v2);
            }
          }
          else if (v1 == 0x11)
            _ZN10CCanGolfWc12DealBaseInfoEPh(a0,v2);
        }
        else {
          _ZN10CCanGolfWc12DealCarInfo1EPh(a0,v2,0x12);
        }
      }
      else {
        _ZN10CCanGolfWc16DealVehiclePage3EPh(a0,v2);
      }
    }
    else {
      _ZN10CCanGolfWc12Deal_ServiceEPh(a0,v2);
    }
  }
  else {
    _ZN10CCanGolfWc14DealDirectTpmsEPh(a0,v2,a1,0x48,a3);
  }
  return 0;
}


// Function: CCanGolfWc::SendHostInfo @ 0x16e684
unsigned int CCanGolfWc::SendHostInfo(int4 *a0,unsigned int a1) // ternary
{
  uint1 v1;
  char v10; // stack - 0x40
  char v11 [27]; // stack - 0x3f
  unsigned long long v12;
  int4 v13; // stack - 0x24
  int4 *v2;
  int4 v3; // r0
  int4 v4;
  uint4 v5; // r0
  uint4 v6; // r1
  char *v7; // r1
  int4 v8; // r3
  char v9 [12];
  
  v2 = dat_252818;
  v13 = *dat_252818;
  v12 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v12 < dat_25bd38 + 600) goto label_16e83c;
  v8 = 0;
  dat_25bd38 = (uint4)v12;
  v3 = _Z13Can_GetUIModev((int4)((uint8)v12 >> 0x20));
  memset(&v10,0,0x1a);
  _ZN4CCan9GetBtInfoEv(a0);
  v10 = 0;
  v4 = strlen((char *)&a0[0x2f6]);
  if (0xb <= v4)
    v4 = 0xb;
  memset(v9,0,0xc);
  v1 = *(uint1 *)&a0[0x2f4];
  if (1 < v1) {
    for (; v8 < v4; v8 = v8 + 1) {
      v9[v8] = ((char *)a0)[v8 + 0xbd8];
    }
  }
  sprintf(v11,"%s  %s",*(unsigned int *)((uint4)v1 * 4 + 0x2484f0),v9);
  (**(code **)(*a0 + 0x2c))(a0,0x95,&v10,0x18);
  v10 = (2 <= *(uint1 *)&a0[0x2f4]) ? 0x40 : 0; // branch-flip
  v11[0] = '\0';
  v11[1] = 0;
  v11[2] = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xe6,&v10,4);
  memset(&v10,0,0x1a);
  if (5 <= v3) { // branch-flip
    if (v3 != 5) { // branch-flip
      if (v3 != 0x11) goto label_16e822;
      v7 = "AUDIO OFF";
    }
    else {
      v7 = "A2DP";
    }
label_16e82a:
    strcpy(&v11[1],v7);
  }
  else {
    if (2 <= v3) {
      _ZN4CCan12GetMediaInfoEv(a0);
      v8 = a0[0x1ef];
      if (v3 != 3) { // branch-flip
        if (v3 != 4) { // branch-flip
          if (v8) {
label_16e7da:
            v7 = "%02d:%02d";
            v5 = ((uint1 *)a0)[0x7c9];
            v4 = ((uint1 *)a0)[0x7ca];
            goto label_16e7e2;
          }
          v7 = "DISC";
        }
        else {
          if (v8) goto label_16e7da;
          v7 = "MUSIC";
        }
      }
      else {
        if (v8) goto label_16e7da;
        v7 = "VEDIO";
      }
      goto label_16e82a;
    }
    if (v3 != 1) {
label_16e822:
      v7 = "AUX";
      goto label_16e82a;
    }
    _ZN4CCan12GetRadioInfoEv(a0);
    if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
      sprintf(&v11[1],"%d KHz",a0[0x32b]);
    else {
      v3 = a0[0x32b];
      v7 = "%d.%02d MHz";
      v5 = __aeabi_idiv(v3,100);
      __aeabi_uidivmod(v3,100);
      v4 = v6;
label_16e7e2:
      sprintf(&v11[1],v7,v5,v4);
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v10,0x1a);
label_16e83c:
  if (v13 != *v2)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanGolfWc::SendID3 @ 0x16e890
unsigned int CCanGolfWc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [80];
  char v5;
  char v6 [72];
  char v7 [71];
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(v4,0,0x50);
  memset(&v5,0,0x46);
  memset(v6,0,0x46);
  memset(v4,0,0x50);
  memset(&v5,0,0x46);
  memset(v6,0,0x46);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_16e94e;
      memcpy(v6,a2,0x20);
      _Z13UnicodeToUtf8PcS_h(v7,v6,0);
      v2 = 0x92;
      v3 = *(code **)(*a0 + 0x2c);
    }
    else {
      memcpy(v6,a2,0x20);
      _Z13UnicodeToUtf8PcS_h(v7,v6,0);
      v2 = 0x93;
      v3 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    memcpy(v6,a2,0x20);
    _Z13UnicodeToUtf8PcS_h(v7,v6,0);
    v2 = 0x94;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,&v5,0x19);
label_16e94e:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanGolfWc::SendID3Info @ 0x16e964
unsigned int CCanGolfWc::SendID3Info(int4 *a0)
{
  char *v1;
  char v10 [28];
  char v11 [260];
  char v12 [132];
  unsigned long long v13;
  int4 v14; // stack - 0x24
  int4 *v2;
  uint4 v3; // r0
  uint4 v4; // r0
  unsigned int v5;
  char v6; // r1
  char v7;
  int4 v8; // r5
  char v9 [40];
  
  v2 = dat_252818;
  v14 = *dat_252818;
  v5 = 0;
  if (!a0[0x2d1]) goto label_16eadc;
  v3 = _Z13Can_GetUIModev();
  if (a0[0x591] != v3) {
    v8 = 0;
    *(char *)&a0[0x58f] = 0;
    ((char *)a0)[0x163d] = 0;
    a0[0x591] = v3;
    if (3 <= (uint4)(v3 - 2U)) {
      do {
        v10[v8] = 0x20;
        v8 += 1;
      } while (v8 != 0x19);
      (**(code **)(*a0 + 0x2c))(a0,0x92,v10,0x19);
      _Z5Sleepi(0x14);
      (**(code **)(*a0 + 0x2c))(a0,0x93,v10,0x19);
      _Z5Sleepi(0x14);
      (**(code **)(*a0 + 0x2c))(a0,0x94,v10,0x19);
      _Z5Sleepi(0x14);
    }
  }
  if ((uint4)(v3 - 2U) <= 2) {
    v13 = _ZN4CCan12GetMediaInfoEv(a0);
    v4 = _Z12GetTickCountv((int4)v13,(int4)((uint8)v13 >> 0x20));
    if (a0[0x590] + 300U <= v4) {
      a0[0x590] = v4;
      memset(v9,0,0x28);
      memset(v11,0,0x186);
      memset(v11,0,0x186);
      (*(code *)a0[0x2d1])(v11);
      if ((memcmp((void *)((int4)a0 + 0x14b6),v11,0x186)) || (*(int2 *)&a0[0x1f0] != ((int2 *)a0)[0xb1f])) {
        memcpy((void *)((int4)a0 + 0x14b6),v11,0x186);
        ((char *)a0)[0x163d] = 0;
        *(char *)&a0[0x58f] = 0;
        ((unsigned short *)a0)[0xb1f] = *(unsigned short *)&a0[0x1f0];
      }
      if (((uint1 *)a0)[0x163d] <= 2) {
        __aeabi_uidivmod((uint1)*(char *)&a0[0x58f],3);
        if (v6 != '\x01') { // branch-flip
          if (v6 != '\x02') {
            v7 = 0;
            v1 = &Stack0000000c;
            goto label_16eab0;
          }
          _ZN10CCanGolfWc7SendID3EhPKt(a0,2,v12);
          ((char *)a0)[0x163d] = ((char *)a0)[0x163d] + '\x01';
        }
        else {
          v1 = &Stack0000008e;
          v7 = 1;
label_16eab0:
          _ZN10CCanGolfWc7SendID3EhPKt(a0,(uint1)v7,&v1[-0x1d4]);
        }
        v5 = 1;
        *(char *)&a0[0x58f] = *(char *)&a0[0x58f] + '\x01';
        goto label_16eadc;
      }
    }
  }
  v5 = 0;
label_16eadc:
  if (v14 == *v2)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanGolfWc::SendNaviInfo @ 0x16eaf4
unsigned int CCanGolfWc::SendNaviInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x2e
  char v11; // stack - 0x2d
  char v12; // stack - 0x2c
  char v13; // stack - 0x2b
  char v14; // stack - 0x2a
  char v15; // stack - 0x29
  char v16; // stack - 0x28
  char v17; // stack - 0x27
  char v18; // stack - 0x26
  char v19; // stack - 0x25
  uint4 v2; // r0
  char v20; // stack - 0x24
  char v21; // stack - 0x23
  char v22; // stack - 0x22
  char v23; // stack - 0x21
  char v24; // stack - 0x20
  int4 v25; // stack - 0x14
  unsigned int v3; // r0
  int4 v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  uint4 v7; // r3
  char v8; // stack - 0x30
  char v9; // stack - 0x2f
  
  v1 = dat_252818;
  v25 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bd3c + 1000) {
    v3 = 0;
    goto label_16ecdc;
  }
  dat_25bd3c = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v8,0,0x1a);
  if (a0[0x1fc])
    v8 = 0x80;
  if (a0[0x1fd])
    v9 = 0x80;
  v4 = a0[0x231];
  v7 = v4 * 10;
  v10 = (char)(v7 >> 0x18);
  v11 = (char)(v7 >> 0x10);
  v12 = (char)(v7 >> 8);
  v13 = (char)v7;
  if (v4 <= 299)
    v14 = __aeabi_idiv(v4,3);
  v4 = a0[0x232] * 10;
  v18 = (char)v4;
  v15 = (char)((uint4)v4 >> 0x18);
  v16 = (char)((uint4)v4 >> 0x10);
  v2 = a0[0x200];
  v17 = (char)((uint4)v4 >> 8);
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_16ebee;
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
label_16ebee:
    v19 = 7;
  }
  v4 = a0[0x20e];
  v20 = __aeabi_idiv(v4,0xe10);
  __aeabi_idivmod(v4,0xe10);
  v21 = __aeabi_idiv(v5,0x3c);
  v4 = a0[0x20f];
  v22 = __aeabi_idiv(v4,0xe10);
  __aeabi_idivmod(v4,0xe10);
  v23 = __aeabi_idiv(v6,0x3c);
  v4 = a0[0x233];
  if (v4) {
    if (v4 != 0x14 && v4 != 9) { // branch-flip
      if (v4 != 5) { // branch-flip
        if (v4 != 3) {
          if (v4 != 7) { // branch-flip
            if (v4 != 0x13 && v4 != 8) { // branch-flip
              if (v4 != 6) {
                if (v4 != 2) { // branch-flip
                  if (v4 != 4) { // branch-flip
                    if (v4 != 0xb) { // branch-flip
                      if (v4 != 0x11) { // branch-flip
                        if (v4 != 0xc) {
                          if (v4 != 0x12) { // branch-flip
                            v4 = (v4 != 0xf) ? 9 : 0xe; // branch-flip
                          }
                          else {
                            v4 = 0xd;
                          }
                        }
                      }
                      else {
                        v4 = 0xb;
                      }
                    }
                    else {
                      v4 = 10;
                    }
                  }
                  else {
                    v4 = 8;
                  }
                }
                else {
                  v4 = 7;
                }
              }
            }
            else {
              v4 = 5;
            }
          }
          else {
            v4 = 4;
          }
        }
      }
      else {
        v4 = 2;
      }
    }
    else {
      v4 = 1;
    }
  }
  v24 = (char)v4;
  v3 = (**(code **)(*a0 + 0x2c))(a0,0xe4,&v8,0x13);
label_16ecdc:
  if (v25 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanGolfWc::SendNaviNameInfo @ 0x16ecf4
unsigned int CCanGolfWc::SendNaviNameInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3;
  int4 *v4; // r5
  char v5;
  char v6 [39];
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bd40 + 800 <= v2) { // branch-flip
    v4 = &a0[0x210];
    dat_25bd40 = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v5,0,0x28);
    v3 = 0;
    if (memcmp(&a0[0x592],v4,0x1e)) {
      memcpy(&a0[0x592],v4,0x1e);
      memcpy(v6,v4,0x1e);
      (**(code **)(*a0 + 0x2c))(a0,0xe5,&v5,0x1f);
      v3 = 1;
    }
  }
  else {
    v3 = 0;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanGolfWc::SendSourceInfo @ 0x16ed84
unsigned int CCanGolfWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanGolfWc12SendHostInfoEv(a0);
  _ZN10CCanGolfWc11SendID3InfoEv(a0);
  _ZN10CCanGolfWc12SendNaviInfoEv(a0);
  _ZN10CCanGolfWc16SendNaviNameInfoEv(a0);
  return 0;
}

