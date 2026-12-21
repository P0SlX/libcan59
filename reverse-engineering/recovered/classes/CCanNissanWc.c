// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanWc::CameraKey @ 0x177c2c
void CCanNissanWc::CameraKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanNissanWc::AmpSet @ 0x177c1a
void CCanNissanWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanNissanWc::LangSet @ 0x177ca8
void CCanNissanWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanNissanWc::CCanNissanWc @ 0x176978
unsigned int * CCanNissanWc::CCanNissanWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24bed0;
  _ZN4CCan10SetCanTypeEj(a0,0x95);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x15);
  a0[0x3f3] = 0;
  a0[0x3f4] = 0;
  *(char *)&a0[0x458] = 0;
  ((char *)a0)[0x1161] = 0;
  ((unsigned short *)a0)[0x8b1] = 0;
  memset(&a0[0x3f5],0,0x186);
  a0[0x459] = 0;
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3e3],0,0x40);
  memset(&a0[0x45a],0,4);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x45b] = 0;
  ((char *)a0)[0x116d] = 0;
  memset(&a0[0x3d2],0,0xc);
  memset(&a0[0x3d5],0,0x38);
  memset((void *)((int4)a0 + 0x1171),0,0xc);
  memset((void *)((int4)a0 + 0x117d),0,0x28);
  memset((void *)((int4)a0 + 0x11a5),0,0x28);
  ((char *)a0)[0x116e] = 0;
  *(char *)&a0[0x45c] = 0;
  ((char *)a0)[0x116f] = 0;
  return a0;
}


// Function: CCanNissanWc::AvmTouch @ 0x177cd6
void CCanNissanWc::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanNissanWc::CarSet @ 0x177cba
void CCanNissanWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanNissanWc::Stop @ 0x176944
unsigned int CCanNissanWc::Stop(void)
{
  return 0;
}


// Function: CCanNissanWc::~CCanNissanWc @ 0x176948
unsigned int * CCanNissanWc::~CCanNissanWc(unsigned int *a0)
{
  *a0 = 0x24bed0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanNissanWc::~CCanNissanWc @ 0x176964
unsigned int CCanNissanWc::~CCanNissanWc(unsigned int a0)
{
  _ZN12CCanNissanWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanWc::DealDoorInfo @ 0x176a64
void CCanNissanWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0x1170] != v1) {
    ((uint1 *)a0)[0x1170] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanWc::Temp2Str @ 0x176ac0
unsigned int CCanNissanWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  char *v2; // r1
  char *v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v3 = &((char *)a0)[0x244];
      v4 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = &((char *)a0)[0x204];
      v4 = ((int4 *)a0)[0x78];
    }
  }
  else {
    v3 = &((char *)a0)[0x1fc];
    v4 = ((int4 *)a0)[0x77];
  }
  if (v4 != 0xfe) { // branch-flip
    if (v4 != 0xff) { // branch-flip
      if (v4) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x176b28;
          v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v4 * 0.5;
          v1 = 0x176b36;
        }
        sprintf(v3,(char *)(v1 + 0xb5586),SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v3,v2);
  return 0;
}


