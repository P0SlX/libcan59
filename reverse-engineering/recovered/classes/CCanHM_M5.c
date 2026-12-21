// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHM_M5::Query @ 0x13ce2a
void CCanHM_M5::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanHM_M5::CarSet @ 0x13ce0c
void CCanHM_M5::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanHM_M5::CCanHM_M5 @ 0x13c7d4
unsigned int * CCanHM_M5::CCanHM_M5(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2499a0;
  _ZN4CCan10SetCanTypeEj(a0,0x32);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c9] = 0;
  memset((void *)((int4)a0 + 0xf25),0,8);
  memset(&a0[0x3c6],0,0xc);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  return a0;
}


// Function: CCanHM_M5::Stop @ 0x13c780
unsigned int CCanHM_M5::Stop(void)
{
  return 0;
}


// Function: CCanHM_M5::SendSourceInfo @ 0x13c784
unsigned int CCanHM_M5::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHM_M5::Start @ 0x13c788
unsigned int CCanHM_M5::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanHM_M5::~CCanHM_M5 @ 0x13c7a4
unsigned int * CCanHM_M5::~CCanHM_M5(unsigned int *a0)
{
  *a0 = 0x2499a0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHM_M5::~CCanHM_M5 @ 0x13c7c0
unsigned int CCanHM_M5::~CCanHM_M5(unsigned int a0)
{
  _ZN9CCanHM_M5D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHM_M5::DealKey @ 0x13c82c
void CCanHM_M5::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) && (_ZN4CCan9GetBtInfoEv(a0), 1 < ((uint1 *)a0)[0xbd0])) {
        v1 = 0x10004; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
        return;
      }
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0xc:
    case 0xe:
      v1 = 0x10044;
      break;
    case 4:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) || (_ZN4CCan9GetBtInfoEv(a0), ((char *)a0)[0xbd0] != '\x02')) {
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 5:
    case 9:
      v1 = 0x10003;
      break;
    case 6:
    case 8:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 10:
      v1 = 0x10004;
      break;
    case 0xb:
    case 0xd:
      v1 = 0x10043;
      break;
    case 0xf:
      v1 = 0x1002c;
      break;
    default:
      return;
    case 0x17:
      v1 = 0x10047;
      break;
    case 0x18:
      v1 = 0x10035;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanHM_M5::DealCarSet @ 0x13c904
void CCanHM_M5::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  return;
}


// Function: CCanHM_M5::DealBaseInfo @ 0x13c918
void CCanHM_M5::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  if (*a1) {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = *a1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint1 *)a0)[0xf24] != v2) && (((uint1 *)a0)[0xf24] = v2, v1 & 0xfc)) {
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanHM_M5::DealEPS @ 0x13c980
void CCanHM_M5::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  uint2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((uint2 *)a0)[0x221] & 0x1fff;
  ((uint2 *)a0)[0x221] = v2;
  if (0x1801 <= v2)
    ((unsigned short *)a0)[0x221] = 0x1800;
  if ('\0' <= ((char *)a1)[1])
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1800);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHM_M5::DealPanKey @ 0x13c9fc
void CCanHM_M5::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  uint4 v2; // r5
  
  v1 = 0;
  v2 = a1 - 0x21U & 0xff;
  if ((0x10 <= v2) || (v1 = *(unsigned int *)(v2 * 4 + 0x241fe4), !*(char *)(v2 + 0x242024))) {
    if (a2 != 1)
      return;
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      case 2:
        v1 = 0x10043;
        break;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10035;
        break;
      case 5:
        v1 = 0x1001c;
        break;
      case 6:
        v1 = 0x10023;
        break;
      case 7:
        v1 = 0x10034;
        break;
      case 8:
        v1 = 0x10015;
        break;
      case 9:
        v1 = 0x10000;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x10:
        v1 = 0x1000d;
        break;
      case 0x11:
        v1 = 0x1000e;
        break;
      case 0x12:
        v1 = 0x1000f;
        break;
      case 0x13:
        v1 = 0x10006;
        break;
      case 0x14:
      case 0x37:
        v1 = 0x1001b;
        break;
      case 0x15:
        v1 = 0x10019;
        break;
      case 0x16:
        v1 = 0x10025;
        break;
      case 0x17:
        v1 = 0x10026;
        break;
      case 0x18:
        v1 = 0x10027;
        break;
      case 0x19:
        v1 = 0x10028;
        break;
      case 0x20:
        v1 = 0x10029;
        break;
      case 0x25:
        v1 = 0x1002c;
        break;
      case 0x26:
        v1 = 0x10048;
        break;
      case 0x27:
        v1 = 0x10049;
        break;
      case 0x28:
        v1 = 0x10017;
        break;
      case 0x31:
        v1 = 0x10005;
        break;
      case 0x32:
        v1 = 0x10003;
        break;
      case 0x33:
        v1 = 0x10004;
        break;
      case 0x34:
        v1 = 0x10040;
        break;
      case 0x35:
        v1 = 0x1002d;
        break;
      case 0x36:
        v1 = 0x10047;
      
    }
  }
  else if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanHM_M5::Temp2Str @ 0x13cb94
