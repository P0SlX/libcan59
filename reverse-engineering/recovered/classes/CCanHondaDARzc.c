// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaDARzc::QueryData @ 0x1b9c6c
void CCanHondaDARzc::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanHondaDARzc::CarSet @ 0x1ba0b4
void CCanHondaDARzc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanHondaDARzc::AvmTouch @ 0x1ba136
void CCanHondaDARzc::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,6);
  return;
}


// Function: CCanHondaDARzc::AmpSet @ 0x1bac06
void CCanHondaDARzc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanHondaDARzc::CCanHondaDARzc @ 0x1b924c
unsigned int * CCanHondaDARzc::CCanHondaDARzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f050;
  _ZN4CCan10SetCanTypeEj(a0,0x120);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x13);
  memset(&a0[0x10e],0,8);
  memset(&a0[0x3c6],0,0x38);
  memset(&a0[0x3d4],0,0x30);
  memset(&a0[0x3e0],0,0xc);
  memset(&a0[0x467],0,0x1c);
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x471],0,0x10);
  a0[0x10b] = 1;
  a0[0x46e] = 0;
  a0[0x46f] = 0;
  memset(&a0[0x470],0,4);
  memset(&a0[0x3e3],0,0x14);
  memset(&a0[1000],0,0x18);
  memset(&a0[0x3ee],0,0x17c);
  memset(&a0[0x455],0,0x1c);
  memset(&a0[0x44d],0,0x20);
  memset(&a0[0x45c],0,0x2c);
  memset(&a0[0x479],0,0x186);
  a0[0x476] = 0;
  *(unsigned short *)&a0[0x478] = 0;
  a0[0x477] = 0;
  ((char *)a0)[0x11e2] = 0;
  ((char *)a0)[0x11e3] = 0;
  a0[0x4db] = 0;
  a0[0x4dc] = 0;
  *(char *)&a0[0x4dd] = 0;
  ((char *)a0)[0x1375] = 0;
  return a0;
}


// Function: CCanHondaDARzc::FwdCmd @ 0x1bac2a
void CCanHondaDARzc::FwdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,200,a1,a2,a3);
  return;
}


// Function: CCanHondaDARzc::SpeakCmd @ 0x1bac18
void CCanHondaDARzc::SpeakCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x87,a1,a2,a3);
  return;
}


// Function: CCanHondaDARzc::Stop @ 0x1b9212
unsigned int CCanHondaDARzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanHondaDARzc::~CCanHondaDARzc @ 0x1b921c
unsigned int * CCanHondaDARzc::~CCanHondaDARzc(unsigned int *a0)
{
  *a0 = 0x24f050;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaDARzc::~CCanHondaDARzc @ 0x1b9238
unsigned int CCanHondaDARzc::~CCanHondaDARzc(unsigned int a0)
{
  _ZN14CCanHondaDARzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaDARzc::DealMode @ 0x1b9374
void CCanHondaDARzc::DealMode(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r0
  
  v1 = *a1;
  if (v1 != 0x22) { // branch-flip
    if (0x23 <= v1) { // branch-flip
      if (v1 != 0x24) { // branch-flip
        if (0x24 <= v1) {
          if (v1 == 0x25) {
            _ZN4CCan15HandleKeyDirectEi(a0,0x1001c); // tail-call
            return;
          }
          return;
        }
        v2 = 7;
      }
      else {
        v2 = 8;
      }
    }
    else if (v1 != 0x20) { // branch-flip
      if (0x21 <= v1) // branch-flip
        v2 = 2;
      else {
        v2 = 0x10;
        if (v1)
          return;
      }
    }
    else {
      v2 = 1;
    }
  }
  else {
    v2 = 5;
  }
  _Z14Can_TurnToModei(v2); // tail-call
  return;
}


// Function: CCanHondaDARzc::DealTftData @ 0x1b93b8
void CCanHondaDARzc::DealTftData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1134) = 1;
  *(unsigned int *)(a0 + 0x1138) = 1;
  *(uint4 *)(a0 + 0x113c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1140) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1144) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1148) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x114c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1150) = (uint4)a1[5];
  return;
}


// Function: CCanHondaDARzc::DealPwData @ 0x1b93e0
void CCanHondaDARzc::DealPwData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1154) = 1;
  *(unsigned int *)(a0 + 0x1158) = 1;
  *(uint4 *)(a0 + 0x115c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1160) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1164) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1168) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x116c) = a1[1] & 0xf;
  return;
}


