// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBMWX1::Query @ 0x143502
void CCanBMWX1::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBMWX1::EcuSet @ 0x143510
void CCanBMWX1::EcuSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x98,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBMWX1::CCanBMWX1 @ 0x143134
unsigned int * CCanBMWX1::CCanBMWX1(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249d60;
  _ZN4CCan10SetCanTypeEj(a0,0x3d);
  memset(&a0[0x3c6],0,6);
  memset((void *)((int4)a0 + 0xf1e),0,5);
  memset(&a0[0x3c9],0,8);
  memset(&a0[0x3cb],0,6);
  memset(&a0[0x3cd],0,0xc);
  *(char *)&a0[0x3d0] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanBMWX1::DealDriveInfo @ 0x14345c
void CCanBMWX1::DealDriveInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf34] = 1;
  ((char *)a0)[0xf35] = 1;
  ((int4 *)a0)[0x3ce] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x3cf] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanBMWX1::HandleCanCmd @ 0x143486
unsigned int CCanBMWX1::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x1d) {
    _ZN9CCanBMWX18DealTimeEPh(a0,v2,a1,0x1d,a3);
    return 0;
  }
  if (0x1d < v1) {
    if (v1 == 0x24) {
      _ZN9CCanBMWX17DealEPSEPh();
      return 0;
    }
    if (v1 <= 0x24) {
      if (v1 != 0x21)
        return 0;
      _ZN9CCanBMWX19DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 == 0x28) {
      _ZN9CCanBMWX19DealRadarEPh(a0,v2,0x28);
      return 0;
    }
    if (v1 != 0x40)
      return 0;
    _ZN9CCanBMWX113DealDriveInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x11) {
    _ZN9CCanBMWX18DealTripEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x11) {
    if (v1 != 0x10)
      return 0;
    _ZN9CCanBMWX18DealDoorEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x12) {
    _ZN9CCanBMWX112DealCarStateEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x1c)
    return 0;
  _ZN9CCanBMWX18DealDateEPh(a0,v2);
  return 0;
}


// Function: CCanBMWX1::Stop @ 0x1430e0
unsigned int CCanBMWX1::Stop(void)
{
  return 0;
}


// Function: CCanBMWX1::SendSourceInfo @ 0x1430e4
unsigned int CCanBMWX1::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBMWX1::Start @ 0x1430e8
unsigned int CCanBMWX1::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x14);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBMWX1::~CCanBMWX1 @ 0x143104
unsigned int * CCanBMWX1::~CCanBMWX1(unsigned int *a0)
{
  *a0 = 0x249d60;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBMWX1::~CCanBMWX1 @ 0x143120
unsigned int CCanBMWX1::~CCanBMWX1(unsigned int a0)
{
  _ZN9CCanBMWX1D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBMWX1::DealDoor @ 0x1431b0
void CCanBMWX1::DealDoor(void *a0,void *a1) // return-dupe, ternary
{
  uint1 v1;
  uint1 v2;
  char v3; // r2
  uint4 v4; // r3
  
  v1 = ((uint1 *)a1)[1];
  v2 = ((uint1 *)a1)[2];
  v3 = '\0';
  if (v2 & 0x10) {
    v3 = (v2 & 0x40) ? '\0' : '\x01'; // branch-flip
  }
  v2 = v1 & 0xf8 | (uint1)(((~(uint4)v2 & 0xff) >> 7) << 2) | v3 << 1;
  v4 = v2;
  if (((uint1 *)a0)[0xf40] == v4)
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = v1 >> 7;
  ((char *)a0)[0x460] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)((v4 << 0x19) >> 0x1f);
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43c] = (uint1)((v4 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x462] = (uint1)((v4 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v4 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf40] = v2;
  ((uint1 *)a0)[0x43e] = (uint1)((v4 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x463] = (uint1)((v4 << 0x1e) >> 0x1f);
  if (!v4)
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanBMWX1::DealTrip @ 0x143256
void CCanBMWX1::DealTrip(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int2 *)a0)[0x78d] = (uint2)a1[1] + (uint2)*a1 * 0x100;
  ((int2 *)a0)[0x78e] = (uint2)a1[3] + (uint2)a1[2] * 0x100;
  return;
}


// Function: CCanBMWX1::DealCarState @ 0x14327a
void CCanBMWX1::DealCarState(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf1e] = 1;
  ((char *)a0)[0xf1f] = 1;
  ((uint1 *)a0)[0xf20] = *a1 >> 7;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf22] = a1[2];
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[3];
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)a1[3] <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 5;
  return;
}


// Function: CCanBMWX1::DealDate @ 0x1432de
void CCanBMWX1::DealDate(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((int2 *)a0)[0x793] = (uint2)a1[1] + (uint2)*a1 * 0x100;
  ((uint2 *)a0)[0x794] = (uint2)a1[2];
  ((uint2 *)a0)[0x795] = (uint2)a1[3];
  return;
}


// Function: CCanBMWX1::DealTime @ 0x143302
void CCanBMWX1::DealTime(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((uint2 *)a0)[0x797] = (uint2)*a1;
  ((uint2 *)a0)[0x798] = (uint2)a1[1];
  return;
}


// Function: CCanBMWX1::DealSWKey @ 0x14331c
void CCanBMWX1::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10005;
      break;
    case 4:
      v1 = 0x10003;
      break;
    case 5:
      v1 = 0x1001b;
      break;
    case 6:
      v1 = 0x10047;
      break;
    case 7:
      v1 = 0x10043;
      break;
    case 8:
      v1 = 0x10044;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBMWX1::DealEPS @ 0x143374
void CCanBMWX1::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  unsigned int v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1)
    ((int2 *)a0)[0x221] = 0x80 - (uint2)v1;
  if (0x35 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x34;
  else {
    if (-0x34 <= ((int2 *)a0)[0x221]) goto label_1433b2;
    v4 = 0xffcc;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1433b2:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x34,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBMWX1::DealRadar @ 0x1433de
void CCanBMWX1::DealRadar(void *a0,void *a1)
{
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((uint4 *)a0)[0xc0] = (uint4)((uint1 *)a1)[5];
  ((uint4 *)a0)[0xc1] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0xc2] = (uint4)((uint1 *)a1)[7];
  ((uint4 *)a0)[0xc3] = (uint4)((uint1 *)a1)[8];
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((uint4 *)a0)[0xb9] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0xba] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0xbb] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0xbc] = (uint4)((uint1 *)a1)[4];
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}