// Function: CCanNissanWc::DealAC @ 0x176b70
void CCanNissanWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  uint1 *v3; // r2
  uint4 v4; // r3
  int4 v5; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v4 = a1[0xb];
  v2 = 1 - v4;
  if (2 <= v4)
    v2 = 0;
  if (v4 == 0xff)
    v2 |= 1;
  if (v2) // branch-flip
    v5 = -1000;
  else {
    v5 = v4 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v5;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x8f] = (*a1 & 0x1f) >> 4;
  *a1 = *a1 & 0xef;
  v1 = *((uint1 **)a0)[0x246];
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x66] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  a1[1] = a1[1] & 0xdf;
  v3 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[100] = (*v3 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*v3 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*v3 & 7) >> 2;
  *v3 = *v3 & 0xfd;
  *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfe;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x9d] = (uint4)(a1[2] >> 7);
  a1[2] = a1[2] & 0xbf;
  ((uint4 *)a0)[0x69] = (*((uint1 **)a0)[0x246] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[3] >> 6);
  v1 = a1[3];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x9b] = (v1 & 0x3f) >> 4;
  switch(a1[4] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 2:
    case 0xb:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 3:
      goto label_176ce0;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_176ce0;
    case 6:
      goto label_176cee;
    case 0xc:
      ((unsigned int *)a0)[0x6f] = 1;
label_176ce0:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 0xd:
      goto label_176cea;
    case 0xe:
      ((unsigned int *)a0)[0x74] = 1;
label_176cea:
      ((unsigned int *)a0)[0x6f] = 1;
label_176cee:
      ((unsigned int *)a0)[0x73] = 1;
    
  }
  switch(a1[4] >> 4) {
    case 1:
      ((unsigned int *)a0)[0xa5] = 1;
      break;
    case 2:
    case 0xb:
      ((unsigned int *)a0)[0x9e] = 1;
      break;
    case 3:
      goto label_176d34;
    case 5:
      ((unsigned int *)a0)[0x97] = 1;
      goto label_176d34;
    case 6:
      goto label_176d48;
    case 0xc:
      ((unsigned int *)a0)[0x9e] = 1;
label_176d34:
      ((unsigned int *)a0)[0x98] = 1;
      break;
    case 0xd:
      goto label_176d44;
    case 0xe:
      ((unsigned int *)a0)[0x98] = 1;
label_176d44:
      ((unsigned int *)a0)[0x9e] = 1;
label_176d48:
      ((unsigned int *)a0)[0x97] = 1;
    
  }
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN12CCanNissanWc8Temp2StrEi(a0,0);
  _ZN12CCanNissanWc8Temp2StrEi(a0,1);
  v1 = a1[8];
  if (v1 != 2) {
    if (v1 != 3) {
      if (v1 == 1)
        ((unsigned int *)a0)[0xa4] = 1;
      goto label_176d9a;
    }
    ((unsigned int *)a0)[0xa4] = 1;
  }
  ((unsigned int *)a0)[0xa3] = 1;
label_176d9a:
  ((uint4 *)a0)[0xa1] = a1[9] & 0xf;
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN12CCanNissanWc8Temp2StrEi(a0,2);
  if (memcmp((void *)((int4)a0 + 0x1171),a1,8)) {
    memcpy((void *)((int4)a0 + 0x1171),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanWc::DealBaseInfo @ 0x176de0
void CCanNissanWc::DealBaseInfo(void *a0,uint1 *a1) // ternary x3
{
  int2 v1;
  int4 v2;
  int4 v3;
  char v4; // r2
  uint1 v5;
  unsigned long long v6;
  
  ((uint1 *)a0)[0x116c] = *a1 >> 7;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  v5 = *a1;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(v5 >> 7);
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0xb] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  v5 = a1[2];
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((((((v2 != 2) && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 3)) && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 4)) && ((v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xb && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xc)))) && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xd)) && ((v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0x12 && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0x13)))) {
label_176e76:
    switch(v5) {
      case 0:
        v3 = 0;
        if ((uint1)(((char *)a0)[0x116e] - 1U) <= 0xfd) {
          if (((char *)a0)[0x116f] != '\r') { // branch-flip
            v3 = 0x10044;
            if (((char *)a0)[0x116f] != '\x0e')
              v3 = 0;
          }
          else {
            v3 = 0x10043;
          }
        }
        v4 = 0;
        goto label_176fd2;
      case 1:
        v3 = 0x10001;
        break;
      case 2:
        v3 = 0x10002;
        break;
      default:
        goto label_176ffa;
      case 4:
label_176f54:
        v3 = 0x10054;
        break;
      case 5:
        if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 4)) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0x12 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x13)))) {
          v2 = _ZN4CCan9GetBtInfoEv(a0);
          v3 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
          break;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
          v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
          if ((((v2 != 5) && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 7)) && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xb)) && ((v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xc && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xd)))) goto label_176ff6;
        }
        else {
          v2 = 3;
        }
        goto label_176f54;
      case 6:
        if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x12)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x13)) {
          v2 = _ZN4CCan9GetBtInfoEv(a0);
          v3 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
          break;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
          v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
          if (((v2 != 5) && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 7)) && ((v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xb && (v2 = _ZNK4CCan13GetCanSubTypeEv(a0), v2 != 0xc)))) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
              v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
              v3 = (v2 != 1) ? 0x10004 : 0x10003; // branch-flip
              break;
            }
            v2 = 0xd;
          }
        }
        else {
          v2 = 3;
        }