// Function: CCanHondaDARzc::DealCarInfo @ 0x1b9416
void CCanHondaDARzc::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0xfb8),0,0x17c);
  ((uint4 *)a0)[0x3f0] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3f1] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f2] = *a1 & 0xf;
  ((unsigned int *)a0)[0x3ee] = 1;
  ((unsigned int *)a0)[0x3ef] = 1;
  ((uint4 *)a0)[0x3f5] = (a1[1] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3f6] = (a1[1] & 0xf) >> 2;
  v1 = a1[1];
  ((unsigned int *)a0)[0x3f3] = 1;
  ((unsigned int *)a0)[0x3f4] = 1;
  ((uint4 *)a0)[0x3f7] = v1 & 3;
  ((uint4 *)a0)[0x3fa] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3fb] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fc] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3fd] = (a1[2] & 0xf) >> 2;
  v1 = a1[2];
  ((unsigned int *)a0)[0x3f8] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  ((uint4 *)a0)[0x3fe] = v1 & 3;
  ((uint4 *)a0)[0x401] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x402] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x403] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x404] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x405] = a1[3] & 7;
  ((unsigned int *)a0)[0x3ff] = 1;
  ((unsigned int *)a0)[0x400] = 1;
  ((uint4 *)a0)[0x408] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x409] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x40a] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40b] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x40c] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x40d] = (a1[4] & 3) >> 1;
  v1 = a1[4];
  ((unsigned int *)a0)[0x406] = 1;
  ((unsigned int *)a0)[0x407] = 1;
  ((uint4 *)a0)[0x40e] = v1 & 1;
  ((uint4 *)a0)[0x411] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x412] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x413] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x414] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x415] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x416] = a1[5] & 3;
  ((unsigned int *)a0)[0x40f] = 1;
  ((unsigned int *)a0)[0x410] = 1;
  ((unsigned int *)a0)[0x417] = 1;
  ((unsigned int *)a0)[0x418] = 1;
  ((uint4 *)a0)[0x419] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x41a] = (a1[6] & 0x7f) >> 5;
  ((uint4 *)a0)[0x41b] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x41c] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x420] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x421] = (a1[6] & 3) >> 1;
  v1 = a1[6];
  ((unsigned int *)a0)[0x423] = 1;
  ((unsigned int *)a0)[0x424] = 1;
  ((uint4 *)a0)[0x422] = v1 & 1;
  ((uint4 *)a0)[0x425] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x426] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x427] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x428] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x429] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x42a] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x42b] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x41d] = a1[7] & 1;
  ((unsigned int *)a0)[0x42c] = 1;
  ((unsigned int *)a0)[0x42d] = 1;
  ((uint4 *)a0)[0x42e] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x42f] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x430] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x431] = (a1[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x44a] = (a1[8] & 0xf) >> 3;
  ((uint4 *)a0)[1099] = a1[8] & 3;
  ((unsigned int *)a0)[0x432] = 1;
  ((unsigned int *)a0)[0x433] = 1;
  ((uint4 *)a0)[0x434] = (uint4)(a1[9] >> 6);
  ((uint4 *)a0)[0x435] = (a1[9] & 0x3f) >> 4;
  ((uint4 *)a0)[0x436] = (a1[9] & 0xf) >> 3;
  ((uint4 *)a0)[0x437] = (a1[9] & 7) >> 2;
  ((uint4 *)a0)[0x438] = (a1[9] & 3) >> 1;
  v1 = a1[9];
  ((unsigned int *)a0)[0x43a] = 1;
  ((unsigned int *)a0)[0x43b] = 1;
  ((uint4 *)a0)[0x439] = v1 & 1;
  ((uint4 *)a0)[0x43c] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x43d] = (a1[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x43e] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x43f] = (a1[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0x440] = (a1[10] & 0xf) >> 3;
  ((uint4 *)a0)[0x441] = (a1[10] & 7) >> 2;
  v1 = a1[10];
  ((unsigned int *)a0)[0x442] = 1;
  ((unsigned int *)a0)[0x443] = 1;
  ((uint4 *)a0)[0x44c] = v1 & 3;
  ((uint4 *)a0)[0x444] = (uint4)(a1[0xb] >> 5);
  ((uint4 *)a0)[0x445] = (a1[0xb] & 0x1f) >> 4;
  ((uint4 *)a0)[0x446] = (a1[0xb] & 0xf) >> 3;
  ((uint4 *)a0)[0x447] = (a1[0xb] & 7) >> 2;
  ((uint4 *)a0)[0x448] = (a1[0xb] & 3) >> 1;
  ((uint4 *)a0)[0x449] = a1[0xb] & 1;
  return;
}


