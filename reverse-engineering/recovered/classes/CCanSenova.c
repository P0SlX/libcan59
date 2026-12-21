// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSenova::AcSet @ 0x13bd08
void CCanSenova::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  return;
}


// Function: CCanSenova::CameraSet @ 0x13bd36
void CCanSenova::CameraSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,3,a0);
  return;
}


// Function: CCanSenova::Query @ 0x13bd76
void CCanSenova::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSenova::DvrCmd @ 0x13bde2
void CCanSenova::DvrCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanSenova::AvmCmd @ 0x13bdf4
void CCanSenova::AvmCmd(int4 *a0,unsigned int a1) // ternary
{
  char v1; // r3
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v1 = (a0[0x3c9] != 1) ? 1 : 2; // branch-flip
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = CONCAT11(v1,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v2,2,a0);
  return;
}


// Function: CCanSenova::AvmMdCmd @ 0x13be18
void CCanSenova::AvmMdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanSenova::CCanSenova @ 0x13af34
unsigned int * CCanSenova::CCanSenova(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2498e0;
  _ZN4CCan10SetCanTypeEj(a0,0x31);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3e5] = 0;
  memset((void *)((int4)a0 + 0xf95),0,8);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x10);
  memset(&a0[0x3cf],0,0x58);
  a0[1000] = 0;
  a0[0x3ea] = 0;
  a0[0x3eb] = 0;
  *(char *)&a0[0x3ec] = 0;
  *(char *)&a0[0x44e] = 0;
  ((char *)a0)[0x1139] = 0;
  ((unsigned short *)a0)[0x89d] = 0;
  a0[0x44f] = 0;
  a0[0x450] = 0;
  *(char *)&a0[0x451] = 0;
  ((char *)a0)[0x1145] = 0;
  ((char *)a0)[0x1146] = 0;
  a0[0x452] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,10);
  return a0;
}


// Function: CCanSenova::CarSet @ 0x13bd52
void CCanSenova::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x82,v1,4,a0);
  return;
}


// Function: CCanSenova::SpeechCmd @ 0x13bd20
void CCanSenova::SpeechCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xa9,a1,a2,a3,a1);
  return;
}


// Function: CCanSenova::TimeSet @ 0x13be2a
void CCanSenova::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,0x85,v1,7);
  return;
}


// Function: CCanSenova::Stop @ 0x13aefe
unsigned int CCanSenova::Stop(void)
{
  return 0;
}


// Function: CCanSenova::~CCanSenova @ 0x13af04
unsigned int * CCanSenova::~CCanSenova(unsigned int *a0)
{
  *a0 = 0x2498e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSenova::~CCanSenova @ 0x13af20
unsigned int CCanSenova::~CCanSenova(unsigned int a0)
{
  _ZN10CCanSenovaD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSenova::CalcKeyCnt @ 0x13afd8
void CCanSenova::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xfb0] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xfb0] + 1, ((uint1 *)a0)[0xfb0] = v1, 6 <= v1)) {
    ((char *)a0)[0xfb0] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x1005e); // tail-call
    return;
  }
  return;
}


// Function: CCanSenova::SendSRC @ 0x13b004
void CCanSenova::SendSRC(int4 *a0,unsigned int a1) // return-dupe, ternary
{
  uint4 v1; // r0
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x3eb] + 1000U)
    return;
  a0[0x3eb] = v1;
  memset(&v2,0,9);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v2 = 1;
      v3 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = (char)a0[0x32b];
      v6 = (char)((uint4)a0[0x32b] >> 8);
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v7 = ((char *)a0)[0xca9];
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v2,8); // return-dupe
      return;
    case 2:
    case 3:
    case 4:
      v2 = 8;
      break;
    case 5:
      v2 = 0xb;
      break;
    default:
      goto label_13b08a;
    case 7:
    case 8:
      v2 = 7;
    
  }
  v3 = 0;
label_13b08a:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v2,8);
  return;
}


