// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJeepWc::AmpSet @ 0x18647a
void CCanJeepWc::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xad,&v1,2,a0);
  return;
}


// Function: CCanJeepWc::CCanJeepWc @ 0x1860f8
unsigned int * CCanJeepWc::CCanJeepWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24c650;
  _ZN4CCan10SetCanTypeEj(a0,0xa9);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  memset((void *)((int4)a0 + 0xf22),0,8);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanJeepWc::Stop @ 0x1860b6
unsigned int CCanJeepWc::Stop(void)
{
  return 0;
}


// Function: CCanJeepWc::Start @ 0x1860ba
unsigned int CCanJeepWc::Start(void)
{
  _Z10Can_SoSynci(0);
  return 0;
}


// Function: CCanJeepWc::~CCanJeepWc @ 0x1860c8
unsigned int * CCanJeepWc::~CCanJeepWc(unsigned int *a0)
{
  *a0 = 0x24c650;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanJeepWc::~CCanJeepWc @ 0x1860e4
unsigned int CCanJeepWc::~CCanJeepWc(unsigned int a0)
{
  _ZN10CCanJeepWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJeepWc::DealBaseInfo @ 0x186148
void CCanJeepWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  char v2;
  void *v3;
  int4 v4; // r1
  unsigned short v5; // r3
  int2 v6;
  unsigned long long v7;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)((uint1 *)a1)[1];
  v1 = ((char *)a1)[2];
  if (0xb <= (uint1)(v1 - 1)) // branch-flip
    v4 = 0;
  else {
    v4 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x243a64);
  }
  v3 = a0;
  if ((((char *)a0)[0xf20] != v1) && (((char *)a0)[0xf20] = v1, v4)) {
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v7 >> 0x20);
    v3 = (void *)v7;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v2 = ((char *)a1)[5];
  ((char *)a0)[0x443] = ((char *)a1)[4];
  ((char *)a0)[0x442] = v2;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    v5 = 0x21c;
  else {
    if (-0x21c <= v6) goto label_1861c4;
    v5 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_1861c4:
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v6;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJeepWc::DealAmpInfo @ 0x1861e8
void CCanJeepWc::DealAmpInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((char *)a0)[0xf1e] = a1[4];
  ((char *)a0)[0xf1f] = a1[5];
  return;
}


// Function: CCanJeepWc::DealDoorInfo @ 0x186218
void CCanJeepWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf21] != v1) {
    ((uint1 *)a0)[0xf21] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanJeepWc::DealVer @ 0x18626e
void CCanJeepWc::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0xc);
  return;
}


// Function: CCanJeepWc::HandleCanCmd @ 0x18629c
unsigned int CCanJeepWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x72) {
    _ZN10CCanJeepWc12DealBaseInfoEPh(a0,v2,a2,0x72,a3);
    return 0;
  }
  if (v1 <= 0x72) {
    if (v1 != 0x12)
      return 0;
    _ZN10CCanJeepWc12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0xa6) {
    _ZN10CCanJeepWc11DealAmpInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0xf0)
    return 0;
  _ZN10CCanJeepWc7DealVerEPh(a0,v2,0xf0);
  return 0;
}


// Function: CCanJeepWc::SendHostInfo @ 0x1862d8
unsigned int CCanJeepWc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe8
  char v11 [196];
  char v12;
  int4 v13; // stack - 0x1c
  uint4 v2; // r0
  int4 v3; // r0
  char *v4;
  char *v5; // r1
  int4 v6; // r3
  uint4 v7; // r3
  char v8 [8];
  char v9 [28]; // stack - 0x104
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25be08 + 600) goto label_186434;
  dat_25be08 = v2;
  memcpy(v8,&dat_243a90,7);
  v3 = _Z13Can_GetUIModev();
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  v2 = strlen(v11);
  v6 = 0;
  do {
    v9[v6] = ' ';
    v6 += 1;
  } while (v6 != 0x1a);
  if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
    v4 = &v12;
    v9[0] = '\n';
    v7 = 0;
    do {
      v7 += 1;
      v4 = &v4[1];
      v9[v7] = *v4;
    } while (v7 < v2);
  }
  else {
    switch(v3) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v9[0] = v8[*(uint1 *)&a0[0x32a] & 7];
        v2 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          if (1000 <= v2) { // branch-flip
            v4 = &v9[4];
            v5 = "%d";
          }
          else {
            v4 = &v9[5];
            v5 = "%d";
          }
label_186412:
          sprintf(v4,v5,v2);
        }
        else {
          if (10000 <= v2) // branch-flip
            v4 = &v9[4];
          else {
            v4 = &v9[5];
          }
          sprintf(v4,"%.1f",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        break;
      case 2:
      case 3:
      case 4:
        v9[0] = '\r';
        if ((v3 != 3) && (v9[0] = '\a', v3 == 4))
          v9[0] = '\x0e';
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1ef]) {
          v4 = &v9[1];
          v2 = *(uint2 *)&a0[0x1f0];
          v5 = "%03d";
          goto label_186412;
        }
        break;
      default:
        v9[0] = '\f';
        break;
      case 6:
      case 10:
        v9[0] = '\b';
        break;
      case 9:
        v9[0] = '\v';
      
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xd2,v9,0xd);
label_186434:
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanJeepWc::SendSourceInfo @ 0x186470
unsigned int CCanJeepWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanJeepWc12SendHostInfoEv(a0);
  return 0;
}