// Function: CCanHondaDARzc::DealSWKey @ 0x1b96b8
void CCanHondaDARzc::DealSWKey(void *a0,int4 a1,int4 a2) // ternary x2
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  _Z12GetTickCountv(a0,a1);
  if (a2 == 1) {
    ((unsigned int *)a0)[0x46e] = 0;
    switch(a1) {
      case 1:
      case 0x20:
      case 0x81:
        v1 = 0x10001;
        break;
      case 2:
      case 0x21:
      case 0x82:
        v1 = 0x10002;
        break;
      case 3:
      case 0x26:
        v1 = 0x10044;
        break;
      case 4:
      case 0x27:
        v1 = 0x10043;
        break;
      default:
        goto label_1b9914;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
      case 0x37:
        v1 = 0x10003;
        break;
      case 10:
        _ZN4CCan9GetBtInfoEv(a0);
        v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10023; // branch-flip
        break;
      case 0x13:
      case 0x25:
        v1 = 0x1003f;
        break;
      case 0x14:
      case 0x24:
        v1 = 0x1003e;
        break;
      case 0x16:
        v1 = 0x1003a;
        break;
      case 0x17:
        v1 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x10047 : 0x10000; // branch-flip
        break;
      case 0x18:
        v1 = 0x10046;
        break;
      case 0x22:
        v1 = 0x10048;
        break;
      case 0x23:
        v1 = 0x10049;
        break;
      case 0x28:
      case 0x31:
        v1 = 0x10012;
        break;
      case 0x2a:
        v1 = 0x1005f;
        break;
      case 0x2b:
      case 0x2c:
        v1 = 0x10060;
        break;
      case 0x30:
      case 0x86:
        v1 = 0x10000;
        break;
      case 0x32:
        v1 = 0x10023;
        break;
      case 0x33:
        v1 = 0x1001f;
        break;
      case 0x34:
        v1 = 0x10020;
        break;
      case 0x35:
        v1 = 0x10055;
        break;
      case 0x36:
        v1 = 0x10017;
        break;
      case 0x38:
        v1 = 0x10007;
        break;
      case 0x39:
        v1 = 0x10008;
        break;
      case 0x3a:
        v1 = 0x10009;
        break;
      case 0x3b:
        v1 = 0x1000a;
        break;
      case 0x3c:
        v1 = 0x1000b;
        break;
      case 0x3d:
        v1 = 0x1000c;
        break;
      case 0x3e:
        v1 = 0x10029;
        break;
      case 0x3f:
        v1 = 0x10039;
        break;
      case 0x40:
        v1 = 0x10047;
        break;
      case 0x41:
        v1 = 0x1002c;
        break;
      case 0x42:
        v1 = 0x1001c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a2 != 2) {
    ((unsigned int *)a0)[0x46e] = 0;
    return;
  }
  if (a1 != 0x81 && a1 != 1) { // branch-flip
    if (a1 != 0x82 && a1 != 2) {
      ((unsigned int *)a0)[0x46e] = 0;
      return;
    }
    v2 = ((int4 *)a0)[0x46e] + 1;
    ((uint4 *)a0)[0x46e] = v2;
    if ((6 <= v2) && (0 <= (int4)(v2 * -0x80000000))) {
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    v2 = ((int4 *)a0)[0x46e] + 1;
    ((uint4 *)a0)[0x46e] = v2;
    if ((6 <= v2) && (0 <= (int4)(v2 * -0x80000000))) {
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
label_1b9914:
  return;
}


// Function: CCanHondaDARzc::DealPanKey @ 0x1b9998
void CCanHondaDARzc::DealPanKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((a2 == 1) && (v1 = a1 - 1U & 0xff, v1 <= 0x41)) && (*(int4 *)(v1 * 4 + 0x245384))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaDARzc::Temp2Str @ 0x1b99b8
void CCanHondaDARzc::Temp2Str(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  int4 v1;
  unsigned int v2; // r1
  char *v3; // r1
  int4 v4; // r2
  int4 v5; // r5
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0xff) {
      if (a2) // branch-flip
        v3 = "%d℉";
      else {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x1b9a1e;
          v6 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v6 = (float8)(int8)v4 * 0.5;
          v1 = 0x1b9a2c;
        }
        v3 = &((char *)0x72690)[v1];
        a3 = (unsigned int)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20);
        v4 = SUB84(v6,0);
      }
      sprintf(v5,v3,v4,a3);
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v5,v2);
  return;
}


// Function: CCanHondaDARzc::DealAC @ 0x1b9a60
void CCanHondaDARzc::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r0
  uint1 *v2; // r3
  uint4 v3; // r6
  uint1 v4;
  uint4 v5; // r7
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v1 != 2) { // branch-flip
    v2 = &a1[1];
    v3 = (a1[1] & 0x1f) >> 4;
  }
  else if (0 <= (int4)((uint4)a1[1] << 0x1b)) { // branch-flip
    v2 = &a1[4];
    v3 = (a1[4] & 0x7f) >> 6;
  }
  else {
    v2 = &a1[1];
    v3 = 1;
  }
  *v2 = *v2 & 0xef;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v4 = *a1;
  *a1 = v4 & 0xef;
  ((uint4 *)a0)[0x66] = (v4 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  *a1 = *a1 & 0xfe;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  v4 = a1[4];
  a1[4] = v4 & 0xfb;
  v4 &= 1;
  _ZN14CCanHondaDARzc8Temp2StrEih(a0,1,v4);
  _ZN14CCanHondaDARzc8Temp2StrEih(a0,0,v4);
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  ((uint4 *)a0)[0x9b] = (uint4)(a1[9] >> 6);
  ((uint4 *)a0)[0x79] = (a1[9] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (a1[9] & 0xf) >> 2;
  ((uint4 *)a0)[0x7a] = a1[9] & 3;
  if (0xb <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 10;
  v5 = ((uint4 *)a0)[0x3bf];
  if ((memcmp((void *)((int4)a0 + 0x11c4),a1,v5)) && (memcpy((void *)((int4)a0 + 0x11c4),a1,v5), v3)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaDARzc::DealBaseInfo @ 0x1b9bb6
void CCanHondaDARzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x1374] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x1374] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaDARzc::DealFwdInfo @ 0x1b9c1a
void CCanHondaDARzc::DealFwdInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x119c) = 1;
  *(unsigned int *)(a0 + 0x11a0) = 1;
  *(uint4 *)(a0 + 0x11a4) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x11a8) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x11ac) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x11b0) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x11b4) = (uint4)a1[4];
  return;
}


// Function: CCanHondaDARzc::DealCompass @ 0x1b9c42
void CCanHondaDARzc::DealCompass(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e3] = 1;
  ((unsigned int *)a0)[0x3e4] = 1;
  ((uint4 *)a0)[0x3e5] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e6] = *a1 & 0xf;
  ((int4 *)a0)[999] = (int4)((uint4)a1[1] * 3) >> 1;
  return;
}


