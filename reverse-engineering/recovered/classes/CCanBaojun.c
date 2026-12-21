// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaojun::AirCmd @ 0x12c6e4
void CCanBaojun::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  return;
}


// Function: CCanBaojun::CarSet @ 0x12c6cc
void CCanBaojun::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanBaojun::Stop @ 0x12bd80
unsigned int CCanBaojun::Stop(void)
{
  return 0;
}


// Function: CCanBaojun::Start @ 0x12bd84
unsigned int CCanBaojun::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBaojun::~CCanBaojun @ 0x12bda0
unsigned int * CCanBaojun::~CCanBaojun(unsigned int *a0)
{
  *a0 = 0x248b90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBaojun::~CCanBaojun @ 0x12bdbc
unsigned int CCanBaojun::~CCanBaojun(unsigned int a0)
{
  _ZN10CCanBaojunD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaojun::CCanBaojun @ 0x12bdd0
unsigned int * CCanBaojun::CCanBaojun(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248b90;
  _ZN4CCan10SetCanTypeEj(a0,0x10);
  *(char *)&a0[0x3dc] = 0;
  a0[0x10b] = 1;
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x108] = 1;
  a0[0x109] = 1;
  memset((void *)((int4)a0 + 0xf71),0,0x14);
  memset((void *)((int4)a0 + 0xf86),0,8);
  memset(&a0[0x3c6],0,0x58);
  ((char *)a0)[0xf85] = 0;
  a0[0x3e4] = 0;
  return a0;
}


// Function: CCanBaojun::DealKey @ 0x12be40
void CCanBaojun::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0x21:
      if (!a2)
        return;
label_12bed2:
      v1 = 0x10001;
      break;
    case 0x22:
      if (!a2)
        return;
label_12beda:
      v1 = 0x10002;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_12bed2;
        case 2:
          goto label_12beda;
        default:
          return;
        case 6:
          v1 = 0x10000;
          break;
        case 7:
        case 0x2d:
          v1 = 0x10005;
          break;
        case 9:
        case 0xe:
        case 0x29:
          v1 = 0x10003; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
          return;
        case 10:
          v1 = 0x10004;
          break;
        case 0xb:
        case 0x2f:
          v1 = 0x10044;
          break;
        case 0xc:
        case 0x2e:
          v1 = 0x10043;
          break;
        case 0xd:
          v1 = 0x10054; // return-dupe
          break;
        case 0xf:
          _ZN4CCan9GetBtInfoEv(a0);
          if (((uint1 *)a0)[0xbd0] <= 1) {
            v1 = 0x10054;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10003;
          break;
        case 0x20:
          v1 = 0x10014;
          break;
        case 0x23:
          v1 = 0x1001c;
          break;
        case 0x26:
          v1 = 0x10020;
          break;
        case 0x27:
          v1 = 0x1001f;
          break;
        case 0x28:
          v1 = 0x10055;
          break;
        case 0x2a:
          v1 = 0x10039;
          break;
        case 0x2b:
          v1 = 0x10035;
          break;
        case 0x2c:
          v1 = 0x10047;
          break;
        case 0x30:
          v1 = 0x1001b;
          break;
        case 0x31:
          v1 = 0x10023;
          break;
        case 0x32:
          v1 = 0x10061;
        
      }
      break;
    case 0x24:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0x25:
      v1 = 0x1005a;
      if (!a2)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBaojun::CalcRadar @ 0x12bfc4
char CCanBaojun::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x241bdb);
  return 0;
}


