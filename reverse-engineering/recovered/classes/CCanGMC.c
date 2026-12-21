// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGMC::CCanGMC @ 0x161ab0
unsigned int * CCanGMC::CCanGMC(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b4b0;
  _ZN4CCan10SetCanTypeEj(a0,0x7d);
  *(char *)&a0[0x3ca] = 0;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanGMC::Stop @ 0x161a60
unsigned int CCanGMC::Stop(void)
{
  return 0;
}


// Function: CCanGMC::Start @ 0x161a64
unsigned int CCanGMC::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanGMC::~CCanGMC @ 0x161a80
unsigned int * CCanGMC::~CCanGMC(unsigned int *a0)
{
  *a0 = 0x24b4b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGMC::~CCanGMC @ 0x161a9c
unsigned int CCanGMC::~CCanGMC(unsigned int a0)
{
  _ZN7CCanGMCD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGMC::DealSWKey @ 0x161af4
void CCanGMC::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 0x14:
        v1 = 0x10044;
        break;
      case 4:
      case 0x13:
        v1 = 0x10043;
        break;
      case 5:
        v1 = 0x10000;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0x12:
        v1 = 0x1002c;
        break;
      case 0x18:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanGMC::DealBaseInfo @ 0x161b94
void CCanGMC::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    v1 = *a1 & 0xfc;
    if (((uint1 *)a0)[0xf18] != v1) {
      ((char *)a0)[0xf18] = (char)v1;
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanGMC::DealOutTemp @ 0x161bf8
void CCanGMC::DealOutTemp(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  
  v1 = a1[1];
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (v1 & 1) {
    ((unsigned int *)a0)[0x117] = 1;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = *a1;
    ((uint4 *)a0)[0x116] = (uint4)v2;
    if ((int4)((uint4)v1 << 0x1e) <= -1)
      ((int4 *)a0)[0x116] = -(uint4)v2;
    ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
    return;
  }
  v2 = *a1;
  if (0x7f <= (int4)(char)v2 + 0x28U)
    return;
  ((uint4 *)a0)[0x117] = v1 & 1;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (char)v2 * 10;
  return;
}


// Function: CCanGMC::DealEPS @ 0x161c64
void CCanGMC::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1f41 <= v1) // branch-flip
    v2 = 8000;
  else {
    if (-8000 <= v1) goto label_161cae;
    v2 = 0xe0c0;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_161cae:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,8000);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGMC::DealOnStar @ 0x161cdc
void CCanGMC::DealOnStar(unsigned int a0,char *a1)
{
  unsigned int v1; // r1
  
  v1 = 0xbe;
  if (!*a1)
    v1 = 0xbd;
  _ZN4CCan7GotoWinEi(a0,v1); // tail-call
  return;
}


// Function: CCanGMC::HandleCanCmd @ 0x161ce8
unsigned int CCanGMC::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN7CCanGMC11DealOutTempEPh(a0,v2,a1,0x27,a3);
    return 0;
  }
  if (0x27 < v1) {
    if (v1 == 0x29) {
      _ZN7CCanGMC7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x39)
      return 0;
    _ZN7CCanGMC10DealOnStarEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN7CCanGMC9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN7CCanGMC12DealBaseInfoEPh(a0,v2);
  return 0;
}


// Function: CCanGMC::Query @ 0x161d2e
void CCanGMC::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanGMC::QueryEPS @ 0x161d40
void CCanGMC::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN7CCanGMC5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanGMC::SendSourceInfo @ 0x161d80
unsigned int CCanGMC::SendSourceInfo(unsigned int a0)
{
  _ZN7CCanGMC8QueryEPSEv(a0);
  return 0;
}