// Function: CCanHondaDARzc::Start @ 0x1b9c84
unsigned int CCanHondaDARzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(0x14);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN14CCanHondaDARzc9QueryDataEhh(a0,0x33,1);
  _Z5Sleepi(0x32);
  _ZN14CCanHondaDARzc9QueryDataEhh(a0,0x33,2);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xf)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x10))
    _Z17Can_SendCan360Msghhhhhhhh(0x50,0,3,1,2,3,1,1);
  ((char *)a0)[0x1375] = 1;
  return 0;
}


// Function: CCanHondaDARzc::CalcYhlc @ 0x1b9d00
unsigned int CCanHondaDARzc::CalcYhlc(unsigned int a0,int4 a1)
{
  if (a1 <= 0xb)
    return *(unsigned int *)(a1 * 4 + 0x24548c);
  return 100;
}


// Function: CCanHondaDARzc::DealTripInfo @ 0x1b9d1c
void CCanHondaDARzc::DealTripInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  v1 = *a1;
  if (v1 == '\x01') {
    memset((void *)((int4)a0 + 0xf18),0,0x38);
    ((unsigned int *)a0)[0x3c6] = 1;
    ((unsigned int *)a0)[0x3c7] = 1;
    ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
    ((int4 *)a0)[0x3c9] = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
    ((int4 *)a0)[0x3ca] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
    ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
    ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[10] + ((uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
    ((int4 *)a0)[0x3cd] = (uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100;
    v1 = a1[0xe];
    ((unsigned int *)a0)[0x3ce] = _ZN14CCanHondaDARzc8CalcYhlcEi(a0,(uint1)v1);
    ((uint4 *)a0)[0x3cf] = (uint1)a1[0xd] & 3;
    ((uint4 *)a0)[0x3d0] = ((uint1)a1[0xd] & 0xf) >> 2;
    ((uint4 *)a0)[0x3d1] = ((uint1)a1[0xd] & 0x3f) >> 4;
    ((uint4 *)a0)[0x3d2] = ((uint1)a1[0xd] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3d3] = (uint4)((uint1)a1[0xd] >> 7);
    return;
  }
  if (v1 != '\x02') {
    if (v1 != '\x03')
      return;
    memset((void *)((int4)a0 + 0xf80),0,0xc);
    ((unsigned int *)a0)[0x3e0] = 1;
    ((unsigned int *)a0)[0x3e1] = 1;
    ((uint4 *)a0)[0x3e2] = (uint4)(uint1)a1[1];
    return;
  }
  memset((void *)((int4)a0 + 0xf50),0,0x30);
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((int4 *)a0)[0x3d6] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)(uint1)a1[8] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[0xd] + ((uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
  ((int4 *)a0)[0x3db] = (uint4)(uint1)a1[0xf] + (uint4)(uint1)a1[0xe] * 0x100;
  v1 = a1[0x11];
  ((unsigned int *)a0)[0x3dc] = _ZN14CCanHondaDARzc8CalcYhlcEi(a0,(uint1)v1);
  ((uint4 *)a0)[0x3de] = ((uint1)a1[0x10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = ((uint1)a1[0x10] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3df] = (uint4)((uint1)a1[0x10] >> 7);
  return;
}


// Function: CCanHondaDARzc::CalcRadar @ 0x1b9e84
char CCanHondaDARzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2454bc);
  return 0;
}


// Function: CCanHondaDARzc::DealForeRadar @ 0x1b9ea0
void CCanHondaDARzc::DealForeRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaDARzc::DealRadar @ 0x1b9f00
void CCanHondaDARzc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanHondaDARzc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaDARzc::DealVer @ 0x1b9f60
void CCanHondaDARzc::DealVer(void *a0,int4 a1)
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


// Function: CCanHondaDARzc::DealAmpData @ 0x1b9fae
void CCanHondaDARzc::DealAmpData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1170) = 1;
  *(unsigned int *)(a0 + 0x1174) = 1;
  *(uint4 *)(a0 + 0x1178) = (uint4)*a1;
  *(uint4 *)(a0 + 0x117c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1180) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1184) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1188) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x118c) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1190) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1194) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1198) = (uint4)a1[8];
  return;
}


// Function: CCanHondaDARzc::SetCamViewMode @ 0x1b9fe2
void CCanHondaDARzc::SetCamViewMode(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a1,0x40);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanHondaDARzc::QueryEPS @ 0x1b9ffc
void CCanHondaDARzc::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned long long v5;
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v4 = a1;
  v7 = a2;
  v5 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  v2 = (int4)v5;
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 0x82U < v1)) && (a0[0x113] + 100U < v1)) {
    v4 = CONCAT22(v4._2_2_,0x29);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanHondaDARzc::SendTime @ 0x1ba044
void CCanHondaDARzc::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  int4 *v2; // r6
  char v3 [16];
  char v4 [4]; // stack - 0x24
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x46f] + 500U)
    return;
  v2 = &a0[0x470];
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v4[0] = 0x50;
  if (!memcmp(v4,v2,4))
    return;
  memcpy(v2,v4,4);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v2,4);
  return;
}


// Function: CCanHondaDARzc::SetRtCamCallBack @ 0x1ba0ac
void CCanHondaDARzc::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x11d4) = a1;
  return;
}


// Function: CCanHondaDARzc::CallRCamer @ 0x1ba0c6
void CCanHondaDARzc::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x11d4))
    return;
  (**(code **)(a0 + 0x11d4))(a1);
  return;
}