// Function: CCanSenova::DealSWKey @ 0x13b09c
void CCanSenova::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe x7
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  if (a1 == 8) {
    if (!a2)
      return;
label_13b168:
    v2 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
    return;
  }
  if (a1 == 9) {
    if (!a2)
      return;
label_13b170:
    v2 = 0x10002;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a1 == 10) {
    if (a2 == 1) {
      ((unsigned int *)a0)[0x3e9] = 1;
      return;
    }
    if (a2 != 2)
      return;
    if (((int4 *)a0)[0x3e9] != 0xff)
      ((int4 *)a0)[0x3e9] = ((int4 *)a0)[0x3e9] + 1;
    if (((uint4 *)a0)[0x3e9] == 0xff || ((uint4 *)a0)[0x3e9] <= 0xe)
      return;
    ((unsigned int *)a0)[0x3e9] = 0xff;
    v2 = 0x10014;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (!a2) {
    v1 = ((int4 *)a0)[0x3e9];
    ((unsigned int *)a0)[0x3e9] = 0;
    if (0xe <= (uint4)(v1 - 1U)) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1); // return-dupe
      return;
    }
    v2 = 0x10000; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      goto label_13b168;
    case 2:
      goto label_13b170;
    case 3:
      goto label_13b1f0;
    case 4:
      goto label_13b1da;
    case 5:
      goto label_13b1d6;
    case 6:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 3) || (_ZN4CCan9GetBtInfoEv(a0), 1 < ((uint1 *)a0)[0xbd0])) {
        v2 = 0x10004; // return-dupe
        break;
      }
      v2 = 0x10000;
      break;
    case 7:
      v2 = 0x10005;
      break;
    default:
      return;
    case 0x10:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0xbd0] == '\x02') {
        v2 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 0x11:
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v2 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 0x16:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
        v2 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 0x17:
      v2 = 0x10047;
      break;
    case 0x18:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
        v2 = 0x10023;
        break;
      }
label_13b1d6:
      v2 = 0x10003;
      break;
    case 0x19:
      v2 = 0x1001b;
      break;
    case 0x20:
      v2 = 0x10039;
      break;
    case 0x21:
      v2 = 0x10055;
      break;
    case 0x22:
      v2 = 0x10054;
      break;
    case 0x23:
      v2 = 0x10029;
    
  }
label_13b1f6:
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
label_13b1da:
  v2 = 0x10043;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
label_13b1f0:
  v2 = 0x10044;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanSenova::DealPKey @ 0x13b23c
void CCanSenova::DealPKey(void *a0,int4 a1,int4 a2) // return-dupe x4, ternary
{
  unsigned int v1; // r1
  bool v2; // r3
  
  if (a1 != 0x11) { // branch-flip
    v2 = 0;
    if (a1 != 0x12) goto label_13b260;
    v1 = 0x10001;
    if (a2) goto label_13b25a;
  }
  else if (a2) {
    v1 = 0x10002;
label_13b25a:
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
  }
  v2 = 1;
label_13b260:
  if (a2 != 1)
    v2 = 1;
  if (!v2) {
    switch(a1) {
      case 1:
        v1 = 0x1001b;
        break;
      default:
        return;
      case 6:
        v1 = 0x10023;
        break;
      case 9:
        v1 = 0x1003f;
        break;
      case 10:
        v1 = 0x1003e;
        break;
      case 0xb:
        v1 = 0x10043;
        break;
      case 0xc:
        v1 = 0x10044;
        break;
      case 0x13:
        v1 = 0x1002c;
        break;
      case 0x14:
        v1 = 0x10003;
        break;
      case 0x15:
        v1 = 0x10055;
        break;
      case 0x16:
        v1 = 0x10034;
        break;
      case 0x17:
        v1 = 0x10047;
        break;
      case 0x18:
        v1 = 0x10035;
        break;
      case 0x19:
        if (!((char *)a0)[0xfb0]) {
          ((char *)a0)[0xfb0] = 1;
          return;
        }
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  if (!a2) {
    if ((uint1)(((char *)a0)[0xfb0] - 1U) <= 0xfd) {
      v1 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0x10000 : 0x1005d; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    }
    ((char *)a0)[0xfb0] = 0;
    return;
  }
  return;
}


// Function: CCanSenova::CalcRadar @ 0x13b350
char CCanSenova::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x241fe0);
  return 0;
}


