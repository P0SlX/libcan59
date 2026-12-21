// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanOpelWc::CCanOpelWc @ 0x1cbf30
unsigned int * CCanOpelWc::CCanOpelWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24ff50;
  _ZN4CCan10SetCanTypeEj(a0,0x149);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  a0[0x10b] = 1;
  *(char *)&a0[0x3f5] = 0;
  memset((void *)((int4)a0 + 0xfd5),0,8);
  memset(&a0[0x3c8],0,0x98);
  memset(&a0[0x3ee],0,0x1c);
  return a0;
}


// Function: CCanOpelWc::AirKey @ 0x1cc5be
void CCanOpelWc::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x3d,&v1,2,a0);
  return;
}


// Function: CCanOpelWc::Stop @ 0x1cbefc
unsigned int CCanOpelWc::Stop(void)
{
  return 0;
}


// Function: CCanOpelWc::~CCanOpelWc @ 0x1cbf00
unsigned int * CCanOpelWc::~CCanOpelWc(unsigned int *a0)
{
  *a0 = 0x24ff50;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanOpelWc::~CCanOpelWc @ 0x1cbf1c
unsigned int CCanOpelWc::~CCanOpelWc(unsigned int a0)
{
  _ZN10CCanOpelWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanOpelWc::DealBaseInfo @ 0x1cbf90
void CCanOpelWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  char v2;
  void *v3;
  int4 v4;
  unsigned short v5; // r3
  int2 v6;
  uint4 v7; // r3
  unsigned long long v8;
  
  v1 = ((char *)a1)[2];
  if (0xf <= (uint1)(v1 - 1)) // branch-flip
    v4 = 0;
  else {
    v4 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x245b2c);
  }
  v7 = ((uint1 *)a1)[3];
  v3 = &dat_25c024;
  if (dat_25c024 != v7) {
    dat_25c024 = v7;
    if ((v4) && (v7 == 1)) {
      v8 = _ZN4CCan15HandleKeyDirectEi(a0);
      v4 = (int4)((uint8)v8 >> 0x20);
      v3 = (void *)v8;
    }
    else {
      if (v1 != '\x10') { // branch-flip
        if (v1 == '\x1a') {
          v4 = 0xd1;
          goto label_1cbfe0;
        }
        if (v1 != '\x1b') {
          if ((v1 == '\x1c') && (v7 == 1)) {
            v8 = _ZN4CCan8HandleACEv(a0);
            v4 = (int4)((uint8)v8 >> 0x20);
            v3 = (void *)v8;
          }
          goto label_1cc004;
        }
        if (v7 != 1) goto label_1cc004;
        v4 = 0xd2;
      }
      else {
        v4 = 0xb0;
label_1cbfe0:
        v3 = a0;
        if (v7 != 1) goto label_1cc004;
      }
      v8 = _ZN4CCan7GotoWinEi(a0,v4);
      v4 = (int4)((uint8)v8 >> 0x20);
      v3 = (void *)v8;
    }
  }
label_1cc004:
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v2 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v2;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    v5 = 0x21c;
  else {
    if (-0x21c <= v6) goto label_1cc046;
    v5 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_1cc046:
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v6;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanOpelWc::DealDoorInfo @ 0x1cc070
void CCanOpelWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xfd4] != v1) {
    ((uint1 *)a0)[0xfd4] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanOpelWc::DealPcInfo @ 0x1cc0d0
void CCanOpelWc::DealPcInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfb8] = 1;
  ((char *)a0)[0xfb9] = 1;
  ((int4 *)a0)[0x3ef] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3f0] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3f1] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3f2] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((uint4 *)a0)[0x3f3] = (uint4)a1[8];
  ((int4 *)a0)[0x3f4] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanOpelWc::Temp2Str @ 0x1cc120
unsigned int CCanOpelWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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
  strcpy(v1,v2);
  return 0;
}


// Function: CCanOpelWc::DealAC @ 0x1cc194
void CCanOpelWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3; // r3
  int4 v4; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = a1[0xb];
  v2 = 1 - v3;
  if (2 <= v3)
    v2 = 0;
  if (v3 == 0xff)
    v2 |= 1;
  if (v2) // branch-flip
    v4 = -1000;
  else {
    v4 = v3 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v4;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x9d] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x85] = a1[3] & 3;
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_1cc2cc;
  }
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6c] = 1;
    goto label_1cc2cc;
  }
  if (v1 != 3) {
    if (v1 != 5) {
      if (v1 != 6) {
        if (v1 == 0xb) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1cc2cc;
        }
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1cc2c8;
        }
        if (v1 != 0xd) {
          if (v1 != 0xe) goto label_1cc2cc;
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1cc2c4;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1cc2cc;
    }
label_1cc2c4:
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1cc2c8:
  ((unsigned int *)a0)[0x74] = 1;
label_1cc2cc:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN10CCanOpelWc8Temp2StrEi(a0,0);
  _ZN10CCanOpelWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xfd5),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xfd5),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanOpelWc::DealMediaInfo @ 0x1cc320