// Function: CCanHondaDARzc::DealCameraSta @ 0x1ba0d6
void CCanHondaDARzc::DealCameraSta(void *a0,void *a1,unsigned int a2,unsigned int a3) // ternary
{
  uint1 v1;
  uint4 v2;
  unsigned int v3; // r1
  unsigned int v4; // r2
  uint4 v5;
  uint4 v6; // r5
  uint4 v7; // r6
  uint4 v8; // r7
  
  v1 = ((uint1 *)a1)[1];
  v5 = ((uint4 *)a0)[0x3ec];
  v7 = -((int4)((uint4)v1 << 0x19) >> 0x1f);
  v8 = v1 >> 7;
  v6 = -((int4)((uint4)v1 << 0x1c) >> 0x1f);
  if (v7 != v5) { // branch-flip
    v3 = 0;
    if (!v7) goto label_1ba11e;
  }
  else {
    if (_Z7GetLgb5v()) { // branch-flip
      v5 = ((uint4 *)a0)[0x3ed];
      v2 = v6;
      if (v5 == v6) goto label_1ba11e;
    }
    else {
      v5 = ((uint4 *)a0)[0x3eb];
      v2 = v8;
      if (v5 == v8) goto label_1ba11e;
    }
    a2 = v4; // branch-flip
    v3 = (v2) ? 1 : 2;
  }
  _ZN14CCanHondaDARzc10CallRCamerEi(a0,v3,a2,v5,a3);
label_1ba11e:
  ((uint4 *)a0)[0x3eb] = v8;
  ((unsigned int *)a0)[1000] = 1;
  ((unsigned int *)a0)[0x3e9] = 1;
  ((uint4 *)a0)[0x3ec] = v7;
  ((uint4 *)a0)[0x3ed] = v6;
  return;
}


// Function: CCanHondaDARzc::SendSRC @ 0x1ba164
unsigned int CCanHondaDARzc::SendSRC(int4 *a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe
{
  char v1;
  code *v10; // r6
  int4 *v11; // r8
  int4 *v12; // stack - 0x28
  unsigned long long v13;
  int4 v14; // stack - 0x24
  int4 v15; // stack - 0x20
  unsigned int v16; // stack - 0x1c
  int4 v2;
  uint4 v3; // r0
  int4 v4;
  unsigned int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r1
  char v8; // r2
  unsigned int v9; // r3
  
  v11 = &a0[0x287];
  v12 = a0;
  v14 = a1;
  v15 = a2;
  v16 = a3;
  memset(v11,0,0x100);
  _ZN4CCan9GetBtInfoEv(a0);
  v4 = dat_25ae3c;
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    *(char *)&a0[0x287] = 5;
    ((char *)a0)[0xa1d] = 0x40;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v11,2);
    v1 = *(char *)&a0[0x2f4];
    if (v1 != '\x02') { // branch-flip
      if (v1 == '\x03') {
        v8 = 2;
        goto label_1ba1c6;
      }
      if (v1 == '\x04') {
        v8 = 3;
        goto label_1ba1c6;
      }
    }
    else {
      v8 = 1;
label_1ba1c6:
      *(char *)&a0[0x28b] = v8;
    }
    ((char *)a0)[0x1375] = 1;
    v10 = *(code **)(*a0 + 0x2c); // return-dupe
    v7 = 0xc3; // return-dupe
    v9 = 6;
    (*v10)(a0,v7,&a0[0x28b],v9);
    return 0;
  }
  if (((char *)a0)[0x1375] == '\x01') {
    *(char *)&a0[0x287] = 5;
    ((char *)a0)[0xa1d] = 0x40;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v11,2);
    *(char *)&a0[0x28b] = 4;
    ((char *)a0)[0x1375] = 0;
    v10 = *(code **)(*a0 + 0x2c);
    v7 = 0xc3;
    v9 = 6;
    (*v10)(a0,v7,&a0[0x28b],v9);
    return 0;
  }
  v13 = _Z13Gan_IsVolMutev(v5);
  v2 = dat_25ae40;
  v7 = (unsigned int)((uint8)v13 >> 0x20);
  if (v4 != (int4)v13) {
label_1ba22a:
    v13 = _Z10Can_GetVolv(v7);
    dat_25ae40 = (unsigned int)v13;
    v13 = _Z13Gan_IsVolMutev((int4)((uint8)v13 >> 0x20));
    dat_25ae3c = (unsigned int)v13;
    v13 = _Z13Gan_IsVolMutev((int4)((uint8)v13 >> 0x20));
    v7 = (unsigned int)((uint8)v13 >> 0x20);
    if ((int4)v13) {
      v13 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v7 = (unsigned int)((uint8)v13 >> 0x20);
      if ((int4)v13 != 2) {
        *(char *)&a0[0x2f3] = 0;
        (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1); // return-dupe
        return 0;
      }
    }
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv(v7);
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    return 0;
  }
  v13 = _Z10Can_GetVolv(v7);
  v7 = (unsigned int)((uint8)v13 >> 0x20);
  if (v2 != (int4)v13) goto label_1ba22a;
  switch(_Z13Can_GetUIModev(v7)) {
    case 1:
      *(char *)&a0[0x287] = 1;
      ((char *)a0)[0xa1d] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a0)[0xa2f] = ((char *)a0)[0xca9];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v8 = 0x10;
