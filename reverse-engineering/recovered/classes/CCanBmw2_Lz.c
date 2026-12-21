// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmw2_Lz::Query @ 0x1b55b0
void CCanBmw2_Lz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBmw2_Lz::CCanBmw2_Lz @ 0x1b51bc
unsigned int * CCanBmw2_Lz::CCanBmw2_Lz(unsigned int *a0)
{
  _ZN10CCanType2DC2Ev(a0);
  *a0 = 0x24ec90;
  _ZN4CCan10SetCanTypeEj(a0,0x115);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  ((char *)a0)[0xf19] = 0;
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  return a0;
}


// Function: CCanBmw2_Lz::~CCanBmw2_Lz @ 0x1b51a8
unsigned int CCanBmw2_Lz::~CCanBmw2_Lz(unsigned int a0)
{
  _ZN11CCanBmw2_LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmw2_Lz::DealVaildInfo @ 0x1b51f8
void CCanBmw2_Lz::DealVaildInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xe] = (uint4)(((uint1 *)a1)[7] >> 7);
  ((uint4 *)a0)[0xf] = (((uint1 *)a1)[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x10] = (((uint1 *)a1)[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x11] = (((uint1 *)a1)[7] & 0x1f) >> 4;
  if (((uint1 *)a0)[0xf18] != (((uint1 *)a1)[7] & 0xf8)) {
    ((uint1 *)a0)[0xf18] = ((uint1 *)a1)[7] & 0xf8;
    _ZN4CCan7GotoWinEi(a0,3); // tail-call
    return;
  }
  return;
}


// Function: CCanBmw2_Lz::DealBaseInfo @ 0x1b523c
void CCanBmw2_Lz::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  int4 v3; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x43] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x1d] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x1c] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x23] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x24] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x19] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x1a] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x20] = (uint4)a1[1];
  ((uint4 *)a0)[0x1b] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x1e] = (a1[2] & 3) >> 1;
  v1 = a1[2];
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint4 *)a0)[0x1f] = v1 & 1;
  ((uint1 *)a0)[0x43a] = a1[3] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  v1 = a1[3];
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf19] != v2) && (((uint1 *)a0)[0xf19] = v2, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80);
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[5])) // branch-flip
    v3 = (uint4)a1[5] * 5 + -400;
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanBmw2_Lz::DealDynmaicMsg @ 0x1b5344
void CCanBmw2_Lz::DealDynmaicMsg(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[0x26] = (uint4)a1[2];
  v1 = a1[3];
  v2 = a1[4];
  ((char *)a0)[0x441] = 1;
  ((int4 *)a0)[0xb] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,(uint4)v1);
  v1 = a1[5];
  ((uint2 *)a0)[0x221] = v1 & 0x7f;
  v2 = a1[5];
  if ((char)v2 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7f);
  if (0x33 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x32;
  else {
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_1b53a6;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1b53a6:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
  }
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[0xb] + ((uint4)a1[10] + (uint4)a1[9] * 0x100) * 0x100;
  return;
}


// Function: CCanBmw2_Lz::CalcRadar @ 0x1b53f2
uint4 CCanBmw2_Lz::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xfc)
    return __aeabi_idiv(a1,0x1c,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanBmw2_Lz::DealRadar @ 0x1b540a
void CCanBmw2_Lz::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanBmw2_Lz9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBmw2_Lz::DealSWKey @ 0x1b54b8
void CCanBmw2_Lz::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) { // branch-flip
    default:
      return;
    case 4:
      v1 = 0x10054;
      break;
    case 0x11:
      v1 = 0x10044;
      break;
    case 0x12:
      v1 = 0x10043;
      break;
    case 0x14:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] < 2)
        return;
      v1 = 0x10003;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBmw2_Lz::DealVer @ 0x1b550c
void CCanBmw2_Lz::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCanBmw2_Lz::HandleCanCmd @ 0x1b555a
unsigned int CCanBmw2_Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x18) {
    _ZN11CCanBmw2_Lz14DealDynmaicMsgEPh(a0,v2,a1,0x18,a3);
    return 0;
  }
  if (0x18 < v1) {
    if (v1 == 0x26) {
      _ZN11CCanBmw2_Lz9DealRadarEPh(a0,v2,0x26);
      return 0;
    }
    if (v1 != 0x30) {
      if (v1 != 0x21)
        return 0;
      _ZN11CCanBmw2_Lz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN11CCanBmw2_Lz7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 == 0x10) {
    _ZN11CCanBmw2_Lz13DealVaildInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x12)
    return 0;
  _ZN11CCanBmw2_Lz12DealBaseInfoEPh(a0,v2);
  return 0;
}


// Function: CCanBmw2_Lz::HostSet @ 0x1b55c4
void CCanBmw2_Lz::HostSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x98,v1,4,a0);
  return;
}


// Function: CCanBmw2_Lz::DealHost @ 0x1b55e8
void CCanBmw2_Lz::DealHost(void *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= ((int4 *)a0)[0x3c7] + 2000U)
    return;
  ((uint4 *)a0)[0x3c7] = v1;
  _ZN11CCanBmw2_Lz7HostSetEhhhh(a0,0x91,0x20,0,0,a1);
  return;
}


// Function: CCanBmw2_Lz::SendSourceInfo @ 0x1b5610
unsigned int CCanBmw2_Lz::SendSourceInfo(void)
{
  _ZN11CCanBmw2_Lz8DealHostEv();
  return 0;
}


// Function: CCanBmw2_Lz::Stop @ 0x1b516e
unsigned int CCanBmw2_Lz::Stop(void)
{
  return 0;
}


// Function: CCanBmw2_Lz::Start @ 0x1b5172
unsigned int CCanBmw2_Lz::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBmw2_Lz::~CCanBmw2_Lz @ 0x1b518c
unsigned int * CCanBmw2_Lz::~CCanBmw2_Lz(unsigned int *a0)
{
  *a0 = 0x24ec90;
  _ZN10CCanType2DD2Ev(a0);
  return a0;
}

