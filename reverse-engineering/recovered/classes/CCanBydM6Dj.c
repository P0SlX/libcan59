// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydM6Dj::CarSet @ 0x1a5692
void CCanBydM6Dj::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanBydM6Dj::Query @ 0x1a567e
void CCanBydM6Dj::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBydM6Dj::CCanBydM6Dj @ 0x1a5198
unsigned int * CCanBydM6Dj::CCanBydM6Dj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e090;
  _ZN4CCan10SetCanTypeEj(a0,0xf4);
  memset(&a0[0x3ca],0,8);
  a0[0x10b] = 1;
  *(char *)&a0[0x3cc] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c6],0,0x10);
  return a0;
}


// Function: CCanBydM6Dj::Start @ 0x1a514c
unsigned int CCanBydM6Dj::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBydM6Dj::SendSourceInfo @ 0x1a5158
unsigned int CCanBydM6Dj::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBydM6Dj::Stop @ 0x1a515c
unsigned int CCanBydM6Dj::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBydM6Dj::~CCanBydM6Dj @ 0x1a5168
unsigned int * CCanBydM6Dj::~CCanBydM6Dj(unsigned int *a0)
{
  *a0 = 0x24e090;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBydM6Dj::~CCanBydM6Dj @ 0x1a5184
unsigned int CCanBydM6Dj::~CCanBydM6Dj(unsigned int a0)
{
  _ZN11CCanBydM6DjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydM6Dj::Temp2Str @ 0x1a51e8
void CCanBydM6Dj::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 == 0x22) {
    v2 = "31℃";
    strcpy(v1,v2); // return-dupe
    return;
  }
  if (0x23 <= v3) { // branch-flip
    if (v3 == 0x23) {
      v2 = "31.5℃";
      strcpy(v1,v2);
      return;
    }
    if (v3 == 0x24) {
      v2 = "32℃";
      strcpy(v1,v2);
      return;
    }
  }
  else {
    if (!v3) {
      v2 = "LO";
      strcpy(v1,v2);
      return;
    }
    if (v3 == 0x1e) {
      v2 = "HI";
      strcpy(v1,v2);
      return;
    }
  }
  if ((uint4)(v3 - 1U) <= 0x1b) {
    v4 = (float8)(int8)v3 * 0.5 + 16.5;
    sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
    return;
  }
  v2 = "--";
  strcpy(v1,v2);
  return;
}


// Function: CCanBydM6Dj::_DealAC @ 0x1a5290
unsigned int CCanBydM6Dj::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1; // r2
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x75] = *a1 & 7;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  v1 = a1[1] & 0xf;
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_1a5334;
  }
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6f] = 1;
    goto label_1a5334;
  }
  if (v1 != 3) {
    if (v1 != 4) {
      if (v1 == 5) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_1a5334;
      }
      if (v1 != 6) { // branch-flip
        if (v1 != 7) {
          if (v1 == 8) {
            ((unsigned int *)a0)[0x72] = 1;
            goto label_1a5330;
          }
          if (v1 != 9) goto label_1a5334;
          ((unsigned int *)a0)[0x72] = 1;
          goto label_1a532c;
        }
      }
      else {
        ((unsigned int *)a0)[0x73] = 1;
      }
      ((unsigned int *)a0)[0x72] = 1;
      goto label_1a5334;
    }
label_1a532c:
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1a5330:
  ((unsigned int *)a0)[0x74] = 1;
label_1a5334:
  if (a1[1] & 0x10) {
    ((unsigned int *)a0)[0x75] = 8;
    ((unsigned int *)a0)[0x76] = 8;
  }
  ((uint4 *)a0)[0x67] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBydM6Dj8Temp2StrEi(a0,1);
  _ZN11CCanBydM6Dj8Temp2StrEi(a0,0);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = (char)a1[5];
  ((int4 *)a0)[0x116] = v2;
  if (0x80 <= v2 + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  a1[5] = 0;
  ((uint4 *)a0)[0x66] = (a1[6] & 7) >> 2;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf28),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf28),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBydM6Dj::CalcRadar @ 0x1a53d8
char CCanBydM6Dj::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244cd0);
  return 0;
}


// Function: CCanBydM6Dj::DealRadar @ 0x1a53f0
void CCanBydM6Dj::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN11CCanBydM6Dj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN11CCanBydM6Dj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN11CCanBydM6Dj9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN11CCanBydM6Dj9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBydM6Dj::DealBaseInfo @ 0x1a5440
void CCanBydM6Dj::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf30] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf30] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBydM6Dj::DealSetInfo @ 0x1a5496
void CCanBydM6Dj::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = *a1 & 1;
  ((uint4 *)a0)[0x3c9] = (*a1 & 3) >> 1;
  return;
}


// Function: CCanBydM6Dj::DealEPS @ 0x1a54b8
void CCanBydM6Dj::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  unsigned int v2; // r2
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = 0x1d97;
  v1 = ((int2 *)a0)[0x221] + -0x1d97;
  ((int2 *)a0)[0x221] = v1;
  if ((0x1d97 < v1) || (v2 = 0xffffe269, v1 <= -0x1d98))
    ((unsigned short *)a0)[0x221] = (int2)v2;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1d97,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBydM6Dj::SetRtCamCallBack @ 0x1a5530
void CCanBydM6Dj::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3cd] = a1;
  return;
}


// Function: CCanBydM6Dj::CallRCamer @ 0x1a5536
void CCanBydM6Dj::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3cd])
    return;
  (*((code **)a0)[0x3cd])(a1);
  return;
}


// Function: CCanBydM6Dj::DealKey @ 0x1a5544
void CCanBydM6Dj::DealKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 4) { // branch-flip
    if (5 <= a1) { // branch-flip
      if (a1 != 0x24) { // branch-flip
        if (0x25 <= a1) { // branch-flip
          if (a1 != 0x26) {
            if (a1 != 0x29)
              return;
            _ZN11CCanBydM6Dj10CallRCamerEi(a0,0); // tail-call
            return;
          }
          v1 = 0x10047;
        }
        else {
          if (a1 != 5)
            return;
          v1 = 0x10005;
        }
      }
      else {
        v1 = 0x10003;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) // branch-flip
        v1 = 0x10043;
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBydM6Dj::DealVer @ 0x1a55d8
void CCanBydM6Dj::DealVer(void *a0,char *a1)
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


// Function: CCanBydM6Dj::HandleCanCmd @ 0x1a5610
unsigned int CCanBydM6Dj::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r2
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 3) {
        _ZN11CCanBydM6Dj7_DealACEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 6) {
        if (v1 != 1)
          return 0;
        _ZN11CCanBydM6Dj7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      _ZN11CCanBydM6Dj11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x24) {
      _ZN11CCanBydM6Dj12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,0x24,a3);
      return 0;
    }
    if (0x24 <= v1) {
      if (v1 == 0x26) {
        _ZN11CCanBydM6Dj7DealEPSEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x30)
        return 0;
      _ZN11CCanBydM6Dj7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  _ZN11CCanBydM6Dj9DealRadarEPhi(a0,(int4)a1 + 3,v2);
  return 0;
}

