// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzSmartOd::CCanBenzSmartOd @ 0x19feb4
unsigned int * CCanBenzSmartOd::CCanBenzSmartOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24daf0;
  _ZN4CCan10SetCanTypeEj(a0,0xe1);
  *(char *)&a0[0x3c6] = 0;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanBenzSmartOd::Stop @ 0x19fe60
unsigned int CCanBenzSmartOd::Stop(void)
{
  return 0;
}


// Function: CCanBenzSmartOd::SendSourceInfo @ 0x19fe64
unsigned int CCanBenzSmartOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBenzSmartOd::Start @ 0x19fe68
unsigned int CCanBenzSmartOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBenzSmartOd::~CCanBenzSmartOd @ 0x19fe84
unsigned int * CCanBenzSmartOd::~CCanBenzSmartOd(unsigned int *a0)
{
  *a0 = 0x24daf0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzSmartOd::~CCanBenzSmartOd @ 0x19fea0
unsigned int CCanBenzSmartOd::~CCanBenzSmartOd(unsigned int a0)
{
  _ZN15CCanBenzSmartOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzSmartOd::DealSWKey @ 0x19fef4
void CCanBenzSmartOd::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 0xb:
        v1 = 0x10044;
        break;
      case 4:
      case 0xc:
        v1 = 0x10043;
        break;
      case 5:
      case 9:
        v1 = 0x10003;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      default:
        return;
      case 10:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanBenzSmartOd::DealBaseInfo @ 0x19ff70
void CCanBenzSmartOd::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[1];
  v2 = v1 & 0xf;
  if ((((uint1 *)a0)[0xf18] != v2) && (((uint1 *)a0)[0xf18] = v2, v1 & 0xf)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzSmartOd::DealEPS @ 0x19ffc0
void CCanBenzSmartOd::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x212;
  if ((0x212 < v2) || (v3 = 0xfdee, v2 <= -0x213))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x212,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzSmartOd::DealCarInfo @ 0x1a002c
void CCanBenzSmartOd::DealCarInfo(void)
{
  return;
}


// Function: CCanBenzSmartOd::DealVer @ 0x1a002e
void CCanBenzSmartOd::DealVer(void *a0,char *a1)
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


// Function: CCanBenzSmartOd::Temp2Str @ 0x1a0068
void CCanBenzSmartOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x11) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanBenzSmartOd::DealAC @ 0x1a00d8
void CCanBenzSmartOd::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN15CCanBenzSmartOd8Temp2StrEi(a0,1);
  _ZN15CCanBenzSmartOd8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf19),a1,3)) && (memcpy((void *)((int4)a0 + 0xf19),a1,3), (int4)((uint4)v1 << 0x1b) <= -1))
    _ZN4CCan8HandleACEv(a0);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  v2 = 1;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (a1[4] != 0xf0) { // branch-flip
    if (a1[4] != 0xf) {
      v3 = -1000;
      goto label_1a01c2;
    }
  }
  else {
    v2 = 0;
  }
  ((unsigned int *)a0)[0x117] = v2;
  v3 = (uint4)a1[3] * 10 + -400;
label_1a01c2:
  ((int4 *)a0)[0x116] = v3;
  return;
}


// Function: CCanBenzSmartOd::HandleCanCmd @ 0x1a01cc
unsigned int CCanBenzSmartOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x26) {
    _ZN15CCanBenzSmartOd7DealEPSEPh(a0,v2,a1,0x26,a3);
    return 0;
  }
  if (0x26 < v1) {
    if (v1 == 0x30) {
      _ZN15CCanBenzSmartOd7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (v1 != 0x41)
      return 0;
    _ZN15CCanBenzSmartOd11DealCarInfoEPh();
    return 0;
  }
  if (v1 == 0x21) {
    _ZN15CCanBenzSmartOd6DealACEPh(a0,v2,0x21);
    return 0;
  }
  if (v1 != 0x24) {
    if (v1 != 0x20)
      return 0;
    _ZN15CCanBenzSmartOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN15CCanBenzSmartOd12DealBaseInfoEPh(a0,v2);
  return 0;
}


// Function: CCanBenzSmartOd::Query @ 0x1a021c
void CCanBenzSmartOd::Query(void)
{
  return;
}

