// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVenuciaM50fWc::AirKey @ 0x19e548
void CCanVenuciaM50fWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanVenuciaM50fWc::Query @ 0x19e532
void CCanVenuciaM50fWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanVenuciaM50fWc::CCanVenuciaM50fWc @ 0x19dda8
unsigned int * CCanVenuciaM50fWc::CCanVenuciaM50fWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d8b0;
  _ZN4CCan10SetCanTypeEj(a0,0xdb);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf21),0,8);
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf29] = 0;
  ((char *)a0)[0xf2a] = 0;
  return a0;
}


// Function: CCanVenuciaM50fWc::Stop @ 0x19dd74
unsigned int CCanVenuciaM50fWc::Stop(void)
{
  return 0;
}


// Function: CCanVenuciaM50fWc::~CCanVenuciaM50fWc @ 0x19dd78
unsigned int * CCanVenuciaM50fWc::~CCanVenuciaM50fWc(unsigned int *a0)
{
  *a0 = 0x24d8b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanVenuciaM50fWc::~CCanVenuciaM50fWc @ 0x19dd94
unsigned int CCanVenuciaM50fWc::~CCanVenuciaM50fWc(unsigned int a0)
{
  _ZN17CCanVenuciaM50fWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVenuciaM50fWc::DealBaseInfo @ 0x19ddfc
void CCanVenuciaM50fWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  uint4 v3;
  unsigned int v4; // r1
  int4 v5; // r1
  uint4 v6; // r2
  int2 v7;
  unsigned long long v8;
  
  switch(((char *)a1)[2]) {
    case 1:
      v5 = 0x10001;
      break;
    case 2:
      v5 = 0x10002;
      break;
    case 3:
      v5 = 0x10000;
      break;
    default:
      goto label_19de68;
    case 5:
      v5 = 0x10003;
      break;
    case 6:
      v5 = 0x10004;
      break;
    case 8:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) || (_ZN4CCan9GetBtInfoEv(a0), ((char *)a0)[0xbd0] != '\x02')) {
        v5 = 0x10043;
        break;
      }
      v4 = 0x10003;
      goto label_19de64;
    case 9:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) || (_ZN4CCan9GetBtInfoEv(a0), ((uint1 *)a0)[0xbd0] <= 1)) {
        v5 = 0x10044;
        break;
      }
      v4 = 0x10004;
label_19de64:
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
label_19de68:
      v5 = 0;
      break;
    case 0xb:
      v5 = 0x10005;
    
  }
  v6 = ((uint1 *)a1)[3];
  v3 = dat_25befc;
  v2 = dat_25befc;
  if (((dat_25befc != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25befc = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25befc;
  }
  dat_25befc = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v5);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v7 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v7;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanVenuciaM50fWc::DealDoorInfo @ 0x19df18
void CCanVenuciaM50fWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xf20] != v1) {
    ((uint1 *)a0)[0xf20] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanVenuciaM50fWc::DealPanKey @ 0x19df78
void CCanVenuciaM50fWc::DealPanKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (dat_25bf00 == a2)
    return;
  if (a2 != 1) {
    dat_25bf00 = a2;
    return;
  }
  if (a1 != 0x19) {
    if (0x19 < a1) {
      if (a1 != 0x2f) { // branch-flip
        if (0x30 <= a1) { // branch-flip
          if (a1 == 0x45) {
            v1 = 0x10001;
            dat_25bf00 = a2; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
            return;
          }
          if (0x45 < a1) {
            if (a1 != 0x46) { // branch-flip
              if (a1 != 0x4c) {
                dat_25bf00 = a2;
                return;
              }
              v1 = 0x10003;
            }
            else {
              v1 = 0x10002;
            }
            dat_25bf00 = a2;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x33) {
            v1 = 0x10034;
            dat_25bf00 = a2;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x3e) {
            dat_25bf00 = a2;
            return;
          }
        }
        else if (a1 != 0x20) {
          if (a1 <= 0x20) {
            if (a1 != 0x1a) {
              dat_25bf00 = a2;
              return;
            }
            v1 = 0x10044; // return-dupe
            dat_25bf00 = a2;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x24) {
            v1 = 0x10055;
            dat_25bf00 = a2;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x2b) {
            dat_25bf00 = a2;
            return;
          }
          v1 = 0x10047; // return-dupe
          dat_25bf00 = a2;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1001b;
      }
      else {
        v1 = 0x10047;
      }
      dat_25bf00 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 9) {
      v1 = 0x10000;
      dat_25bf00 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (9 < a1) {
      if (a1 != 0x16) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x17) { // branch-flip
            if (a1 != 0x18) {
              dat_25bf00 = a2;
              return;
            }
            v1 = 0x1003e;
          }
          else {
            v1 = 0x1003f;
          }
        }
        else {
          if (a1 != 0x12) {
            dat_25bf00 = a2;
            return;
          }
          v1 = 0x10005;
        }
      }
      else {
        v1 = 0x1002c;
      }
      dat_25bf00 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 2) {
      if (a1 <= 2) {
        if (a1 != 1) {
          dat_25bf00 = a2;
          return;
        }
        v1 = 0x10014;
        dat_25bf00 = a2;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 3) {
        if (a1 != 6) {
          dat_25bf00 = a2;
          return;
        }
        v1 = 0x10023;
        dat_25bf00 = a2;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10044;
      dat_25bf00 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10043;
  dat_25bf00 = a2;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanVenuciaM50fWc::DealEcdKey @ 0x19e080
void CCanVenuciaM50fWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf29];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_19e0aa;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_19e0aa:
    ((char *)a0)[0xf29] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf2a];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_19e0c8;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_19e0c8:
  ((char *)a0)[0xf2a] = (char)a2;
  return;
}


