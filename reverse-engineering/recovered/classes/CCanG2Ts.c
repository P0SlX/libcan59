// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanG2Ts::CCanG2Ts @ 0x1fb080
unsigned int * CCanG2Ts::CCanG2Ts(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252470;
  _ZN4CCan10SetCanTypeEj(a0,0x1ae);
  memset(&a0[0x3c6],0,0x16);
  memset(&a0[0x3cc],0,0x14);
  memset(&a0[0x3d1],0,5);
  memset((void *)((int4)a0 + 0xf49),0,9);
  memset((void *)((int4)a0 + 0xf52),0,8);
  a0[0x3d7] = 0;
  a0[0x3d8] = 0;
  return a0;
}


// Function: CCanG2Ts::AirCmd @ 0x1fb6d0
void CCanG2Ts::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v1,2,a0);
  return;
}


// Function: CCanG2Ts::KeyCmd @ 0x1fb6b8
void CCanG2Ts::KeyCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,2,a0);
  return;
}


// Function: CCanG2Ts::Query @ 0x1fb5c6
void CCanG2Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanG2Ts::Stop @ 0x1fb028
unsigned int CCanG2Ts::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 1;
}


// Function: CCanG2Ts::Start @ 0x1fb032
unsigned int CCanG2Ts::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanG2Ts::~CCanG2Ts @ 0x1fb050
unsigned int * CCanG2Ts::~CCanG2Ts(unsigned int *a0)
{
  *a0 = 0x252470;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanG2Ts::~CCanG2Ts @ 0x1fb06c
unsigned int CCanG2Ts::~CCanG2Ts(unsigned int a0)
{
  _ZN8CCanG2TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanG2Ts::DealKeyInfo @ 0x1fb0f0
void CCanG2Ts::DealKeyInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf20] = *a1 >> 7;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  return;
}


// Function: CCanG2Ts::DealDriveInfo @ 0x1fb1c4
void CCanG2Ts::DealDriveInfo(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xf30] = 1;
  ((char *)a0)[0xf31] = 1;
  ((int4 *)a0)[0x3cd] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint1 *)a0)[0xf38] = a1[2];
  ((uint1 *)a0)[0xf39] = a1[3];
  ((uint1 *)a0)[0xf3a] = a1[4];
  ((uint1 *)a0)[0xf3b] = a1[5];
  ((uint1 *)a0)[0xf3c] = a1[6];
  ((uint1 *)a0)[0xf3d] = a1[7];
  ((uint1 *)a0)[0xf3e] = a1[8];
  ((uint1 *)a0)[0xf3f] = a1[9];
  ((uint1 *)a0)[0xf40] = a1[10];
  ((uint1 *)a0)[0xf41] = a1[0xb];
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[0xb])) // branch-flip
    v1 = (uint4)a1[0xb] * 10 + -400;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  return;
}


// Function: CCanG2Ts::DealBaseInfo @ 0x1fb24c
void CCanG2Ts::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r2
  
  ((char *)a0)[0xf44] = 1;
  ((char *)a0)[0xf45] = 1;
  v1 = *a1;
  ((uint1 *)a0)[0xf46] = v1;
  if (dat_25ae68 != v1) {
    dat_25ae68 = (uint4)v1;
    _ZN4CCan7GotoWinEi(a0,0xd3);
  }
  ((uint1 *)a0)[0xf47] = a1[1];
  v2 = a1[2];
  ((uint1 *)a0)[0xf48] = a1[2];
  if (dat_25c134 != v2) {
    dat_25c134 = v2;
    _ZN4CCan7GotoWinEi(a0,0xdb,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanG2Ts::DealTimeInfo @ 0x1fb2a4
void CCanG2Ts::DealTimeInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r1
  uint4 v2; // r2
  int4 v3; // r2
  int2 v4; // stack - 0x28
  uint2 v5; // stack - 0x26
  uint2 v6; // stack - 0x22
  uint2 v7; // stack - 0x20
  uint2 v8; // stack - 0x1e
  uint2 v9; // stack - 0x1c
  
  ((char *)a0)[0xf49] = 1;
  ((char *)a0)[0xf4a] = 1;
  ((uint1 *)a0)[0xf4b] = *a1;
  ((uint1 *)a0)[0xf4c] = a1[1];
  ((uint1 *)a0)[0xf4d] = a1[2];
  ((uint1 *)a0)[0xf4e] = a1[3];
  ((uint1 *)a0)[0xf4f] = a1[4];
  ((uint1 *)a0)[0xf50] = a1[5];
  ((uint1 *)a0)[0xf51] = a1[6];
  _Z12GetLocalTimeP11_SYSTEMTIME(&v4);
  v2 = (uint4)v7 * 0xe10 + (uint4)v8 * 0x3c + (uint4)v9;
  v1 = (uint4)a1[3] * 0xe10 + (uint4)a1[4] * 0x3c + (uint4)a1[5];
  if (v2 <= v1) // branch-flip
    v3 = v1 - v2;
  else {
    v3 = v2 - v1;
  }
  if (((v4 == (uint2)(*a1 + 2000)) && (v5 == a1[1])) && (v3 <= 10 && v6 == a1[2]))
    return;
  _Z16Can_SoToArmClockiiiiii((uint2)(*a1 + 2000),a1[1],a1[2],(uint4)a1[3],(uint4)a1[4],(uint4)a1[5]);
  return;
}


// Function: CCanG2Ts::Deal_SWKey @ 0x1fb358
void CCanG2Ts::Deal_SWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2, ternary x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10000;
        break;
      case 4:
        v1 = 0x10005;
        break;
      case 5:
        _ZN4CCan9GetBtInfoEv();
        v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
        break;
      case 6:
        _ZN4CCan9GetBtInfoEv();
        v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
        break;
      case 7:
        v1 = 0x10054;
        break;
      default:
        return;
      case 0xd:
        v1 = 0x10047;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
  return;
}