label_176ff6:
        v3 = 0x10003;
        break;
      case 10:
        v3 = 0x10047;
        break;
      case 0xc:
        v3 = 0x10005;
        break;
      case 0xd:
      case 0xe:
        goto label_176fc6;
      case 0xf:
        v3 = 0x1002c;
        break;
      case 0x10:
        v3 = 0x10023;
        break;
      case 0x16:
        v3 = 0x10039;
      
    }
  }
  else {
    if (v5 != 0xd) { // branch-flip
      if (v5 != 0xe) goto label_176e76;
      v5 = 0xd;
    }
    else {
      v5 = 0xe;
    }
label_176fc6:
    if (((char *)a0)[0x116e]) {
label_176ffa:
      v3 = 0;
      goto label_176ffc;
    }
    v4 = 1;
    v3 = 0;
label_176fd2:
    ((char *)a0)[0x116e] = v4;
  }
label_176ffc:
  ((uint1 *)a0)[0x116f] = v5;
  if ((dat_25bd70 != v3) && (dat_25bd70 = v3, v3)) {
    v6 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v6 >> 0x20);
    v2 = (int4)v6;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  v5 = a1[4];
  ((uint1 *)a0)[0x442] = a1[5];
  ((uint1 *)a0)[0x443] = v5;
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1f5 <= v1) // branch-flip
    ((unsigned short *)a0)[0x221] = 500;
  else if (v1 <= -0x1f5)
    ((unsigned short *)a0)[0x221] = 0xfe0c;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanWc::CalcRadar @ 0x1770f0
char CCanNissanWc::CalcRadar(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (!a2) {
    if (v1 <= 3)
      return *(char *)(v1 + 0x242f1f);
    return 0;
  }
  if (v1 <= 2)
    return *(char *)(v1 + 0x242f1c);
  return 0;
}


// Function: CCanNissanWc::DealRadar @ 0x177120
void CCanNissanWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN12CCanNissanWc9CalcRadarEhh(a0,(uint1)v1,1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanWc::DealEcdKey @ 0x1771e0
void CCanNissanWc::DealEcdKey(int4 a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 1:
      v1 = 0x10043;
      break;
    case 2:
      v1 = 0x10044;
      break;
    case 3:
      v1 = 0x1003f;
      break;
    case 4:
      v1 = 0x1003e;
      break;
    case 5:
      v1 = 0x10016;
      break;
    case 6:
      v1 = 0x10018;
      break;
    case 7:
      v1 = 0x10057;
      break;
    case 8:
      v1 = 0x10055;
      break;
    case 9:
      v1 = 0x1002c;
      break;
    case 10:
      v1 = 0x10023;
      break;
    case 0xb:
      v1 = 0x10047;
      break;
    case 0xc:
      v1 = 0x1001b;
      break;
    default:
      goto label_17722e;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_17722e:
  if (a2 <= *(char *)(a0 + 0x1168)) { // branch-flip
    if (*(char *)(a0 + 0x1168) <= a2) goto label_17724c;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_17724c:
  *(char *)(a0 + 0x1168) = (char)a2;
  return;
}


// Function: CCanNissanWc::DealAmpInfo @ 0x177288
void CCanNissanWc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ce] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cf] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d0] = a1[6] & 7;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[7];
  return;
}


// Function: CCanNissanWc::DealVer @ 0x1772dc
void CCanNissanWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanNissanWc::DealMode @ 0x177314
void CCanNissanWc::DealMode(int4 a0,char *a1) // return-dupe
{
  unsigned int v1; // r0
  
  if (*(char *)(a0 + 0x116d) == *a1)
    return;
  *(char *)(a0 + 0x116d) = *a1;
  switch(*a1) {
    case 0x20:
      v1 = 1;
      break;
    case 0x21:
      v1 = 2;
      break;
    case 0x22:
      v1 = 3;
      break;
    case 0x23:
      v1 = 4;
      break;
    case 0x24:
      v1 = 5;
      break;
    case 0x25:
      v1 = 7;
      break;
    case 0x26:
      v1 = 8;
      break;
    case 0x27:
      v1 = 6;
      break;
    default:
      return;
    
  }
  _Z14Can_TurnToModei(v1); // tail-call
  return;
}