// Function: CCanVenuciaM50fWc::CalcRadar @ 0x19e0dc
char CCanVenuciaM50fWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 6) {
    v1 = __aeabi_idiv(a1 * 10,6,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanVenuciaM50fWc::DealRadar @ 0x19e0fa
void CCanVenuciaM50fWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN17CCanVenuciaM50fWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanVenuciaM50fWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanVenuciaM50fWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanVenuciaM50fWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVenuciaM50fWc::Temp2Str @ 0x19e15c
unsigned int CCanVenuciaM50fWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanVenuciaM50fWc::DealAC @ 0x19e1c8
void CCanVenuciaM50fWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 3) { // branch-flip
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 0xb) {
            if (v1 != 0xc) goto label_19e260;
            ((unsigned int *)a0)[0x74] = 1;
          }
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_19e260;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_19e260:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN17CCanVenuciaM50fWc8Temp2StrEi(a0,0);
  _ZN17CCanVenuciaM50fWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf21),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf21),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanVenuciaM50fWc::DealVer @ 0x19e2b4
void CCanVenuciaM50fWc::DealVer(void *a0,char *a1)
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


// Function: CCanVenuciaM50fWc::HandleCanCmd @ 0x19e2ec
unsigned int CCanVenuciaM50fWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN17CCanVenuciaM50fWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],a1,a3);
    return 1;
  }
  if (0x22 < v1) {
    if (v1 == 0x41) {
      _ZN17CCanVenuciaM50fWc9DealRadarEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0) {
      if (v1 != 0x31)
        return 1;
      _ZN17CCanVenuciaM50fWc6DealACEPh(a0,v2);
      return 1;
    }
    _ZN17CCanVenuciaM50fWc7DealVerEPh(a0,v2,a1);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN17CCanVenuciaM50fWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x21) {
    if (v1 != 0x11)
      return 1;
    _ZN17CCanVenuciaM50fWc12DealBaseInfoEPh();
    return 1;
  }
  _ZN17CCanVenuciaM50fWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
  return 1;
}


// Function: CCanVenuciaM50fWc::CarTypeSet @ 0x19e352
void CCanVenuciaM50fWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0xc00);
  v2 = CONCAT31(v2._1_3_,v1 + '\x05');
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanVenuciaM50fWc::Start @ 0x19e376
unsigned int CCanVenuciaM50fWc::Start(void)
{
  _ZN17CCanVenuciaM50fWc10CarTypeSetEv();
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanVenuciaM50fWc::SendHostInfo @ 0x19e388
unsigned int CCanVenuciaM50fWc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char *v3; // r0
  int4 v4; // r0
  char v5 [8];
  char v6 [28]; // stack - 0x38
  float8 v7; // d7
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bf04 + 600) goto label_19e4d2;
  v4 = 0;
  do {
    v6[v4] = ' ';
    v4 += 1;
  } while (v4 != 0x1a);
  dat_25bf04 = v2;
  memcpy(v5,&dat_244ae4,7);
  v4 = _Z13Can_GetUIModev();
  switch(v4) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v6[0] = v5[*(uint1 *)&a0[0x32a] & 7];
      v6[1] = 0x30;
      v6[2] = '0';
      if (((char *)a0)[0xca9])
        v6[2] = ((char *)a0)[0xca9] + '0';
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(&v6[4],"%d      ");
      else {
        if (10000 <= (uint4)a0[0x32b]) // branch-flip
          v3 = &v6[4];
        else {
          v3 = &v6[5];
        }
        v7 = (float8)(uint4)a0[0x32b] / 100.0;
        sprintf(v3,"%.1f    ",SUB84(v7,0),(int4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20));
      }
      goto label_19e4c4;
    case 2:
    case 3:
    case 4:
      v6[0] = '\a';
      if (v4 != 2)
        v6[0] = '\r';
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1ef]) break;
      sprintf(&v6[1],"%2d:%2d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      goto label_19e4c4;
    default:
      v6[0] = '\f';
      break;
    case 6:
    case 10:
      v6[0] = '\b';
      break;
    case 9:
      v6[0] = '\v';
    
  }
  strcpy(&v6[1],"        ");
label_19e4c4:
  (**(code **)(*a0 + 0x2c))(a0,0x91,v6,0xd);
label_19e4d2:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanVenuciaM50fWc::SendSourceInfo @ 0x19e528
unsigned int CCanVenuciaM50fWc::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanVenuciaM50fWc12SendHostInfoEv(a0);
  return 0;
}

