// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNeZaFl::Query @ 0x1ca95e
void CCanNeZaFl::Query(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // stack - 0xc
  char v2; // stack - 0x9
  
  v1 = CONCAT11((char)a2,(char)a1);
  v2 = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT12((char)((uint4)a2 >> 8),v1);
  (**(code **)(*a0 + 0x2c))(a0,99,&v1,3,a0);
  return;
}


// Function: CCanNeZaFl::AirKey @ 0x1ca9e8
void CCanNeZaFl::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1 = CONCAT13((char)a1,0x20001);
  v2 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v2,a2);
  (**(code **)(*a0 + 0x2c))(a0,0x60,&v1,5);
  return;
}


// Function: CCanNeZaFl::CarSet @ 0x1caa12
void CCanNeZaFl::CarSet(int4 *a0,unsigned int a1,char a2,char a3,char a4)
{
  unsigned int v1; // stack - 0x10
  unsigned short v2; // stack - 0xa
  unsigned int v3; // stack - 0xc
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v3 = CONCAT11(a4,a3);
  v1._0_3_ = CONCAT12(3,(int2)a1);
  v1 = CONCAT13(a2,(undefined3)v1);
  (**(code **)(*a0 + 0x2c))(a0,0x60,&v1,6);
  return;
}


// Function: CCanNeZaFl::CCanNeZaFl @ 0x1c9e84
unsigned int * CCanNeZaFl::CCanNeZaFl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fdd0;
  _ZN4CCan10SetCanTypeEj(a0,0x145);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,0x1d);
  memset(&a0[0x3ce],0,0x10);
  memset(&a0[0x3d2],0,5);
  memset((void *)((int4)a0 + 0xf4d),0,4);
  memset(&a0[0x3d5],0,0x34);
  memset(&a0[0x3e2],0,0x13);
  memset((void *)((int4)a0 + 0xf9b),0,0x33);
  memset((void *)((int4)a0 + 0xfce),0,8);
  ((char *)a0)[0xfd6] = 0;
  ((char *)a0)[0xfd7] = 0;
  *(char *)&a0[0x3f6] = 3;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf92] = 0xff;
  ((char *)a0)[0xf91] = 0xff;
  return a0;
}


// Function: CCanNeZaFl::Stop @ 0x1c9e4e
unsigned int CCanNeZaFl::Stop(void)
{
  return 0;
}