label_1ba2a4:
        *(char *)&a0[0x28b] = v8;
      }
      else {
        if (*(char *)&a0[0x28b]) {
          v8 = 2;
          goto label_1ba2a4;
        }
        *(char *)&a0[0x28b] = 1;
      }
      ((char *)a0)[0xa2d] = (char)a0[0x32b];
      ((char *)a0)[0xa2e] = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v8 = 2;
      goto label_1ba322;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      *(char *)&a0[0x287] = 8;
      ((char *)a0)[0xa1d] = 0x13;
      if (a0[0x1f1]) {
        if (a0[0x1f5]) { // branch-flip
          v4 = a0[500];
          ((char *)a0)[0xa2d] = __aeabi_idiv(v4 * 100);
        }
        else {
          ((char *)a0)[0xa2d] = 0;
        }
        *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
        ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
      }
      if (a0[0x1ef]) {
        ((char *)a0)[0xa2e] = (char)*(unsigned short *)&a0[0x1f0];
        ((char *)a0)[0xa2f] = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      break;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v8 = 9;
label_1ba322:
      *(char *)&a0[0x287] = v8;
      ((char *)a0)[0xa1d] = 0x10;
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef])
          ((char *)a0)[0xa2d] = (char)*(unsigned short *)&a0[0x1f0];
        if (a0[0x1f1]) {
          *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
          ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
        }
      }
      break;
    case 5:
      v8 = 0xb;
      goto label_1ba3b8;
    default:
      v8 = 7;
label_1ba3b8:
      *(char *)&a0[0x287] = v8;
      v8 = 0x30;
label_1ba3be:
      ((char *)a0)[0xa1d] = v8;
      break;
    case 9:
      _Z15Can_GetIpodInfoR11CanIpodInfo(&v12);
      *(char *)&a0[0x287] = 6;
      ((char *)a0)[0xa1d] = 0x12;
      *(char *)&a0[0x28b] = (char)v12;
      ((char *)a0)[0xa2d] = (char)((uint4)v12 >> 8);
      ((char *)a0)[0xa2e] = (char)((uint4)v12 >> 0x10);
      ((char *)a0)[0xa2f] = (char)((uint4)v12 >> 0x18);
      if (((1 <= v14) && (1 <= v15)) && (v14 <= v15)) {
        v3 = v14 & 0xffff;
        *(char *)&a0[0x28c] = __aeabi_idiv(v3 * 100);
      }
      break;
    case 0x11:
      v8 = 0;
      *(char *)&a0[0x287] = 0;
      goto label_1ba3be;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v11,2);
  v4 = _Z13Can_GetUIModev(v6);
  v10 = *(code **)(*a0 + 0x2c);
  if (v4 != 1) { // branch-flip
    v7 = 0xc3;
    v9 = 6;
  }
  else {
    v7 = 0xc2;
    v9 = 4;
  }
  (*v10)(a0,v7,&a0[0x28b],v9);
  return 0;
}


// Function: CCanHondaDARzc::SendID3 @ 0x1ba458
unsigned int CCanHondaDARzc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  char v2;
  uint4 v3; // r2
  char v4 [68];
  char v5; // stack - 0x64
  char v6 [71];
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v5,0,0x46);
  memset(v4,0,0x44);
  memset(&v5,0xff,0x46);
  memset(v4,0xff,0x44);
  v2 = 2;
  if ((a1) && (v2 = 3, a1 != 1)) {
    if (a1 != 2) goto label_1ba4a8;
    v2 = 4;
  }
  v5 = v2;
label_1ba4a8:
  v3 = _Z6ucslenPKt(a2) << 1;
  if (v3) {
    if (0x1f <= v3)
      v3 = 0x1f;
    memcpy(v4,a2,v3);
    _Z13UnicodeToUtf8PcS_h(v6,v4,0);
  }
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 10) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb))
    (**(code **)(*a0 + 0x2c))(a0,0xcb,&v5,0x21);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanHondaDARzc::SendID3Info @ 0x1ba504
unsigned int CCanHondaDARzc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5; // r2
  char v6 [130];
  char v7 [130];
  char v8 [132];
  unsigned long long v9;
  
  v5 = v6;
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x476] != v1) {
    ((int4 *)a0)[0x476] = v1;
    ((char *)a0)[0x11e3] = 0;
    ((char *)a0)[0x11e2] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v9 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v9,(int4)((uint8)v9 >> 0x20));
  if (v2 < ((int4 *)a0)[0x477] + 300U)
    return 0;
  ((uint4 *)a0)[0x477] = v2;
  memset(v6,0,0x186);
  memset(v6,0,0x186);
  (*((code **)a0)[0x2d1])(v6);
  if ((memcmp((void *)((int4)a0 + 0x11e4),v6,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8f0])) {
    memcpy((void *)((int4)a0 + 0x11e4),v6,0x186);
    ((char *)a0)[0x11e2] = 0;
    ((char *)a0)[0x11e3] = 0;
    *(unsigned short *)((int4)a0 + 0x11e0) = ((unsigned short *)a0)[0x3e0];
  }
  if (4 <= ((uint1 *)a0)[0x11e2])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x11e3],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN14CCanHondaDARzc7SendID3EhPKt(a0,2,v8);
      ((char *)a0)[0x11e2] = ((char *)a0)[0x11e2] + '\x01';
      goto label_1ba5f4;
    }
    v4 = 0;
  }
  else {
    v5 = v7;
    v4 = 1;
  }
  _ZN14CCanHondaDARzc7SendID3EhPKt(a0,(uint1)v4,v5);
label_1ba5f4:
  ((char *)a0)[0x11e3] = ((char *)a0)[0x11e3] + '\x01';
  return 1;
}