// Function: CCanSenova::DealRadar @ 0x13b368
void CCanSenova::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanSenova9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanSenova9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanSenova9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanSenova9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSenova::DealBaseInfo @ 0x13b3b8
void CCanSenova::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf94] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf94] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSenova::DealEPS @ 0x13b418
void CCanSenova::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  uint4 v2; // r0
  int4 v3; // r1
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v2 <= 10) {
    v2 = 1 << (v2 & 0xff);
    if (v2 & 0x7c9) {
      v3 = 0x157c;
      ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1e80;
      goto label_13b47c;
    }
    if (v2 & 0x36) {
      v3 = 0x1644;
      ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1f00;
      goto label_13b47c;
    }
  }
  v3 = 1;
label_13b47c:
  if (((int2 *)a0)[0x221] <= v3) { // branch-flip
    if ((int4)((int2 *)a0)[0x221] < -v3)
      ((unsigned short *)a0)[0x221] = (int2)-v3;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v3;
  }
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSenova::Temp2Str @ 0x13b4c0
void CCanSenova::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  char *v2; // r1
  uint4 v3;
  int4 v4; // r2
  int4 v5; // r6
  float8 v6;
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (((_ZNK4CCan13GetCanSubTypeEv(a0) != 8 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)))) {
    v3 = v4 - 1;
    if (0xf <= v3) {
      v1 = 0x22c0ab;
      strcpy(v5,v1); // return-dupe
      return;
    }
    v2 = "Level%d";
  }
  else {
    if (!v4) {
      v1 = 0x22c0a5;
      strcpy(v5,v1);
      return;
    }
    if (v4 == 0xff) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
    if (0x22 <= v4) {
      v1 = 0x22c0ab;
      strcpy(v5,v1);
      return;
    }
    if (((int4 *)a0)[0x84]) {
      v2 = "%.1f℃";
      v6 = (float8)(int8)v4 * 0.5 + 15.5;
      sprintf(v5,v2,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20)); // return-dupe
      return;
    }
    v4 += 0x3b;
    v2 = "%d℉";
    v3 = 0;
  }
  v6 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v4) }).to;
  sprintf(v5,v2,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
  return;
}


// Function: CCanSenova::DealAC @ 0x13b5ac
void CCanSenova::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  v2 = 1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else if (!(*a1 & 8)) goto label_13b5fc;
  ((unsigned int *)a0)[0x66] = v2;
label_13b5fc:
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x9a] = (a1[4] & 7) >> 2;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  _ZN10CCanSenova8Temp2StrEi(a0,1);
  _ZN10CCanSenova8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  if (8 <= ((int4 *)a0)[0x3bf]) {
    memset((void *)((int4)a0 + 0x450),0,0x10);
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    if (0xb4 <= ((uint4)a1[7] - 1 & 0xff)) // branch-flip
      v3 = -1000;
    else {
      v3 = (uint4)a1[7] * 5 + -400;
    }
    ((int4 *)a0)[0x116] = v3;
  }
  if ((memcmp((void *)((int4)a0 + 0xf95),a1,6)) && (memcpy((void *)((int4)a0 + 0xf95),a1,6), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSenova::DealVer @ 0x13b72c
void CCanSenova::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanSenova::DealAvmInfo @ 0x13b77a
void CCanSenova::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  return;
}


// Function: CCanSenova::DealSetInfo @ 0x13b798
void CCanSenova::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ce] = (*a1 & 0x7f) >> 6;
  return;
}


// Function: CCanSenova::DealSet2Info @ 0x13b7b6
void CCanSenova::DealSet2Info(void *a0,char *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  switch(*a1) {
    case 2:
      ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[1];
      return;
    case 3:
      ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[1];
      return;
    case 0xc:
      ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[1];
      return;
    case 0xd:
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[1];
      return;
    case 0xe:
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[1];
      return;
    case 0xf:
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[1];
      return;
    case 0x10:
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x3e2] = (uint4)(uint1)a1[3];
      return;
    case 0x11:
      ((uint4 *)a0)[0x3e3] = (uint4)(uint1)a1[1];
      return;
    case 0x12:
      ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    
  }
}