void CCanOpelWc::DealMediaInfo(void *a0,void *a1,int4 a2)
{
  void *v1; // r0
  int4 v2; // r3
  uint4 v3; // r7
  
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  v3 = (uint4)((uint1 *)a1)[1] * 2;
  if (0x32 <= v3)
    v3 = 0x32;
  if (a2) { // branch-flip
    v1 = &((char *)a0)[0xf54];
    if (a2 != 1) {
      if (a2 != 2) goto label_1cc34c;
      v1 = &((char *)a0)[0xf86];
    }
  }
  else {
    v1 = &((char *)a0)[0xf22];
  }
  memset(v1,0,0x32);
label_1cc34c:
  for (v2 = 0; v2 < (int4)v3; v2 = v2 + 1) {
    if (a2) { // branch-flip
      if (a2 != 1) { // branch-flip
        if (a2 == 2)
          ((char *)a0)[0xf86] = ((char *)a1)[2];
      }
      else {
        ((char *)a0)[0xf54] = ((char *)a1)[2];
      }
    }
    else {
      ((char *)a0)[0xf22] = ((char *)a1)[2];
    }
    a1 = &((char *)a1)[1];
    a0 = &((char *)a0)[1];
  }
  return;
}


// Function: CCanOpelWc::HandleCanCmd @ 0x1cc394
unsigned int CCanOpelWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x31) {
    _ZN10CCanOpelWc6DealACEPh(a0,v2,a2,0x31,a3);
    return 0;
  }
  if (0x31 < v1) {
    if (v1 != 0x9b) { // branch-flip
      if (v1 != 0x9c) { // branch-flip
        if (v1 != 0x9a)
          return 0;
        v3 = 0;
      }
      else {
        v3 = 2;
      }
    }
    else {
      v3 = 1;
    }
    _ZN10CCanOpelWc13DealMediaInfoEPhh(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x12) {
    _ZN10CCanOpelWc12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x19) {
    if (v1 != 0x11)
      return 0;
    _ZN10CCanOpelWc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  _ZN10CCanOpelWc10DealPcInfoEPh(a0,v2);
  return 0;
}


// Function: CCanOpelWc::SendHostInfo @ 0x1cc3e8
unsigned int CCanOpelWc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10 [26];
  int4 v11; // stack - 0x24
  uint4 v2;
  int4 v3; // r0
  uint4 v4; // r0
  uint4 v5; // r1
  int4 v6; // r3
  char *v7; // r1
  char v8 [8];
  char v9 [2]; // stack - 0x40
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25c028 + 600) goto label_1cc53c;
  dat_25c028 = v2;
  memcpy(v8,&dat_245b68,7);
  v3 = _Z13Can_GetUIModev();
  memset(v9,0,0x1a);
  memset(v9,0,0x1a);
  if (5 <= v3) { // branch-flip
    if (v3 != 5) { // branch-flip
      if (v3 != 0x11) goto label_1cc51c;
      v9[0] = 0xc;
      v7 = "AUDIO OFF";
    }
    else {
      v9[0] = 0xc;
      v7 = "A2DP";
    }
label_1cc52a:
    strcpy(v10,v7);
  }
  else {
    if (2 <= v3) {
      v9[0] = 0xd;
      _ZN4CCan12GetMediaInfoEv(a0);
      v6 = a0[0x1ef];
      if (v3 != 3) { // branch-flip
        if (v3 != 4) { // branch-flip
          if (v6) {
label_1cc4cc:
            v7 = "%02d:%02d";
            v4 = ((uint1 *)a0)[0x7c9];
            v2 = ((uint1 *)a0)[0x7ca];
            goto label_1cc4d4;
          }
          v7 = "DISC";
        }
        else {
          if (v6) goto label_1cc4cc;
          v7 = "MUSIC";
        }
      }
      else {
        if (v6) goto label_1cc4cc;
        v7 = "VEDIO";
      }
      goto label_1cc52a;
    }
    if (v3 != 1) {
label_1cc51c:
      v9[0] = 0xc;
      v7 = "AUX";
      goto label_1cc52a;
    }
    _ZN4CCan12GetRadioInfoEv(a0);
    v9[0] = v8[*(uint1 *)&a0[0x32a] & 7];
    if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
      sprintf(v10,"%d KHz",a0[0x32b]);
    else {
      v3 = a0[0x32b];
      v7 = "%d.%02d MHz";
      v4 = __aeabi_idiv(v3,100);
      __aeabi_uidivmod(v3,100);
      v2 = v5;
label_1cc4d4:
      sprintf(v10,v7,v4,v2);
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0x91,v9,0x1a);
label_1cc53c:
  if (v11 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanOpelWc::SendSourceInfo @ 0x1cc588
unsigned int CCanOpelWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanOpelWc12SendHostInfoEv(a0);
  return 0;
}


// Function: CCanOpelWc::CarTypeSet @ 0x1cc592
void CCanOpelWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0x4400);
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanOpelWc::Start @ 0x1cc5b4
unsigned int CCanOpelWc::Start(void)
{
  _ZN10CCanOpelWc10CarTypeSetEv();
  return 0;
}

