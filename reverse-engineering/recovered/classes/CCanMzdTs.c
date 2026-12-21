// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMzdTs::Query @ 0x1c782a
void CCanMzdTs::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,2,a0);
  return;
}


// Function: CCanMzdTs::TouchCmd @ 0x1c788e
void CCanMzdTs::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,5);
  return;
}


// Function: CCanMzdTs::SrcCmd @ 0x1c7842
void CCanMzdTs::SrcCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanMzdTs::CCanMzdTs @ 0x1c72f4
unsigned int * CCanMzdTs::CCanMzdTs(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24fb30;
  _ZN4CCan10SetCanTypeEj(a0,0x13e);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  a0[0x3c8] = 0;
  return a0;
}


// Function: CCanMzdTs::Stop @ 0x1c72ba
unsigned int CCanMzdTs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanMzdTs::~CCanMzdTs @ 0x1c72c4
unsigned int * CCanMzdTs::~CCanMzdTs(unsigned int *a0)
{
  *a0 = 0x24fb30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMzdTs::~CCanMzdTs @ 0x1c72e0
unsigned int CCanMzdTs::~CCanMzdTs(unsigned int a0)
{
  _ZN9CCanMzdTsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMzdTs::DealSWKey @ 0x1c7334
void CCanMzdTs::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x8
{
  int4 v1; // r0
  unsigned int v2;
  bool v3; // tmpcy
  
  v2 = a1;
  v1 = _Z13Can_GetUIModev();
  switch(a1) {
    case 0xf0:
    case 0xf1:
      return;
    case 0xf2:
      v2 = 0x10059;
      if (!a2)
        return;
      break;
    case 0xf3:
      v2 = 0x1005a;
      if (!a2)
        return;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v2);
        return;
      }
      v3 = v1 == 0xc;
      switch(a1) {
        case 1:
          if (v3)
            return;
          v2 = 0x10001;
          break;
        case 2:
          if (v3)
            return;
          v2 = 0x10002;
          break;
        case 3:
        case 0x25:
          v2 = 0x10044;
          break;
        case 4:
        case 0x24:
          v2 = 0x10043;
          break;
        default:
          return;
        case 8:
          if (v3)
            return;
          v2 = 0x10000; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
          return;
        case 0x29:
          v2 = 0x10000;
          break;
        case 9:
        case 0x22:
          v2 = 0x1001b;
          break;
        case 10:
          v2 = 0x10003;
          break;
        case 0xb:
          v2 = 0x10004;
          break;
        case 0x20:
          v2 = 0x10055;
          break;
        case 0x21:
          v2 = 0x10047;
          break;
        case 0x23:
          _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
          return;
        case 0x26:
          v2 = 0x10010;
          break;
        case 0x27:
          v2 = 0x10011;
          break;
        case 0x28:
          v2 = 0x10029;
          break;
        case 0x2a:
          v2 = 0x10023;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanMzdTs::DealInfoUser @ 0x1c7478
void CCanMzdTs::DealInfoUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x3c8]) {
    v1 = ((int4 *)a0)[0x3c8] + -1;
    ((int4 *)a0)[0x3c8] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanMzdTs::DealBaseInfo @ 0x1c7496
void CCanMzdTs::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // ternary
{
  uint1 v1;
  uint1 v2; // r3
  uint4 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf18];
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v2 = *a1 & 0xfc;
  if (v1 != v2) {
    ((uint1 *)a0)[0xf18] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = a1[1] & 1;
  if (a1[1] & 6) { // branch-flip
    ((unsigned int *)a0)[0x3c8] = 0;
    ((uint4 *)a0)[0x19] = (a1[1] & 3) >> 1;
    ((uint4 *)a0)[0x1a] = (a1[1] & 7) >> 2;
  }
  else if (!((int4 *)a0)[0x3c8])
    ((unsigned int *)a0)[0x3c8] = 10;
  ((uint4 *)a0)[0x1b] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x2c] = (a1[1] & 0x1f) >> 4;
  v3 = a1[2] & 0xf;
  if (((a1[2] & 0xf) && (v3 != 1)) && (v3 != 2)) {
    v3 = (v3 != 3) ? 6 : 4; // branch-flip
  }
  ((uint4 *)a0)[0x20] = v3;
  return;
}


// Function: CCanMzdTs::DealObdBaseInfo1 @ 0x1c7568
void CCanMzdTs::DealObdBaseInfo1(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  ((uint4 *)a0)[0xc] = (uint4)a1[3];
  v1 = a1[5];
  v2 = a1[4];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x18] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[6];
  ((int4 *)a0)[0x116] = (char)v1 * 10;
  if (0x4b0 <= (char)v1 * 10 + 399U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanMzdTs::DealObdBaseInfo2 @ 0x1c75dc
void CCanMzdTs::DealObdBaseInfo2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x14] = (uint4)*a1;
  ((uint4 *)a0)[0x2a] = (uint4)a1[1];
  return;
}