// Function: CCanNissanWc::DealAvm @ 0x17735e
void CCanNissanWc::DealAvm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)*a1;
  ((uint4 *)a0)[0x3d7] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d9] = (uint4)a1[4];
  ((uint4 *)a0)[0x3da] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3db] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dc] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dd] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3de] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3df] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x3e0] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[0x3e1] = a1[5] & 1;
  ((uint4 *)a0)[0x3e2] = (uint4)a1[6];
  return;
}


// Function: CCanNissanWc::DealDvr @ 0x1773d4
void CCanNissanWc::DealDvr(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3e3] = 1;
  ((unsigned int *)a0)[0x3e4] = 1;
  ((uint4 *)a0)[0x3e5] = (((uint1 *)a1)[2] & 7) >> 2;
  ((uint4 *)a0)[0x3e6] = (((uint1 *)a1)[8] & 0x7f) >> 6;
  ((uint4 *)a0)[999] = (((uint1 *)a1)[8] & 0x3f) >> 5;
  ((uint4 *)a0)[1000] = (((uint1 *)a1)[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e9] = ((uint1 *)a1)[8] & 0xf;
  ((uint4 *)a0)[0x3ea] = (uint4)(((uint1 *)a1)[9] >> 7);
  ((uint4 *)a0)[0x3eb] = (((uint1 *)a1)[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ec] = (((uint1 *)a1)[9] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ed] = (((uint1 *)a1)[9] & 0x1f) >> 3;
  ((uint4 *)a0)[0x3ee] = (((uint1 *)a1)[9] & 7) >> 2;
  ((uint4 *)a0)[0x3ef] = (((uint1 *)a1)[9] & 3) >> 1;
  ((uint4 *)a0)[0x3f0] = ((uint1 *)a1)[9] & 1;
  ((uint4 *)a0)[0x3f1] = (uint4)(((uint1 *)a1)[10] >> 6);
  ((uint4 *)a0)[0x3f2] = (((uint1 *)a1)[10] & 0x3f) >> 4;
  return;
}


// Function: CCanNissanWc::DealCarInfo @ 0x177468
void CCanNissanWc::DealCarInfo(void *a0,void *a1) // return-dupe
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = -((int4)((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[2] & 3) >> 1;
  ((uint4 *)a0)[0x1a] = ((uint1 *)a1)[2] & 1;
  if (!v1)
    return;
  ((unsigned int *)a0)[0x19] = 0;
  ((unsigned int *)a0)[0x1a] = 0;
  return;
}


// Function: CCanNissanWc::HandleCanCmd @ 0x177492
unsigned int CCanNissanWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x72) {
    _ZN12CCanNissanWc12DealBaseInfoEPh(a0,v2,a1,0x72,a3);
    return 1;
  }
  if (0x72 < v1) {
    if (v1 == 0xe0) {
      _ZN12CCanNissanWc8DealModeEPh(a0,v2);
      return 1;
    }
    if (0xe0 < v1) {
      if (v1 == 0xe8) {
        _ZN12CCanNissanWc7DealAvmEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN12CCanNissanWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x74) {
      _ZN12CCanNissanWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 1;
    }
    if (v1 != 0xa6)
      return 1;
    _ZN12CCanNissanWc11DealAmpInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x31) {
    _ZN12CCanNissanWc6DealACEPh(a0,v2);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN12CCanNissanWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 != 0x61)
      return 1;
    _ZN12CCanNissanWc7DealDvrEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN12CCanNissanWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x1a)
    return 1;
  _ZN12CCanNissanWc11DealCarInfoEPh(a0,v2);
  return 1;
}


