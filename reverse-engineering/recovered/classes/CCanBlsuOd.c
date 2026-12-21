// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBlsuOd::AvmSet @ 0x1ac382
void CCanBlsuOd::AvmSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v1,1,a0);
  return;
}


// Function: CCanBlsuOd::AvmSet2 @ 0x1ac396
void CCanBlsuOd::AvmSet2(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,1,a0);
  return;
}


// Function: CCanBlsuOd::Query @ 0x1ac3c2
void CCanBlsuOd::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanBlsuOd::AvmTouch @ 0x1ac3aa
void CCanBlsuOd::AvmTouch(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x93,&v1,2,a0);
  return;
}


// Function: CCanBlsuOd::CCanBlsuOd @ 0x1abe00
unsigned int * CCanBlsuOd::CCanBlsuOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e630;
  _ZN4CCan10SetCanTypeEj(a0,0x103);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c9] = 0;
  memset((void *)((int4)a0 + 0xf25),0,8);
  memset(&a0[0x3c6],0,0xc);
  return a0;
}


// Function: CCanBlsuOd::Start @ 0x1abdbc
unsigned int CCanBlsuOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBlsuOd::Stop @ 0x1abdc8
unsigned int CCanBlsuOd::Stop(void)
{
  return 0;
}


// Function: CCanBlsuOd::SendSourceInfo @ 0x1abdcc
unsigned int CCanBlsuOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBlsuOd::~CCanBlsuOd @ 0x1abdd0
unsigned int * CCanBlsuOd::~CCanBlsuOd(unsigned int *a0)
{
  *a0 = 0x24e630;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBlsuOd::~CCanBlsuOd @ 0x1abdec
unsigned int CCanBlsuOd::~CCanBlsuOd(unsigned int a0)
{
  _ZN10CCanBlsuOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBlsuOd::DealSWKey @ 0x1abe54
void CCanBlsuOd::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint1 v3;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv();
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = ((uint1 *)a0)[0xbd0];
      if (v1 == 1) goto label_1abedc;
      if (v3 == 2) {
        v2 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
        return;
      }
      v2 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = ((uint1 *)a0)[0xbd0];
      if (v1 == 1) goto label_1abef2;
      if (v3 <= 1) {
        v2 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10004; // return-dupe
      break;
    case 5:
      _ZN4CCan9GetBtInfoEv();
      v3 = ((uint1 *)a0)[0xbd0];
label_1abedc:
      if (2 <= v3) {
        v2 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10044;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      v3 = ((uint1 *)a0)[0xbd0];
label_1abef2:
      if (v3 != 2) {
        v2 = 0x10043;
        break;
      }
      v2 = 0x10003;
      break;
    case 7:
      v2 = 0x10005;
      break;
    default:
      return;
    case 0x16:
      v2 = 0x10000;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanBlsuOd::DealPKey @ 0x1abf2c
void CCanBlsuOd::DealPKey(void *a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (a1 != 0x10) { // branch-flip
    if (a1 == 0x11) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x10001;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10047;
        break;
      case 2:
        v1 = 0x10000;
        break;
      case 3:
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
        return;
      case 4:
        v1 = 0x1001b;
        break;
      case 5:
        v1 = 0x1002c;
        break;
      case 6:
        _ZN4CCan9GetBtInfoEv(a0);
        if (((char *)a0)[0xbd0] != '\x02')
          return;
        v1 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
        return;
      case 0x13:
        v1 = 0x10003;
        break;
      case 7:
        v1 = 0x10043;
        break;
      case 8:
        v1 = 0x10044;
        break;
      case 9:
        v1 = 0x10014;
        break;
      default:
        return;
      case 0x12:
        v1 = 0x10034;
        break;
      case 0x14:
        v1 = 0x10004;
        break;
      case 0x15:
        v1 = 0x10035;
        break;
      case 0x16:
        v1 = 0x10054;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanBlsuOd::Temp2Str @ 0x1ac030
void CCanBlsuOd::Temp2Str(void *a0,int4 a1) // ternary
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x1f) { // branch-flip
    if (v3) {
      if (((int4 *)a0)[0x84]) { // branch-flip
        v4 = (5 <= (uint4)(v3 - 0x20U)) ? 15.5 : 14.0; // branch-flip
        v2 = 0x22c0bc;
        v4 = v4 + (float8)(int8)v3 * 0.5;
      }
      else {
        v4 = ((union { unsigned long long from; double to; }){ .from = (uint8)(v3 + 0x3b) }).to;
        v2 = 0x22c0b6;
      }
      sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a5;
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanBlsuOd::DealAC @ 0x1ac0b0
void CCanBlsuOd::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  _ZN10CCanBlsuOd8Temp2StrEi(a0,1);
  _ZN10CCanBlsuOd8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf25),a1,5)) && (memcpy((void *)((int4)a0 + 0xf25),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBlsuOd::CalcRadar @ 0x1ac17a
unsigned int CCanBlsuOd::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (3 < (a1 - 1U & 0xffU))
    return 0;
  if (a1 == 1)
    return 9;
  if (a1 == 2)
    return 6;
  if (a1 != 3)
    return 1;
  return 3;
}


// Function: CCanBlsuOd::DealRadar @ 0x1ac1a0
void CCanBlsuOd::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanBlsuOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanBlsuOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanBlsuOd9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanBlsuOd9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBlsuOd::DealEPS @ 0x1ac1fc
void CCanBlsuOd::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v3 = 0x13ff;
  v1 = ((int2 *)a0)[0x221] + -0x1f00;
  ((int2 *)a0)[0x221] = v1;
  v2 = v1;
  if ((0x13ff < v2) || (v3 = 0xec01, v2 <= -0x1400))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x13ff,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBlsuOd::DealBaseInfo @ 0x1ac274
void CCanBlsuOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf24] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf24] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBlsuOd::DealAvmInfo @ 0x1ac2d4
void CCanBlsuOd::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  return;
}


// Function: CCanBlsuOd::DealVer @ 0x1ac2e6
void CCanBlsuOd::DealVer(void *a0,char *a1)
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


// Function: CCanBlsuOd::HandleCanCmd @ 0x1ac31e
unsigned int CCanBlsuOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN10CCanBlsuOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN10CCanBlsuOd8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN10CCanBlsuOd12DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x25:
      _ZN10CCanBlsuOd6DealACEPh(a0,v1,a1);
      return 0;
    case 0x26:
      _ZN10CCanBlsuOd11DealAvmInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x29:
      _ZN10CCanBlsuOd7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN10CCanBlsuOd7DealVerEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN10CCanBlsuOd9DealRadarEPhi(a0,v1,v2);
  return 0;
}