// Function: CCanSenova::HandleCanCmd @ 0x13b874
unsigned int CCanSenova::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN10CCanSenova9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN10CCanSenova6DealACEPh(a0,v1);
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN10CCanSenova12DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x25:
      _ZN10CCanSenova8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x26:
      _ZN10CCanSenova11DealAvmInfoEPh(a0,v1);
      return 0;
    case 0x27:
      _ZN10CCanSenova11DealSetInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x29:
      _ZN10CCanSenova7DealEPSEPh(a0,v1);
      return 0;
    case 0x30:
      _ZN10CCanSenova7DealVerEPh(a0,v1,a1);
      return 0;
    case 0x39:
      _ZN10CCanSenova12DealSet2InfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN10CCanSenova9DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanSenova::SendCarType @ 0x13b8f2
void CCanSenova::SendCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3ea] + 900U)
    return;
  a0[0x3ea] = v1;
  v3 = CONCAT31(v3._1_3_,0xa0);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)
        return;
      v2 = 4;
    }
    else {
      v2 = 3;
    }
  }
  else {
    v2 = 2;
  }
  v3._0_2_ = CONCAT11(v2,(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v3,2,v4);
  return;
}


// Function: CCanSenova::SendID3 @ 0x13b964
unsigned int CCanSenova::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  char v10; // stack - 0x62
  int4 v11; // stack - 0x1c
  char v2 [80];
  char v3 [2]; // stack - 0xac
  char v4; // stack - 0x64
  char v5 [65];
  char v6; // stack - 0xaa
  char v7; // stack - 0xa8
  char v8; // stack - 0xa6
  char v9; // stack - 0x63
  
  v1 = dat_252818;
  v11 = *dat_252818;
  memset(v2,0,0x50);
  memset(v3,0,0x46);
  memset(&v4,0,0x46);
  memset(v2,0,0x50);
  memset(v3,0,0x46);
  memset(&v4,0,0x46);
  if (!a1) {
    v3[0] = 1;
    _ZN4CCan12GetMediaInfoEv(a0);
    if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
      sprintf(&v4,"%03d",(uint4)*(uint2 *)&a0[0x1f0]);
      v6 = v4;
      v7 = v9;
      v8 = v10;
    }
    _Z8ucsncpyhPcPKtj(v5,a2,10);
    (**(code **)(*a0 + 0x2c))(a0,0x70,v3,0x14);
  }
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanSenova::SendID3Info @ 0x13ba28
unsigned int CCanSenova::SendID3Info(int4 *a0)
{
  int4 *v1;
  int4 v10; // stack - 0x1c
  uint4 v2; // r0
  uint4 v3; // r0
  unsigned int v4;
  int4 v5; // r3
  char v6 [40];
  char v7 [28];
  char v8 [392];
  unsigned long long v9;
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v4 = 0;
  if (a0[0x2d1]) {
    v2 = _Z13Can_GetUIModev();
    if (a0[0x450] != v2) {
      v5 = 0;
      *(char *)&a0[0x44e] = 0;
      ((char *)a0)[0x1139] = 0;
      a0[0x450] = v2;
      if (3 <= (uint4)(v2 - 2U)) {
        do {
          v7[v5] = 0x20;
          v5 += 1;
        } while (v5 != 0x19);
        (**(code **)(*a0 + 0x2c))(a0,0x70,v7,0x14);
      }
    }
    if ((uint4)(v2 - 2U) <= 2) {
      v9 = _ZN4CCan12GetMediaInfoEv(a0);
      v3 = _Z12GetTickCountv((int4)v9,(int4)((uint8)v9 >> 0x20));
      if (a0[0x44f] + 300U <= v3) {
        a0[0x44f] = v3;
        memset(v6,0,0x28);
        memset(v8,0,0x186);
        memset(v8,0,0x186);
        (*(code *)a0[0x2d1])(v8);
        if ((((memcmp((void *)((int4)a0 + 0xfb2),v8,0x186)) || (*(int2 *)&a0[0x1f0] != ((int2 *)a0)[0x89d])) || (*(char *)&a0[0x1f2] != ((char *)a0)[0x1145])) || ((((char *)a0)[0x7c9] != *(char *)&a0[0x451] || (((char *)a0)[0x7ca] != ((char *)a0)[0x1146])))) {
          memcpy((void *)((int4)a0 + 0xfb2),v8,0x186);
          ((char *)a0)[0x1139] = 0;
          *(char *)&a0[0x44e] = 0;
          ((unsigned short *)a0)[0x89d] = *(unsigned short *)&a0[0x1f0];
          ((char *)a0)[0x1145] = *(char *)&a0[0x1f2];
          *(char *)&a0[0x451] = ((char *)a0)[0x7c9];
          ((char *)a0)[0x1146] = ((char *)a0)[0x7ca];
        }
        if (!((char *)a0)[0x1139]) {
          _ZN10CCanSenova7SendID3EhPKt(a0,0,v8);
          v4 = 1;
          ((char *)a0)[0x1139] = 1;
          *(char *)&a0[0x44e] = *(char *)&a0[0x44e] + '\x01';
          goto label_13bb64;
        }
      }
    }
    v4 = 0;
  }
label_13bb64:
  if (v10 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanSenova::SendPhoneInfo @ 0x13bb78
unsigned int CCanSenova::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  uint1 v11 [196];
  uint1 v12;
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  uint1 *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  uint1 v9 [20]; // stack - 0xf4
  
  v1 = dat_252818;
  v13 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(v9,0,0x14);
    memset(v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    if (v10[0] != 3) { // branch-flip
      v9[0] = 2;
      if ((v10[0] != 4) && (v9[0] = 1, v10[0] != 2))
        v9[0] = 0;
    }
    else {
      v9[0] = v10[0];
    }
    v9[1] = 1;
    v2 = strlen((char *)v11);
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v5 = &v9[1];
      v6 = 0;
      do {
        v4 = &v4[1];
        v6 += 1;
        v5 = &v5[1];
        *v5 = *v4;
      } while (v6 < v2);
      v7 = v2 + 2;
      v8 = *(code **)(*a0 + 0x2c);
    }
    else {
      v8 = *(code **)(*a0 + 0x2c);
      v7 = 4;
    }
    (*v8)(a0,0xc5,v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanSenova::TimeSet @ 0x13bc48
void CCanSenova::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3 [6]; // stack - 0x28
  int2 v4 [10]; // stack - 0x20
  unsigned long long v5;
  char v6; // stack - 0x22
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x452] + 800U)
    return;
  a0[0x452] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  if (0x50 <= (uint2)(v4[0] - 0x7e4U)) // branch-flip
    v3[0] = '\0';
  else {
    v3[0] = (char)v4[0] + '\x1c';
  }
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = 1 - (char)v1;
  if (2 <= v1)
    v6 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x85,v3,7);
  return;
}


// Function: CCanSenova::SendSourceInfo @ 0x13bcde
unsigned int CCanSenova::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanSenova7SendSRCEv(a0);
  _ZN10CCanSenova11SendCarTypeEv(a0);
  _ZN10CCanSenova10CalcKeyCntEv(a0);
  _ZN10CCanSenova11SendID3InfoEv(a0);
  _ZN10CCanSenova13SendPhoneInfoEv(a0);
  _ZN10CCanSenova7TimeSetEv(a0);
  return 0;
}


// Function: CCanSenova::Start @ 0x13bd8e
unsigned int CCanSenova::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
    _Z17Can_SendCan360Msghhhhhhhh(0x26,0,1,1,1,1,1,1);
    _ZN10CCanSenova5QueryEhh(a0,0x26,0);
  }
  _Z10Can_SoSynci(0);
  return 0;
}