// Function: CCanNissanWc::SendTime @ 0x177524
void CCanNissanWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [5]; // stack - 0x20
  char v5; // stack - 0x1b
  char v6; // stack - 0x1a
  char v7; // stack - 0x19
  char v8; // stack - 0x18
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x459] + 1000U < v2) {
    a0[0x459] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = '\x01';
    if (0x7d1 <= v3[0])
      v4[0] = (char)v3[0] + '0';
    v5 = 1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanNissanWc::SendSrcInfo @ 0x1775c0
unsigned int CCanNissanWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r0
  int4 v5; // r3
  char v6 [20]; // stack - 0x30
  char v7 [8];
  float8 v8; // d7
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3f3] + 0x1c2U) {
    v3 = 0;
    goto label_177718;
  }
  v5 = 0;
  a0[0x3f3] = v2;
  do {
    v6[v5] = ' ';
    v5 += 1;
  } while (v5 != 0x14);
  memcpy(v7,&dat_242f23,7);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v6[0] = v7[*(uint1 *)&a0[0x32a] & 7];
      v6[1] = 0x30;
      if (((char *)a0)[0xca9]) // branch-flip
        v6[2] = ((char *)a0)[0xca9] + '0';
      else {
        v6[2] = '0';
      }
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(&v6[4],"%d");
      else {
        if (10000 <= (uint4)a0[0x32b]) // branch-flip
          v4 = &v6[4];
        else {
          v4 = &v6[5];
        }
        v8 = (float8)(uint4)a0[0x32b] / 100.0;
        sprintf(v4,"%.1f",SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
      }
      goto label_177704;
    case 2:
    case 3:
    case 4:
      v6[0] = '\r';
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1f1])
        sprintf(&v6[1],"%03d %02d%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      goto label_177704;
    case 5:
      v6[0] = '\n';
      v4 = "        ";
      break;
    case 6:
    case 10:
      v6[0] = '\b';
      v4 = "            ";
      break;
    default:
      v6[0] = '\f';
      v4 = "            ";
      break;
    case 9:
      v6[0] = '\v';
      v4 = "            ";
    
  }
  strcpy(&v6[1],v4);
label_177704:
  (**(code **)(*a0 + 0x2c))(a0,0xd2,v6,0xd);
  v3 = 1;
label_177718:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanNissanWc::SendID3 @ 0x177760
unsigned int CCanNissanWc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v2; // r1
  uint4 v3; // r2
  unsigned int v4; // r3
  code *v5; // r5
  char v6 [80];
  char v7 [40];
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(v6,0,0x50);
  memset(v7,0,0x28);
  memset(v6,0,0x50);
  _Z8ucsncpyhPcPKtj(v7,a2,0x10);
  v3 = _Z6ucslenPKt(a2) << 1;
  if (v3) {
    if (0x1e <= v3)
      v3 = 0x1e;
    memcpy(v6,v7,v3);
  }
  if (a1) { // branch-flip
    if ((a1 == 1) || (a1 != 2)) goto label_1777da;
    v2 = 0xd4;
    v5 = *(code **)(*a0 + 0x2c);
    v4 = 0x20;
  }
  else {
    v2 = 0xd3;
    v5 = *(code **)(*a0 + 0x2c);
    v4 = 0x10;
  }
  (*v5)(a0,v2,v6,v4);
label_1777da:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanNissanWc::SendID3Info @ 0x1777f0
unsigned int CCanNissanWc::SendID3Info(void *a0) // return-dupe, return-dupe x2
{
  uint4 v1; // r0
  uint4 v2; // r0
  char v3; // r1
  char v4 [40];
  char v5 [260];
  char v6 [136];
  unsigned long long v7;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x457] != v1) {
    ((char *)a0)[0x1160] = 0;
    ((char *)a0)[0x1161] = 0;
    ((int4 *)a0)[0x457] = v1;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v7 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v7,(int4)((uint8)v7 >> 0x20));
  if (v2 < ((int4 *)a0)[0x3f4] + 300U)
    return 0;
  ((uint4 *)a0)[0x3f4] = v2;
  memset(v4,0,0x28);
  memset(v5,0,0x186);
  memset(v5,0,0x186);
  (*((code **)a0)[0x2d1])(v5);
  if ((memcmp((void *)((int4)a0 + 0xfd4),v5,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8b1])) {
    memcpy((void *)((int4)a0 + 0xfd4),v5,0x186);
    ((char *)a0)[0x1161] = 0;
    ((char *)a0)[0x1160] = 0;
    ((unsigned short *)a0)[0x8b1] = ((unsigned short *)a0)[0x3e0];
  }
  if (((char *)a0)[0x1161])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1160],3);
  if (v3) { // branch-flip
    if (v3 == '\x02') {
      _ZN12CCanNissanWc7SendID3EhPKt(a0,2,v6);
      ((char *)a0)[0x1161] = ((char *)a0)[0x1161] + '\x01';
    }
  }
  else {
    _ZN12CCanNissanWc7SendID3EhPKt(a0,0,v5);
  }
  *(char *)((int4)a0 + 0x1160) = *(char *)((int4)a0 + 0x1160) + '\x01';
  return 1;
}