// Function: CCanNeZaFl::~CCanNeZaFl @ 0x1c9e54
unsigned int * CCanNeZaFl::~CCanNeZaFl(unsigned int *a0)
{
  *a0 = 0x24fdd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNeZaFl::~CCanNeZaFl @ 0x1c9e70
unsigned int CCanNeZaFl::~CCanNeZaFl(unsigned int a0)
{
  _ZN10CCanNeZaFlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNeZaFl::CalcKeyCnt @ 0x1c9f44
void CCanNeZaFl::CalcKeyCnt(void *a0)
{
  char v1;
  unsigned int v2; // r1
  uint1 v3; // r3
  
  if (((uint1)(((char *)a0)[0xfd6] - 1U) <= 0xfd) && (v3 = ((char *)a0)[0xfd6] + 1, ((uint1 *)a0)[0xfd6] = v3, 8 <= v3)) {
    ((char *)a0)[0xfd6] = 0xff;
    v1 = ((char *)a0)[0xfd7];
    if (v1 != '\x12') { // branch-flip
      if (v1 != '\x13') { // branch-flip
        if (v1 != '\x10')
          return;
        v2 = 0x10004;
      }
      else {
        v2 = 0x10044;
      }
    }
    else {
      v2 = 0x10043;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanNeZaFl::SendSourceInfo @ 0x1c9f90
unsigned int CCanNeZaFl::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanNeZaFl10CalcKeyCntEv(a0);
  return 0;
}


// Function: CCanNeZaFl::DealKey @ 0x1c9f9c
unsigned int CCanNeZaFl::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x5, ternary
{
  char v1;
  unsigned int v2; // r1
  
  if (a2) goto label_1c9fee;
  if ((uint1)(((char *)a0)[0xfd6] - 1U) <= 0xfd) {
    v1 = ((char *)a0)[0xfd7];
    if (v1 != '\x12') { // branch-flip
      if (v1 != '\x13') { // branch-flip
        if (v1 != '\x10') goto label_1c9fe8;
        _ZN4CCan9GetBtInfoEv(a0,a1);
        v2 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10047; // branch-flip
      }
      else {
        v2 = 0x10002;
      }
    }
    else {
      v2 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
label_1c9fe8:
  ((char *)a0)[0xfd6] = 0;
label_1c9fee:
  ((char *)a0)[0xfd7] = (char)a1;
  if (a2 != 1)
    return 0;
  switch(a1) {
    case 0x10:
    case 0x12:
    case 0x13:
      if (((char *)a0)[0xfd6])
        return 0;
      ((char *)a0)[0xfd6] = 1;
      return 0;
    case 0x11:
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0])
        return 0;
      v2 = 0x10000;
      break;
    case 0x14:
      v2 = 0x10054;
      break;
    default:
      return 0;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return 0;
}


// Function: CCanNeZaFl::Temp2Str @ 0x1ca048
void CCanNeZaFl::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  uint4 v2; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((uint4 *)a0)[0x77];
  }
  else {
    v2 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v2 <= 0xc) {
    sprintf(v1,0x240246);
    return;
  }
  strcpy(v1,0x22c0ab);
  return;
}


// Function: CCanNeZaFl::DealInfo @ 0x1ca07c
void CCanNeZaFl::DealInfo(void *a0,unsigned short *a1) // return-dupe x3
{
  uint1 v1;
  uint4 v2; // r2
  uint1 v3; // r3
  bool v4;
  int4 v5; // r3
  
  switch(*a1) {
    case 1:
      goto label_1ca0a6;
    case 2:
      ((char *)a0)[0xf18] = 1;
      ((char *)a0)[0xf19] = 1;
      ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1b) >> 0x1e);
      ((uint1 *)a0)[0xf1e] = ((uint1 *)a1)[3] >> 5;
      ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)*(uint1 *)&a1[2] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf20] = (uint1)(((uint4)*(uint1 *)&a1[2] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xf21] = *(uint1 *)&a1[2] >> 2;
      ((uint1 *)a0)[0xf22] = (uint1)(((uint4)((uint1 *)a1)[5] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf23] = (uint1)(((uint4)((uint1 *)a1)[5] << 0x1c) >> 0x1d);
      ((uint1 *)a0)[0xf24] = (uint1)(((uint4)((uint1 *)a1)[5] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0xf25] = (uint1)(((uint4)((uint1 *)a1)[5] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0xf26] = (uint1)(((uint4)((uint1 *)a1)[5] << 0x19) >> 0x1f);
      ((uint1 *)a0)[0xf27] = (uint1)(((uint4)*(uint1 *)&a1[3] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf28] = (uint1)(((uint4)*(uint1 *)&a1[3] << 0x1d) >> 0x1e);
      ((uint1 *)a0)[0xf29] = (uint1)(((uint4)*(uint1 *)&a1[3] << 0x1b) >> 0x1e);
      ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)*(uint1 *)&a1[3] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)*(uint1 *)&a1[3] << 0x19) >> 0x1f);
      ((uint1 *)a0)[0xf2c] = ((uint1 *)a1)[7] & 3;
      ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1c) >> 0x1e);
      ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0xf30] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1a) >> 0x1f);
      v1 = ((uint1 *)a1)[7];
      ((char *)a0)[0xf88] = 1;
      ((char *)a0)[0xf89] = 1;
      ((uint1 *)a0)[0xf31] = (uint1)(((uint4)v1 << 0x19) >> 0x1f);
      ((uint1 *)a0)[0xf8a] = ((uint1 *)a1)[7] >> 7;
      ((char *)a0)[0xf2e] = *(char *)&a1[4];
      ((uint4 *)a0)[0x13] = (uint4)*(uint1 *)&a1[4];
      ((uint1 *)a0)[0xf32] = ((uint1 *)a1)[9] & 3;
      ((uint1 *)a0)[0xf33] = (uint1)(((uint4)((uint1 *)a1)[9] << 0x1b) >> 0x1d);
      ((uint1 *)a0)[0xf34] = ((uint1 *)a1)[9] >> 5;
      return;
    case 3:
      ((char *)a0)[0xf38] = 1;
      ((char *)a0)[0xf39] = 1;
      ((uint1 *)a0)[0xf3a] = ((uint1 *)a1)[3] & 3;
      ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1b) >> 0x1d);
      ((uint1 *)a0)[0xf3c] = ((uint1 *)a1)[3] >> 5;
      ((int4 *)a0)[0x3d0] = (uint4)*(uint1 *)&a1[2] + (uint4)((uint1 *)a1)[5] * 0x100;
      ((char *)a0)[0xf44] = *(char *)&a1[3];
      ((char *)a0)[0xf45] = ((char *)a1)[7];
      v1 = *(uint1 *)&a1[4];
      v3 = v1 & 3;
      ((uint1 *)a0)[0xf46] = v3;
      ((uint1 *)a0)[0xf47] = (uint1)(((uint4)*(uint1 *)&a1[4] << 0x1c) >> 0x1e);
      if ((dat_25c00c != v3) && (dat_25c00c = v3, v1 & 3))
        _ZN4CCan7GotoWinEi(a0,0xe3);
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      v2 = (*(uint1 *)&a1[4] & 0x3f) >> 4;
      ((uint4 *)a0)[0x1b] = v2;
      ((uint4 *)a0)[0x2c] = (uint4)(*(uint1 *)&a1[4] >> 6);
      if (v2 != 2) // branch-flip
        v4 = 0;
      else {
        v4 = 10 <= ((int4 *)a0)[10];
      }
      if (((bool)dat_25c00d != v4) && (dat_25c00d = v4, v4))
        _ZN4CCan7GotoWinEi(a0,0xe2);
      ((char *)a0)[0xf88] = 1;
      ((char *)a0)[0xf89] = 1;
      ((char *)a0)[0xf99] = ((char *)a0)[0xf3b];
      ((char *)a0)[0xf98] = ((char *)a0)[0xf3c];
      ((char *)a0)[0xf9a] = ((char *)a0)[0xf47];
      return;
    default:
      return;
    case 8:
      v5 = (uint4)*(uint1 *)&a1[2] + (uint4)((uint1 *)a1)[3] * 0x100;
      ((int4 *)a0)[10] = v5;
      v2 = ((uint1 *)a1)[5] & 0xf;
      ((uint4 *)a0)[0x20] = v2;
      v4 = v5 && v2 == 0xc;
      if (((bool)dat_25c00e != v4) && (dat_25c00e = v4, v4))
        _ZN4CCan7GotoWinEi(a0,0xdb);
      ((uint1 *)a0)[0x43e] = *(uint1 *)&a1[3] & 7;
      ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*(uint1 *)&a1[3] << 0x1c) >> 0x1f);
      ((char *)a0)[0xf54] = 1;
      ((char *)a0)[0xf55] = 1;
      v1 = ((uint1 *)a1)[7];
      ((char *)a0)[0x438] = 1;
      ((char *)a0)[0x439] = 1;
      ((uint1 *)a0)[0xf84] = v1 & 0xf;
      ((uint1 *)a0)[0x43b] = *(uint1 *)&a1[4] >> 6;
      ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*(uint1 *)&a1[4] << 0x1a) >> 0x1e);
      ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*(uint1 *)&a1[4] << 0x1c) >> 0x1e);
      ((uint1 *)a0)[0x43c] = *(uint1 *)&a1[4] & 3;
      ((uint1 *)a0)[0xf85] = ((uint1 *)a1)[9] & 0x1f;
      return;
    
  }