// Function: CCanMzdTs::DealSrcInfo @ 0x1c75ee
void CCanMzdTs::DealSrcInfo(unsigned int a0,char *a1)
{
  unsigned int v1; // r1
  
  v1 = 0xd2;
  if (*a1) {
    if (*a1 != '\x01')
      return;
    v1 = 0xd1;
  }
  _ZN4CCan7GotoWinEi(a0,v1); // tail-call
  return;
}


// Function: CCanMzdTs::DealEPS @ 0x1c7600
void CCanMzdTs::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_1c764a;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1c764a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMzdTs::CalcRadar @ 0x1c7678
char CCanMzdTs::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2459e0);
  return 0;
}


// Function: CCanMzdTs::DealRadar @ 0x1c7690
void CCanMzdTs::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN9CCanMzdTs9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN9CCanMzdTs9CalcRadarEh(a0,(uint1)((char *)a1)[2]);
  ((unsigned int *)a0)[0xba] = v2;
  ((unsigned int *)a0)[0xbb] = v2;
  v3 = _ZN9CCanMzdTs9CalcRadarEh(a0,(uint1)((char *)a1)[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xc0] = _ZN9CCanMzdTs9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN9CCanMzdTs9CalcRadarEh(a0,(uint1)((char *)a1)[5]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v3 = _ZN9CCanMzdTs9CalcRadarEh(a0,(uint1)((char *)a1)[6]);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMzdTs::DealVer @ 0x1c772e
void CCanMzdTs::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanMzdTs::HandleCanCmd @ 0x1c777c
unsigned int CCanMzdTs::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 8) {
    _ZN9CCanMzdTs9DealRadarEPh(a0,v2,a1,8,a3);
    return 0;
  }
  if (v1 <= 8) {
    if (v1 == 2) {
      _ZN9CCanMzdTs12DealBaseInfoEPh(a0,v2,2);
      return 0;
    }
    if (v1 != 7) {
      if (v1 != 1)
        return 0;
      _ZN9CCanMzdTs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN9CCanMzdTs7DealEPSEPh();
    return 0;
  }
  if (v1 == 0x31) {
    _ZN9CCanMzdTs16DealObdBaseInfo2EPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x31) {
    if (v1 != 0x30)
      return 0;
    _ZN9CCanMzdTs16DealObdBaseInfo1EPh(a0,v2);
    return 0;
  }
  if (v1 == 0x32) {
    _ZN9CCanMzdTs11DealSrcInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN9CCanMzdTs7DealVerEPh(a0,v2,0x7f);
  return 0;
}


// Function: CCanMzdTs::SyncStart @ 0x1c77ea
void CCanMzdTs::SyncStart(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3c7] + 60000U)
    return;
  a0[0x3c7] = v1;
  v2 = CONCAT31(v2._1_3_,1);
  (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  return;
}


// Function: CCanMzdTs::SendSourceInfo @ 0x1c7818
unsigned int CCanMzdTs::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanMzdTs9SyncStartEv();
  _ZN9CCanMzdTs12DealInfoUserEv(a0);
  return 0;
}


// Function: CCanMzdTs::Start @ 0x1c785a
unsigned int CCanMzdTs::Start(int4 *a0) // return-dupe
{
  unsigned int v1; // r1
  
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x14);
  if (_Z13Can_GetUIModev(v1) == 0xc)
    return 0;
  _ZN9CCanMzdTs6SrcCmdEhh(a0,0,1);
  return 0;
}

