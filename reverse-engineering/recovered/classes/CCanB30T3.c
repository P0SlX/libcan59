// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB30T3::Query @ 0x1b8dd4
void CCanB30T3::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanB30T3::CarSet @ 0x1b8dbc
void CCanB30T3::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanB30T3::CCanB30T3 @ 0x1b8af0
unsigned int * CCanB30T3::CCanB30T3(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ef90;
  _ZN4CCan10SetCanTypeEj(a0,0x11e);
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x18);
  memset(&a0[0x3d2],0,0x18);
  memset(&a0[0x3d8],0,8);
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanB30T3::SendSourceInfo @ 0x1b8a96
unsigned int CCanB30T3::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB30T3::Stop @ 0x1b8a9a
unsigned int CCanB30T3::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanB30T3::Start @ 0x1b8aa4
unsigned int CCanB30T3::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanB30T3::~CCanB30T3 @ 0x1b8ac0
unsigned int * CCanB30T3::~CCanB30T3(unsigned int *a0)
{
  *a0 = 0x24ef90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanB30T3::~CCanB30T3 @ 0x1b8adc
unsigned int CCanB30T3::~CCanB30T3(unsigned int a0)
{
  _ZN9CCanB30T3D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB30T3::DealKey @ 0x1b8b50
unsigned int CCanB30T3::DealKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x4
{
  unsigned int v1; // r1
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2) { // branch-flip
      if (a2 != 1)
        return 0;
      switch(a1) {
        case 3:
          v1 = 0x10054;
          break;
        case 4:
          v1 = 0x10005;
          break;
        case 5:
          v1 = 0x10043;
          break;
        case 6:
          v1 = 0x10044;
          break;
        case 7:
          v1 = 0x10003;
          break;
        case 8:
          v1 = 0x10004;
          break;
        default:
          return 0;
        
      }
    }
    else {
      v1 = 0x10002;
      if (!a2)
        return 0;
    }
  }
  else {
    v1 = 0x10001;
    if (!a2)
      return 0;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
  return 0;
}


// Function: CCanB30T3::DealDriveInfo @ 0x1b8bb8
void CCanB30T3::DealDriveInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int4 *)a0)[0x3c7] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3c8] = (uint4)a1[2] + ((uint4)a1[3] + (uint4)a1[4] * 0x100) * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[5] + ((uint4)a1[6] + ((uint4)a1[7] + (uint4)a1[8] * 0x100) * 0x100) * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[0xb];
  return;
}


// Function: CCanB30T3::DealBatInfo @ 0x1b8c0e
void CCanB30T3::DealBatInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf30] = 1;
  ((char *)a0)[0xf31] = 1;
  ((int4 *)a0)[0x3cd] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3ce] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3cf] = a1[4] & 1;
  ((uint4 *)a0)[0x3d0] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[6];
  return;
}


// Function: CCanB30T3::DealTmInfo @ 0x1b8c48
void CCanB30T3::DealTmInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)*a1;
  ((uint4 *)a0)[0x3d4] = (uint4)a1[1];
  ((int4 *)a0)[0x3d5] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3d6] = a1[4] & 1;
  ((int4 *)a0)[0x3d7] = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanB30T3::DealSet @ 0x1b8c82
void CCanB30T3::DealSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  ((uint4 *)a0)[0x3d9] = *a1 & 1;
  return;
}


// Function: CCanB30T3::DealOutTemp @ 0x1b8c98
void CCanB30T3::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r1
  uint4 v2; // r2
  int4 v3; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[0x116] = v2;
  v1 = 1 - v2;
  if (2 <= v2)
    v1 = 0;
  if (0x44c <= v2)
    v1 |= 1;
  v3 = v2 - 400;
  if (v1)
    v3 = -1000;
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanB30T3::DealEPS @ 0x1b8cf0
void CCanB30T3::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if ((int4)((uint4)((uint1 *)a1)[2] << 0x1f) <= -1)
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1b8d40;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1b8d40:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanB30T3::HandleCanCmd @ 0x1b8d60
unsigned int CCanB30T3::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 6) {
    _ZN9CCanB30T37DealEPSEPh(a0,v2,6,a1,a3);
    return 0;
  }
  if (6 < v1) {
    if (v1 == 8) {
      _ZN9CCanB30T311DealOutTempEPh(a0,v2);
      return 0;
    }
    if (8 <= v1) {
      if (v1 != 0x20)
        return 0;
      _ZN9CCanB30T37DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN9CCanB30T37DealSetEPh(a0,v2);
    return 0;
  }
  if (v1 == 4) {
    _ZN9CCanB30T311DealBatInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 4) {
    if (v1 != 3)
      return 0;
    _ZN9CCanB30T313DealDriveInfoEPh(a0,v2);
    return 0;
  }
  _ZN9CCanB30T310DealTmInfoEPh(a0,v2);
  return 0;
}