// Function: CCanHondaDARzc::SendNaviInfo @ 0x1ba60c
unsigned int CCanHondaDARzc::SendNaviInfo(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x2d
  char v11; // stack - 0x2c
  int4 v12; // stack - 0x14
  unsigned short v2; // r0
  uint4 v3; // r0
  unsigned int v4; // r0
  int4 v5; // r3
  char v6; // stack - 0x30
  unsigned long long v7;
  char v8; // stack - 0x2f
  char v9; // stack - 0x2e
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (((int4)v7 != 6) || (v3 = _Z12GetTickCountv(6,(int4)((uint8)v7 >> 0x20)), v3 < dat_25bf9c + 1000))
    v4 = 0;
  else {
    dat_25bf9c = v3;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v6,0,0x1a);
    if ((a0[0x1fc]) && (1 <= a0[0x1fd])) {
      v5 = a0[0x233];
      if (v5 != 0x14 && v5 != 9) { // branch-flip
        if (v5 != 4) { // branch-flip
          if (v5 != 2) { // branch-flip
            if (v5 != 6) { // branch-flip
              if (v5 != 8) { // branch-flip
                if (v5 != 7) { // branch-flip
                  if (v5 != 3) { // branch-flip
                    if (v5 != 5) { // branch-flip
                      if (v5 == 0xc)
                        v6 = 0x21;
                    }
                    else {
                      v6 = 8;
                    }
                  }
                  else {
                    v6 = 7;
                  }
                }
                else {
                  v6 = 6;
                }
              }
              else {
                v6 = 5;
              }
            }
            else {
              v6 = 4;
            }
          }
          else {
            v6 = 3;
          }
        }
        else {
          v6 = 2;
        }
      }
      else {
        v6 = 1;
      }
      v5 = a0[0x231];
      if (300 <= v5) {
        v2 = __aeabi_idiv(v5,100);
        v9 = (char)((uint2)v2 >> 8);
        v10 = (char)v2;
      }
      else {
        v10 = (char)(v5 * 10);
        v9 = (char)((uint4)(v5 * 10) >> 8);
        v8 = __aeabi_idiv(v5,0xfffffffd) + 'd';
      }
      v11 = 300 <= v5;
    }
    v4 = (**(code **)(*a0 + 0x2c))(a0,0x9c,&v6,8);
  }
  if (v12 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanHondaDARzc::DealAvmInfo @ 0x1ba724
void CCanHondaDARzc::DealAvmInfo(unsigned int a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r1
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xf) {
    v1 = *a1;
    if (dat_25bfa0 != v1) {
      v2 = 0xbe;
      if (v1 != '\x03')
        v2 = 0xbd;
      dat_25bfa0 = v1;
      _ZN4CCan7GotoWinEi(a0,v2,(uint1)v1,a3); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanHondaDARzc::DealInfoRzcUser @ 0x1ba758
void CCanHondaDARzc::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x4dc]) {
    v1 = ((int4 *)a0)[0x4dc] + -1;
    ((int4 *)a0)[0x4dc] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x22] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[0x19] = 0;
    }
  }
  return;
}