// Function: CCanG2Ts::Temp2Str @ 0x1fb400
unsigned int CCanG2Ts::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0x12) { // branch-flip
    if (v3 != 0x20) {
      sprintf(v1,"%d℃",a3);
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


// Function: CCanG2Ts::Deal_AC @ 0x1fb44c
void CCanG2Ts::Deal_AC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  if ((*a1 & 3) == 1)
    ((unsigned int *)a0)[0x62] = 1;
  if ((*a1 & 0xf) >> 2 == 1)
    ((unsigned int *)a0)[0x66] = 1;
  if (*a1 >> 6 == 1)
    ((unsigned int *)a0)[0x6c] = 1;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  v1 = a1[1] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) goto label_1fb4d4;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1fb4d4;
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
label_1fb4d4:
  if (!(a1[2] & 3))
    ((unsigned int *)a0)[100] = 1;
  if ((a1[2] & 0xf) >> 2 == 1)
    ((unsigned int *)a0)[99] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanG2Ts8Temp2StrEi(a0,1);
  _ZN8CCanG2Ts8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x94] = (uint4)a1[4];
  if (memcmp((void *)((int4)a0 + 0xf52),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf52),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanG2Ts::DealVer @ 0x1fb538
void CCanG2Ts::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanG2Ts::HandleCanCmd @ 0x1fb570
unsigned int CCanG2Ts::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN8CCanG2Ts7Deal_ACEPh(a0,v2,a1,0x24,a3);
    return 1;
  }
  if (0x24 < v1) {
    if (v1 == 0x26) {
      _ZN8CCanG2Ts12DealTimeInfoEPh(a0,v2);
      return 1;
    }
    if (0x26 <= v1) {
      if (v1 != 0x7f)
        return 1;
      _ZN8CCanG2Ts7DealVerEPh(a0,v2,0x7f);
      return 1;
    }
    _ZN8CCanG2Ts12DealBaseInfoEPh(a0,v2,v1);
    return 1;
  }
  if (v1 == 0x22) {
    _ZN8CCanG2Ts11DealKeyInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x22) {
    if (v1 != 0x21)
      return 1;
    _ZN8CCanG2Ts10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  _ZN8CCanG2Ts13DealDriveInfoEPh(a0,v2);
  return 1;
}


// Function: CCanG2Ts::Timer @ 0x1fb5de
void CCanG2Ts::Timer(void *a0) // return-dupe x3
{
  uint4 v1; // r3
  
  switch(((unsigned int *)a0)[0x3d8]) {
    case 0:
      if (!((int4 *)a0)[0xd4]) {
        _ZN8CCanG2Ts5QueryEhh(a0,0x7f);
        ((int4 *)a0)[0x3d7] = ((int4 *)a0)[0x3d7] + 1;
      }
      v1 = ((uint4 *)a0)[0xd4];
      break;
    case 1:
      if (!((char *)a0)[0xf19]) {
        _ZN8CCanG2Ts5QueryEhh(a0,0x22);
        ((int4 *)a0)[0x3d7] = ((int4 *)a0)[0x3d7] + 1;
      }
      v1 = ((uint1 *)a0)[0xf19];
      break;
    case 2:
      if (!((char *)a0)[0xf31]) {
        _ZN8CCanG2Ts5QueryEhh(a0,0x23);
        ((int4 *)a0)[0x3d7] = ((int4 *)a0)[0x3d7] + 1;
      }
      v1 = ((uint1 *)a0)[0xf31];
      break;
    case 3:
      if (!((char *)a0)[0xf45]) {
        _ZN8CCanG2Ts5QueryEhh(a0,0x25);
        ((int4 *)a0)[0x3d7] = ((int4 *)a0)[0x3d7] + 1;
      }
      v1 = ((uint1 *)a0)[0xf45];
      break;
    case 4:
      if (!((char *)a0)[0xf4a]) {
        _ZN8CCanG2Ts5QueryEhh(a0,0x26);
        ((int4 *)a0)[0x3d7] = ((int4 *)a0)[0x3d7] + 1;
      }
      if ((!((char *)a0)[0xf4a]) && (((uint4 *)a0)[0x3d7] <= 3))
        return;
      ((unsigned int *)a0)[0x3d8] = 0;
      ((unsigned int *)a0)[0x3d7] = 0;
      return;
    default:
      return;
    
  }
  if ((!v1) && (((uint4 *)a0)[0x3d7] <= 3))
    return;
  ((int4 *)a0)[0x3d8] = ((int4 *)a0)[0x3d8] + 1;
  ((unsigned int *)a0)[0x3d7] = 0;
  return;
}


// Function: CCanG2Ts::SendSourceInfo @ 0x1fb6ae
unsigned int CCanG2Ts::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanG2Ts5TimerEv(a0);
  return 1;
}