label_1ca0a6:
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = ((uint1 *)a1)[3] & 1;
  ((uint4 *)a0)[100] = (((uint1 *)a1)[3] & 3) >> 1;
  ((uint4 *)a0)[0x88] = (((uint1 *)a1)[3] & 0xf) >> 2;
  ((uint1 *)a1)[3] = ((uint1 *)a1)[3] & 0x1f;
  ((uint4 *)a0)[99] = *(uint1 *)&a1[2] & 1;
  ((uint4 *)a0)[0x67] = (*(uint1 *)&a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x66] = (*(uint1 *)&a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*(uint1 *)&a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*(uint1 *)&a1[2] & 0x1f) >> 4;
  *(uint1 *)&a1[2] = *(uint1 *)&a1[2] & 0x1f;
  switch(((uint1 *)a1)[5] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1ca13e;
    case 3:
label_1ca13e:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1ca148;
    case 5:
label_1ca148:
      ((unsigned int *)a0)[0x72] = 1;
    
  }
  ((uint4 *)a0)[0x75] = (uint4)(((uint1 *)a1)[5] >> 4);
  ((uint4 *)a0)[0x77] = (uint4)*(uint1 *)&a1[3];
  ((uint4 *)a0)[0x78] = (uint4)*(uint1 *)&a1[3];
  _ZN10CCanNeZaFl8Temp2StrEi(a0,1);
  _ZN10CCanNeZaFl8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x89] = (uint4)((uint1 *)a1)[7];
  v1 = *(uint1 *)&a1[4];
  ((char *)a0)[0xf4d] = 1;
  ((char *)a0)[0xf4e] = 1;
  ((uint4 *)a0)[0xa8] = (uint4)(v1 >> 1);
  ((uint1 *)a0)[0xf4f] = v1 >> 1;
  ((uint1 *)a0)[0xf50] = (uint1)(((uint4)*(uint1 *)&a1[4] << 0x1f) >> 0x1f);
  if (memcmp((void *)((int4)a0 + 0xfce),(void *)((int4)a1 + 3),5)) {
    memcpy((void *)((int4)a0 + 0xfce),(void *)((int4)a1 + 3),5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNeZaFl::Deal_Eps @ 0x1ca458
void CCanNeZaFl::Deal_Eps(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = 0x438 - ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x439 <= v1) // branch-flip
    v2 = 0x438;
  else {
    if (-0x438 <= v1) goto label_1ca4a4;
    v2 = 0xfbc8;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ca4a4:
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNeZaFl::Deal_Radar @ 0x1ca4c4
void CCanNeZaFl::Deal_Radar(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  ((uint1 *)a0)[0xf4a] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf4b] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((uint1 *)a0)[0xf4c] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  ((uint4 *)a0)[0xc1] = (uint4)*a1;
  ((uint4 *)a0)[0xc2] = (uint4)a1[1];
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(a0,a1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNeZaFl::DealVin @ 0x1ca518
void CCanNeZaFl::DealVin(void *a0,uint1 *a1)
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v3 = 0;
  v2 = a0;
  do {
    v1 = &a1[v3];
    v3 += 1;
    ((uint4 *)v2)[0x32] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 0x11);
  _ZN4CCan7GotoWinEi(a0,0xe1); // tail-call
  return;
}


// Function: CCanNeZaFl::DealDjInfo @ 0x1ca53c
void CCanNeZaFl::DealDjInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((char *)a0)[0xf54] = 1;
  ((char *)a0)[0xf55] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3d6] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 0xb);
  return;
}