// Function: CCanNissanWc::SendNaviInfo @ 0x1778f8
unsigned int CCanNissanWc::SendNaviInfo(int4 *a0) // ternary
{
  int4 *v1;
  char v10; // stack - 0x2c
  char v11; // stack - 0x2b
  char v12; // stack - 0x25
  char v13; // stack - 0x20
  char v14; // stack - 0x1f
  int4 v15; // stack - 0x14
  uint4 v2; // r0
  int4 v3; // r0
  unsigned int v4; // r0
  char v5; // stack - 0x30
  unsigned long long v6;
  char v7; // stack - 0x2f
  char v8; // stack - 0x2e
  char v9; // stack - 0x2d
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (((int4)v6 != 6) || (v2 = _Z12GetTickCountv(6,(int4)((uint8)v6 >> 0x20)), v2 < dat_25bd74 + 1000)) {
    v4 = 0;
    goto label_177a82;
  }
  dat_25bd74 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v5,0,0x1a);
  if (a0[0x1fc])
    v5 = 0x80;
  if (a0[0x1fd])
    v7 = 0x80;
  v3 = a0[0x231];
  if (1000 <= v3) { // branch-flip
    v14 = 0x10;
    v3 = __aeabi_idiv(v3,100);
  }
  else {
    v3 *= 10;
  }
  v8 = (char)((uint4)v3 >> 0x18);
  v9 = (char)((uint4)v3 >> 0x10);
  v10 = (char)((uint4)v3 >> 8);
  v2 = a0[0x200];
  v11 = (char)v3;
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_1779e0;
                v12 = 6;
              }
              else {
                v12 = 5;
              }
            }
            else {
              v12 = 4;
            }
          }
          else {
            v12 = 3;
          }
        }
        else {
          v12 = 2;
        }
      }
      else {
        v12 = 1;
      }
    }
    else {
      v12 = 8;
    }
  }
  else {
label_1779e0:
    v12 = 7;
  }
  v3 = a0[0x233];
  if (v3) {
    if (v3 != 0x14 && v3 != 9) { // branch-flip
      if (v3 != 5) { // branch-flip
        if (v3 != 3) {
          if (v3 != 7) { // branch-flip
            if (v3 != 0x13 && v3 != 8) { // branch-flip
              if (v3 != 6) {
                if (v3 != 2) { // branch-flip
                  if (v3 != 4) { // branch-flip
                    if (v3 != 0xb) { // branch-flip
                      if (v3 != 0x11) { // branch-flip
                        if (v3 != 0xc) {
                          if (v3 != 0x12) { // branch-flip
                            v3 = (v3 != 0xf) ? 9 : 0xe; // branch-flip
                          }
                          else {
                            v3 = 0xd;
                          }
                        }
                      }
                      else {
                        v3 = 0xb;
                      }
                    }
                    else {
                      v3 = 10;
                    }
                  }
                  else {
                    v3 = 8;
                  }
                }
                else {
                  v3 = 7;
                }
              }
            }
            else {
              v3 = 5;
            }
          }
          else {
            v3 = 4;
          }
        }
      }
      else {
        v3 = 2;
      }
    }
    else {
      v3 = 1;
    }
  }
  v13 = (char)v3;
  v4 = (**(code **)(*a0 + 0x2c))(a0,0xe4,&v5,0x13);
label_177a82:
  if (v15 != *v1)
    __stack_chk_fail(); // no-return
  return v4;
}