// Function: CCanBaojun::Temp2Str @ 0x12bfdc
void CCanBaojun::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0xff) { // branch-flip
    if (v3 != 0xfe) { // branch-flip
      if ((uint4)(v3 - 0x20U) <= 0x20) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanBaojun::DealAC @ 0x12c044
void CCanBaojun::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_12c0bc;
    case 2:
      break;
    case 3:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_12c0bc;
    default:
      goto label_12c0bc;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_12c0bc:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN10CCanBaojun8Temp2StrEi(a0,1);
  _ZN10CCanBaojun8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf86),a1,5)) && (memcpy((void *)((int4)a0 + 0xf86),a1,5), ((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBaojun::DealRadar @ 0x12c11a
void CCanBaojun::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN10CCanBaojun9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanBaojun9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanBaojun9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanBaojun9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBaojun::DealEPS @ 0x12c16c
void CCanBaojun::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221];
  v3 = 0x23f0;
  ((int2 *)a0)[0x221] = -v1;
  v2 = -v1;
  if ((0x23f0 < v2) || (v3 = 0xdc10, v2 <= -0x23f1))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x23f0,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaojun::Deal730Door @ 0x12c1e0
void CCanBaojun::Deal730Door(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = *a1 & 3;
  if (*a1 & 3)
    v1 = 1;
  ((uint1 *)a0)[0x43a] = v1;
  ((uint1 *)a0)[0x43b] = v1;
  ((uint1 *)a0)[0x43c] = v1;
  ((uint1 *)a0)[0x43d] = v1;
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xb;
  if ((((uint1 *)a0)[0xf70] != v2) && (((uint1 *)a0)[0xf70] = v2, v1 & 0xb)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBaojun::DealCommDoor @ 0x12c22a
void CCanBaojun::DealCommDoor(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xf8;
  if ((((uint1 *)a0)[0xf70] != v2) && (((uint1 *)a0)[0xf70] = v2, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBaojun::DealBaseInfo @ 0x12c282
void CCanBaojun::DealBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r2
  
  if (!_ZNK4CCan13GetCanSubTypeEv(a0)) {
    _ZN10CCanBaojun11Deal730DoorEPh(a0,a1,v1,a3); // tail-call
    return;
  }
  _ZN10CCanBaojun12DealCommDoorEPh(a0,a1,v1,a3); // tail-call
  return;
}


// Function: CCanBaojun::DealCarInfo @ 0x12c2a6
void CCanBaojun::DealCarInfo(void *a0,char *a1) // return-dupe x2
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  switch(*a1) {
    case 1:
      ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    case 3:
      ((uint4 *)a0)[0x3c9] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((uint4 *)a0)[0x3ca] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((uint4 *)a0)[0x3cb] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((uint4 *)a0)[0x3ce] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[1];
      return;
    case 0xc:
      ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[1];
      return;
    case 0xd:
      ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[1];
      return;
    case 0xe:
      ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[1];
      return;
    case 0xf:
      ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[1];
      return;
    case 0x10:
      ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[1];
      return;
    case 0x11:
      ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[1];
      return;
    case 0x12:
      ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[1];
      return;
    case 0x13:
      ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
      return;
    case 0x14:
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[1];
      return;
    case 0x15:
      ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[1];
      return;
    
  }
}


// Function: CCanBaojun::DealVer @ 0x12c374
void CCanBaojun::DealVer(void *a0,int4 a1)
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


// Function: CCanBaojun::HandleCanCmd @ 0x12c3c2
unsigned int CCanBaojun::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x27) { // branch-flip
    if (0x27 < v1) {
      if (v1 == 0x30) {
        _ZN10CCanBaojun7DealEPSEPh(a0,v2,a1,0x30,a3);
        return 0;
      }
      if (v1 <= 0x30) {
        if (v1 != 0x28)
          return 0;
        _ZN10CCanBaojun12DealBaseInfoEPh();
        return 0;
      }
      if (v1 == 0x52) {
        _ZN10CCanBaojun11DealCarInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN10CCanBaojun7DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN10CCanBaojun7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x26) {
      if (v1 != 0x20)
        return 0;
      _ZN10CCanBaojun6DealACEPh(a0,v2);
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN10CCanBaojun9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanBaojun::SendSrcInfo @ 0x12c430
void CCanBaojun::SendSrcInfo(int4 *a0) // ternary
{
  char v1;
  char v10; // stack - 0x3c
  char v11; // stack - 0x39
  char v12 [16]; // stack - 0x38
  char v13; // stack - 0x3b
  char v14; // stack - 0x3a
  int4 v15; // stack - 0x14
  int4 *v2;
  uint4 v3;
  uint4 v4; // r0
  char *v5;
  uint4 v6;
  char v7; // r3
  int4 v8; // r3
  char v9 [20];
  
  v2 = dat_252818;
  v15 = *dat_252818;
  memset(v9,0,0x14);
  memset(&v10,0,0x14);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v10 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v13 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v14 = (char)a0[0x32b];
      v11 = (char)((uint4)a0[0x32b] >> 8);
      v12[0] = ((char *)a0)[0xca9];
      goto label_12c546;
    case 2:
      v10 = 8;
      v13 = 0x12;
      v14 = 1;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef]) {
        v5 = "DISC TRACK%d";
        goto label_12c514;
      }
      v5 = "DISC";
label_12c524:
      strcpy(v9,v5);
      goto label_12c52a;
    case 3:
      v10 = 8;
      v13 = 0x12;
      v14 = 1;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!a0[0x1ef]) {
        v5 = "VEDIO";
        goto label_12c524;
      }
      v5 = "VEDIO TRACK%d";
      break;
    case 4:
      v10 = 8;
      v13 = 0x12;
      v14 = 1;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!a0[0x1ef]) {
        v5 = "MUSIC";
        goto label_12c524;
      }
      v5 = "MUSIC TRACK%d";
      break;
    case 5:
      v10 = 0xb;
      goto label_12c53c;
    default:
      v10 = 7;
label_12c53c:
      v13 = 0x12;
      goto label_12c546;
    
  }
label_12c514:
  sprintf(v9,v5,(uint4)*(uint2 *)&a0[0x1f0]);
label_12c52a:
  v11 = (char)strlen(v9);
label_12c546:
  v3 = strlen(v9);
  v5 = &v11;
  for (v8 = 0; v8 < (int4)v3; v8 = v8 + 1) {
    v5 = &v5[1];
    *v5 = v9[v8];
  }
  _ZN4CCan9GetBtInfoEv(a0);
  v1 = *(char *)&a0[0x2f4];
  if ((((dat_25add8 == v1) && (v1 != '\x04')) && (v1 != '\x02')) && (v1 != '\x03')) goto label_12c618;
  dat_25add8 = v1;
  memset(&v10,0,0x14);
  v10 = 5;
  v14 = 0x12;
  v7 = 1;
  v11 = '\x01';
  if (v1 != '\x02') { // branch-flip
    if (v1 == '\x04') {
      v7 = 2;
      goto label_12c5ac;
    }
    if (v1 != '\x03') {
      if (v1) { // branch-flip
        if (v1 == '\x01') {
          if (!((char *)a0)[0xf85])
            v13 = 0x81;
          ((char *)a0)[0xf85] = 1;
        }
      }
      else {
        ((char *)a0)[0xf85] = 0;
        v13 = 0x80;
      }
      goto label_12c618;
    }
    v13 = 3;
  }
  else {
label_12c5ac:
    v13 = v7;
  }
  v4 = strlen((char *)&a0[0x2f6]);
  v5 = v12;
  v3 = 0;
  while( true ) {
    v6 = v4;
    if (v4)
      v6 = 1;
    if (v4 <= v3) // branch-flip
      v6 = 0;
    else {
      v6 &= 1;
    }
    if ((!v6) || (0xc < v4)) break;
    v6 = v3 + 1;
    v5 = &v5[1];
    *v5 = ((char *)a0)[v3 + 0xbd8];
    v12[0] = (char)v4;
    v3 = v6;
  }
label_12c618:
  if (memcmp((void *)((int4)a0 + 0xf71),&v10,0x14)) {
    memcpy((void *)((int4)a0 + 0xf71),&v10,0x14);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,0x14);
  }
  if (v15 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBaojun::DealCarType @ 0x12c678
void CCanBaojun::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3e4] + 1000U)
    return;
  a0[0x3e4] = v1;
  v3 = CONCAT31(v3._1_3_,4);
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3._0_2_ = CONCAT11(v2 == 3,(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v3,2,v4);
  return;
}


// Function: CCanBaojun::SendSourceInfo @ 0x12c6ba
unsigned int CCanBaojun::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanBaojun11SendSrcInfoEv(a0);
  _ZN10CCanBaojun11DealCarTypeEv(a0);
  return 0;
}