// Function: CCanNeZaFl::DealUdsInfo @ 0x1ca558
void CCanNeZaFl::DealUdsInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  unsigned int v4; // r1
  uint4 v5; // r2
  
  ((char *)a0)[0xf9b] = 1;
  ((char *)a0)[0xf9c] = 1;
  ((uint1 *)a0)[0xf9d] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf9e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[3999] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[4000] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfa1] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfa2] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  v5 = (a1[1] & 7) >> 1;
  v2 = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1e);
  ((uint1 *)a0)[0xfa3] = v2;
  v1 = a1[1];
  ((uint1 *)a0)[0xf8d] = v2;
  ((uint1 *)a0)[0xfa4] = (uint1)(((uint4)v1 << 0x1a) >> 0x1f);
  if (dat_25c010 != v5) {
    dat_25c010 = v5;
    _ZN4CCan7GotoWinEi(a0,0xe6,v5,0x25c00c,a3);
  }
  ((uint1 *)a0)[0xfa5] = a1[2] & 3;
  ((uint1 *)a0)[0xfa6] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfa7] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xfa8] = a1[2] >> 6;
  ((uint1 *)a0)[0xfa9] = a1[3] & 3;
  ((uint1 *)a0)[0xfaa] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfab] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfac] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfad] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfae] = a1[3] >> 7;
  ((uint1 *)a0)[0xfaf] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfb0] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfb1] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfb2] = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfb3] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xfb4] = a1[4] >> 7;
  ((uint1 *)a0)[0xfcd] = a1[5] & 3;
  ((uint1 *)a0)[0xfb5] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfb6] = a1[5] >> 4;
  ((uint1 *)a0)[0xf97] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfb8] = a1[6] & 3;
  ((uint1 *)a0)[0xfcc] = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1e);
  v5 = (a1[6] & 0x7f) >> 4;
  v1 = (uint1)(((uint4)a1[6] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xfb9] = v1;
  if (dat_25c014 != v5) {
    v4 = 0xe5;
    dat_25c014 = v1;
    if (v5 != 1) {
      if (v5 != 2) goto label_1ca6d0;
      v4 = 0xe4;
    }
    _ZN4CCan7GotoWinEi(a0,v4,0x25c00c,v5,a3);
  }
label_1ca6d0:
  ((uint1 *)a0)[0xf90] = a1[7] >> 5;
  ((uint1 *)a0)[0xfb7] = (uint1)(((uint4)a1[8] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xfcb] = a1[8] >> 6;
  ((uint1 *)a0)[0xf93] = a1[8] & 3;
  ((uint1 *)a0)[0xf94] = (uint1)(((uint4)a1[8] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfba] = a1[0xd] & 3;
  ((uint1 *)a0)[0xfbb] = (uint1)(((uint4)a1[0xd] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfbc] = (uint1)(((uint4)a1[0xd] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xfbd] = a1[0xd] >> 7;
  ((uint1 *)a0)[0xfbe] = a1[0xe] & 7;
  ((uint1 *)a0)[0xfbf] = (uint1)(((uint4)a1[0xe] << 0x1c) >> 0x1f);
  v3 = (uint1)(((uint4)a1[0xe] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xfc0] = v3;
  v1 = a1[0xe];
  ((uint1 *)a0)[0xfc1] = v1 >> 7;
  ((uint1 *)a0)[0xfc2] = (uint1)(((uint4)a1[0xf] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfc3] = (uint1)(((uint4)a1[0xf] << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0xfc4] = a1[0xf] >> 4;
  ((uint1 *)a0)[0xfc5] = (uint1)(((uint4)a1[0x10] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfc6] = (uint1)(((uint4)a1[0x10] << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0xfc7] = (uint1)(((uint4)a1[0x10] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xfc8] = a1[0x10] >> 6;
  ((uint1 *)a0)[0xfc9] = a1[0x11] & 7;
  ((uint1 *)a0)[0xfca] = (uint1)(((uint4)a1[0x11] << 0x19) >> 0x1c);
  v2 = a1[0x11];
  ((uint1 *)a0)[0xf92] = v1 >> 7;
  ((uint1 *)a0)[0xf8c] = v2 >> 7;
  ((char *)a0)[0xf88] = 1;
  ((char *)a0)[0xf89] = 1;
  ((uint1 *)a0)[0xf91] = v3;
  ((char *)a0)[0xf8b] = ((char *)a0)[0xfad];
  ((char *)a0)[0xf96] = ((char *)a0)[0xfcd];
  ((char *)a0)[0xf8e] = ((char *)a0)[0xfa9];
  ((char *)a0)[0xf8f] = ((char *)a0)[0xfb3];
  return;
}


// Function: CCanNeZaFl::DealTimeInfo @ 0x1ca7ec
void CCanNeZaFl::DealTimeInfo(unsigned int a0,uint1 *a1) // return-dupe x2
{
  uint2 v1; // r0
  uint2 v10; // stack - 0x1c
  uint4 v2; // r1
  uint4 v3; // r2
  int4 v4; // r2
  uint2 v5; // stack - 0x28
  uint2 v6; // stack - 0x26
  uint2 v7; // stack - 0x22
  uint2 v8; // stack - 0x20
  uint2 v9; // stack - 0x1e
  
  _Z12GetLocalTimeP11_SYSTEMTIME(&v5);
  v3 = (uint4)v8 * 0xe10 + (uint4)v9 * 0x3c + (uint4)v10;
  v2 = (uint4)a1[4] * 0xe10 + (uint4)a1[5] * 0x3c + (uint4)a1[6];
  if (v3 <= v2) // branch-flip
    v4 = v2 - v3;
  else {
    v4 = v3 - v2;
  }
  v1 = (uint2)*a1 + (uint2)a1[1] * 0x100;
  if (v1 <= 0x7e4)
    return;
  if (((v5 == v1) && (v6 == a1[2])) && (v4 <= 10 && v7 == a1[3]))
    return;
  _Z16Can_SoToArmClockiiiiii(v1,a1[2],a1[3],(uint4)a1[4],(uint4)a1[5],(uint4)a1[6]);
  return;
}


// Function: CCanNeZaFl::DealVolSpeedInfo @ 0x1ca876
void CCanNeZaFl::DealVolSpeedInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf88] = 1;
  ((char *)a0)[0xf89] = 1;
  ((char *)a0)[0xf95] = *a1;
  return;
}


// Function: CCanNeZaFl::DealVer @ 0x1ca888
void CCanNeZaFl::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanNeZaFl::HandleCanCmd @ 0x1ca8d6
unsigned int CCanNeZaFl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x14) {
    _ZN10CCanNeZaFl10DealDjInfoEPh(a0,v2,a1,0x14,a3);
    return 0;
  }
  if (0x14 < v1) {
    if (v1 == 0x17) {
      _ZN10CCanNeZaFl12DealTimeInfoEPh();
      return 0;
    }
    if (0x17 < v1) {
      if (v1 == 0x1a) {
        _ZN10CCanNeZaFl16DealVolSpeedInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x61)
        return 0;
      _ZN10CCanNeZaFl8DealInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x15) {
      _ZN10CCanNeZaFl7DealVerEPh(a0,v2,0x15);
      return 0;
    }
    if (v1 != 0x16)
      return 0;
    _ZN10CCanNeZaFl11DealUdsInfoEPh();
    return 0;
  }
  if (v1 == 0x11) {
    _ZN10CCanNeZaFl8Deal_EpsEPh();
    return 0;
  }
  if (v1 <= 0x11) {
    if (v1 != 0x10)
      return 0;
    _ZN10CCanNeZaFl7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x12) {
    _ZN10CCanNeZaFl10Deal_RadarEPhi(a0,v2,0);
    return 0;
  }
  if (v1 != 0x13)
    return 0;
  _ZN10CCanNeZaFl7DealVinEPh(a0,v2);
  return 0;
}


// Function: CCanNeZaFl::Start @ 0x1ca97c
unsigned int CCanNeZaFl::Start(unsigned int a0)
{
  _ZN10CCanNeZaFl5QueryEii(a0,0x15,0);
  _Z5Sleepi(10);
  _ZN10CCanNeZaFl5QueryEii(a0,0x14,0);
  _Z5Sleepi(10);
  _ZN10CCanNeZaFl5QueryEii(a0,0x13,0);
  _Z5Sleepi(10);
  _ZN10CCanNeZaFl5QueryEii(a0,0x61,2);
  _Z5Sleepi(10);
  _ZN10CCanNeZaFl5QueryEii(a0,0x17,0);
  _Z5Sleepi(10);
  _ZN10CCanNeZaFl5QueryEii(a0,0x16,0);
  _Z5Sleepi(10);
  _Z10Can_SoSynci(0);
  return 0;
}