// Function: CCanNissanWc::SendNaviNameInfo @ 0x177a9c
unsigned int CCanNissanWc::SendNaviNameInfo(int4 *a0) // return-dupe
{
  uint4 v1; // r0
  int4 *v2; // r6
  unsigned long long v3;
  
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 != 6)
    return 0;
  v1 = _Z12GetTickCountv(6,(int4)((uint8)v3 >> 0x20));
  if (dat_25bd78 + 800 <= v1) {
    v2 = &a0[0x210];
    dat_25bd78 = v1;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    if (!memcmp((void *)((int4)a0 + 0x117d),v2,0x1e))
      return 0;
    memcpy((void *)((int4)a0 + 0x117d),v2,0x1e);
    (**(code **)(*a0 + 0x2c))(a0,0xe6,v2,0x1f);
    return 1;
  }
  return 0;
}


// Function: CCanNissanWc::SendNaviNextNameInfo @ 0x177b04
unsigned int CCanNissanWc::SendNaviNextNameInfo(int4 *a0) // return-dupe
{
  uint4 v1; // r0
  void *v2; // r6
  unsigned long long v3;
  
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 != 6)
    return 0;
  v1 = _Z12GetTickCountv(6,(int4)((uint8)v3 >> 0x20));
  if (dat_25bd7c + 800 <= v1) {
    v2 = &((char *)a0)[0x881];
    dat_25bd7c = v1;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    if (!memcmp((void *)((int4)a0 + 0x11a5),v2,0x1e))
      return 0;
    memcpy((void *)((int4)a0 + 0x11a5),v2,0x1e);
    (**(code **)(*a0 + 0x2c))(a0,0xe5,v2,0x1f);
    return 1;
  }
  return 0;
}


// Function: CCanNissanWc::CarTypeSet @ 0x177b6c
void CCanNissanWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned short v5; // stack - 0x12
  unsigned int v6; // stack - 0x10
  undefined3 v7; // stack - 0x13
  
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v3 = (char)a1;
  v3 = CONCAT11(4,v3);
  v4 = a0;
  v6 = a2;
  v2 = 0xa6;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
      v2 = 0xa5;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
        v2 = 0x17;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
          v2 = 0x18;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x15) {
            if ((0x10 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) && ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) <= 0x13))
              v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\x91';
            else {
              if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) <= 7)
                return;
              if (0xf < (uint4)_ZNK4CCan13GetCanSubTypeEv(a0))
                return;
              v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\a';
            }
            v3 = CONCAT31(v7,v1);
            (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4); // return-dupe
            return;
          }
        }
      }
    }
    else {
      v2 = 0xa7;
    }
  }
  v3 = CONCAT31(v7,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanNissanWc::Start @ 0x177c10
unsigned int CCanNissanWc::Start(void)
{
  _ZN12CCanNissanWc10CarTypeSetEv();
  return 0;
}


// Function: CCanNissanWc::CalcKeyCnt @ 0x177c3e
void CCanNissanWc::CalcKeyCnt(int4 a0)
{
  unsigned int v1; // r1
  uint1 v2; // r2
  
  if (((uint1)(*(char *)(a0 + 0x116e) - 1U) <= 0xfd) && (v2 = *(char *)(a0 + 0x116e) + 1, *(uint1 *)(a0 + 0x116e) = v2, 0xb <= v2)) {
    *(char *)(a0 + 0x116e) = 0xff;
    v1 = 1;
    if (*(char *)(a0 + 0x116f) != '\r') {
      if (*(char *)(a0 + 0x116f) != '\x0e')
        return;
      v1 = 2;
    }
    _ZN12CCanNissanWc9CameraKeyEhh(a0,v1,0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanWc::SendSourceInfo @ 0x177c78
unsigned int CCanNissanWc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanNissanWc11SendSrcInfoEv(a0);
  _ZN12CCanNissanWc11SendID3InfoEv(a0);
  _ZN12CCanNissanWc8SendTimeEv(a0);
  _ZN12CCanNissanWc10CalcKeyCntEv(a0);
  _ZN12CCanNissanWc12SendNaviInfoEv(a0);
  _ZN12CCanNissanWc16SendNaviNameInfoEv(a0);
  _ZN12CCanNissanWc20SendNaviNextNameInfoEv(a0);
  return 0;
}