void CCanHM_M5::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  uint4 v4; // r4
  float8 v5;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (!v3) {
    v2 = 0x22c0a5;
    strcpy(v1,v2); // return-dupe
    return;
  }
  if (v3 == 0x1f) {
    v2 = 0x22c0a8;
    strcpy(v1,v2);
    return;
  }
  v4 = v3 - 1;
  if (0x24 <= v4) {
    v2 = 0x22c0ab;
    strcpy(v1,v2);
    return;
  }
  if (0x1c <= v4) { // branch-flip
    if (4 < (uint4)(v3 - 0x20U))
      return;
    if (((int4 *)a0)[0x84]) {
      v2 = 0x22c0ab;
      strcpy(v1,v2);
      return;
    }
    v5 = 14.5;
  }
  else {
    if (((int4 *)a0)[0x84]) {
      v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(((int4 *)a0)[0x84],v3 + 0x3b) }).to;
      v2 = 0x22c0b6;
      sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
      return;
    }
    v5 = 16.0;
  }
  v2 = 0x22c0bc;
  v5 = v5 + (float8)(int8)(int4)v4 * 0.5;
  sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
  return;
}


// Function: CCanHM_M5::DealAC @ 0x13cc58
unsigned int CCanHM_M5::DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    if ('\0' <= (char)*a1)
      return 0;
  }
  else {
    a1[1] = a1[1] & 0xef;
  }
  if (!memcmp(a1,(void *)((int4)a0 + 0xf25),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf25),a1,7);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6f] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x84] = a1[4] & 1;
  ((uint4 *)a0)[0x8f] = (uint4)(a1[6] >> 7);
  _ZN9CCanHM_M58Temp2StrEi(a0,1);
  _ZN9CCanHM_M58Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHM_M5::CalcRadar @ 0x13cd3c
char CCanHM_M5::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 3)
    return __aeabi_idiv(a1 * 10,3,a2,a3,a3);
  return 0;
}


// Function: CCanHM_M5::DealRadar @ 0x13cd54
void CCanHM_M5::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN9CCanHM_M59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanHM_M59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanHM_M59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanHM_M59CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHM_M5::HandleCanCmd @ 0x13cdb4
unsigned int CCanHM_M5::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x21:
      _ZN9CCanHM_M57DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x22:
      _ZN9CCanHM_M510DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x23:
      _ZN9CCanHM_M56DealACEPh(a0,v1);
      return 0;
    case 0x24:
      _ZN9CCanHM_M59DealRadarEPh(a0,v1,a1);
      return 0;
    default:
      return 0;
    case 0x28:
      _ZN9CCanHM_M512DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x30:
      _ZN9CCanHM_M57DealEPSEPh();
      return 0;
    case 0x31:
      _ZN9CCanHM_M510DealCarSetEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x21,a1,a3);
      return 0;
    
  }
}