// Function: CCanHondaDARzc::DealInfoRzc @ 0x1ba776
void CCanHondaDARzc::DealInfoRzc(void *a0,char *a1) // return-dupe x3
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  int4 v4; // r0
  
  switch(*a1) {
    case 1:
      goto label_1ba79e;
    default:
      return;
    case 3:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      v1 = a1[2];
      v2 = a1[1];
      ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100);
      ((uint4 *)a0)[9] = (uint4)(uint1)a1[5];
      return;
    case 4:
      v4 = ((int4 *)a0)[0x3bf];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      if (4 <= v4) // branch-flip
        v3 = (uint4)(uint1)a1[1] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      else {
        v3 = 0xffffff;
      }
      ((int4 *)a0)[0x16] = v3;
      v3 = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
      if (v3 != 0xffff && 6 <= v4) // branch-flip
        ((unsigned int *)a0)[0x15] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x15] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[6] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      if (v3 != 0xffffff && 9 <= v4) // branch-flip
        ((unsigned int *)a0)[0x30] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x30] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
      if (v3 == 0xffffff || v4 <= 0xb) {
        ((unsigned int *)a0)[0x31] = 0xffffff;
        return;
      }
      ((unsigned int *)a0)[0x31] = __aeabi_idiv(v3,10);
      return;
    case 6:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x1b] = ((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + 1;
      ((int4 *)a0)[0x2c] = ((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f) + 1;
      ((uint4 *)a0)[0x1f] = (uint1)a1[1] & 1;
      return;
    case 10:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (int4)((uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100) >> 2;
      return;
    
  }
label_1ba79e:
  if (!(a1[1] & 0x18)) {
    if (!((int4 *)a0)[0x4dc]) {
      ((unsigned int *)a0)[0x4dc] = 10;
      return;
    }
    return;
  }
  ((unsigned int *)a0)[0x4dc] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v4 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  v3 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v3;
  if ((v4) && (v3)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanHondaDARzc::HandleCanCmd @ 0x1ba904
unsigned int CCanHondaDARzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  unsigned short v4;
  void *v5; // r5
  
  v1 = ((uint1 *)a1)[2];
  v5 = &((char *)a1)[3];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x31) {
    _ZN14CCanHondaDARzc11DealAmpDataEPh(a0,v5,(uint4)v1,0x31,a3);
    return 0;
  }
  if (0x31 < v2) {
    if (v2 == 0x52) {
      _ZN14CCanHondaDARzc10DealPwDataEPh(a0,v5);
      return 0;
    }
    if (0x52 < v2) {
      if (v2 == 0xd1) {
        _ZN14CCanHondaDARzc13DealCameraStaEPh(a0,v5);
        return 0;
      }
      if (v2 <= 0xd1) {
        if (v2 != 0x7d)
          return 0;
        _ZN14CCanHondaDARzc11DealInfoRzcEPh(a0,v5);
        return 0;
      }
      if (v2 == 0xd2) {
        _ZN14CCanHondaDARzc11DealCompassEPh(a0,v5);
        return 0;
      }
      if (v2 != 0xd3)
        return 0;
      _ZN14CCanHondaDARzc8DealModeEPh(a0,v5);
      return 0;
    }
    if (v2 == 0x33) {
      _ZN14CCanHondaDARzc12DealTripInfoEPh(a0,v5);
      return 0;
    }
    if (v2 <= 0x32) {
      _ZN14CCanHondaDARzc11DealCarInfoEPhh(a0,v5);
      return 0;
    }
    if (v2 == 0x35) {
      _ZN14CCanHondaDARzc11DealFwdInfoEPh(a0,v5);
      return 0;
    }
    if (v2 != 0x50)
      return 0;
    _ZN14CCanHondaDARzc11DealAvmInfoEPh(a0,v5);
    return 0;
  }
  if (v2 == 0x23) {
    _ZN14CCanHondaDARzc13DealForeRadarEPh(a0,v5);
    return 0;
  }
  if (v2 <= 0x23) {
    if (v2 == 0x20) {
      _ZN14CCanHondaDARzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v2 <= 0x20) {
      if (v2 != 0x14)
        return 0;
      _ZN14CCanHondaDARzc11DealTftDataEPh(a0,v5);
      return 0;
    }
    if (v2 == 0x21) {
      _ZN14CCanHondaDARzc6DealACEPh(a0,v5);
      return 0;
    }
    if (v2 != 0x22)
      return 0;
    if (!((int4 *)a0)[0x109])
      return 0;
    if (((char *)a1)[2] == '\b')
      _ZN14CCanHondaDARzc13DealForeRadarEPh(a0,(int4)a1 + 7);
    _ZN14CCanHondaDARzc9DealRadarEPh(a0,v5);
    return 0;
  }
  if (v2 != 0x29) {
    if (v2 <= 0x29) {
      if (v2 != 0x24)
        return 0;
      _ZN14CCanHondaDARzc12DealBaseInfoEPh(a0,v5);
      return 0;
    }
    if (v2 == 0x2a) {
      _ZN14CCanHondaDARzc10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v2 != 0x30)
      return 0;
    _ZN14CCanHondaDARzc7DealVerEPh(a0,v5);
    return 0;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a1,a1);
  memcpy((void *)((int4)a0 + 0x442),v5,2);
  if (0x1201 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x1200;
  else {
    if (-0x1200 <= ((int2 *)a0)[0x221]) goto label_1baa22;
    v4 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1baa22:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  v4 = (unsigned short)-v3;
  ((unsigned short *)a0)[0x221] = v4;
  if ((-v3 & 0xffffU) == (uint4)((uint2 *)a0)[0x222])
    return 0;
  ((unsigned short *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return 0;
}


// Function: CCanHondaDARzc::SendCompass @ 0x1baacc
void CCanHondaDARzc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x4db] + 1000U)
    return;
  a0[0x4db] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v1 = __aeabi_uidiv((a0[0x200] + 0xb) * 2,0x2d);
  if (0x10 <= v1)
    v1 = 0;
  v2._0_2_ = CONCAT11((char)v1,0x5a);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v2,2,v3);
  return;
}


// Function: CCanHondaDARzc::SendCarType @ 0x1bab1c
void CCanHondaDARzc::SendCarType(int4 *a0,uint4 a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  char v2; // r3
  uint4 v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < dat_25bfa4 + 1000)
    return;
  v3 &= 0xffff0000;
  dat_25bfa4 = v1;
  v2 = 0x80;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
    v2 = 0x81;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
      v2 = 0x84;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
        v2 = 0x87;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf)) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) { // branch-flip
              v2 = 0x89;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                v2 = 0x90;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) {
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12)
                    return;
                  v2 = 0xb0;
                }
              }
            }
            else {
              v2 = 0x88;
            }
          }
          else {
            v2 = 0x86;
          }
        }
      }
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  (**(code **)(*a0 + 0x2c))(a0,0xe2,&v3,1,v4);
  return;
}


// Function: CCanHondaDARzc::SendSourceInfo @ 0x1babd0
unsigned int CCanHondaDARzc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanHondaDARzc8QueryEPSEv();
  _ZN14CCanHondaDARzc8SendTimeEv(a0);
  _ZN14CCanHondaDARzc7SendSRCEv(a0);
  _ZN14CCanHondaDARzc11SendID3InfoEv(a0);
  _ZN14CCanHondaDARzc12SendNaviInfoEv(a0);
  _ZN14CCanHondaDARzc11SendCarTypeEv(a0);
  _ZN14CCanHondaDARzc11SendCompassEv(a0);
  _ZN14CCanHondaDARzc15DealInfoRzcUserEv(a0);
  return 0;
}

