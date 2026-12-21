// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSaicAllWc::AirKey @ 0x1c7256
void CCanSaicAllWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanSaicAllWc::AirSet @ 0x1c7268
void CCanSaicAllWc::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3a,a1,a2,a3);
  return;
}


// Function: CCanSaicAllWc::CarSet @ 0x1c728c
void CCanSaicAllWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanSaicAllWc::SrcSet @ 0x1c72a8
void CCanSaicAllWc::SrcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanSaicAllWc::LangSet @ 0x1c727a
void CCanSaicAllWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanSaicAllWc::Query @ 0x1c7240
void CCanSaicAllWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanSaicAllWc::CCanSaicAllWc @ 0x1c662c
unsigned int * CCanSaicAllWc::CCanSaicAllWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24fad0;
  _ZN4CCan10SetCanTypeEj(a0,0x13d);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x10);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x45e] = 0;
  ((char *)a0)[0x1179] = 0;
  ((char *)a0)[0x117a] = 0;
  memset((void *)((int4)a0 + 0x117b),0,10);
  memset(&a0[0x3c8],0,7);
  memset((void *)((int4)a0 + 0xf27),0,3);
  memset(&a0[0x3cb],0,0x1c);
  memset(&a0[0x3d2],0,0xcc);
  memset(&a0[0x405],0,0xcc);
  memset(&a0[0x438],0,0x14);
  memset(&a0[0x43d],0,0x24);
  memset(&a0[0x446],0,0x42);
  memset(&a0[0x457],0,0x1c);
  a0[0x462] = 0;
  return a0;
}


// Function: CCanSaicAllWc::Stop @ 0x1c65f8
unsigned int CCanSaicAllWc::Stop(void)
{
  return 0;
}


// Function: CCanSaicAllWc::~CCanSaicAllWc @ 0x1c65fc
unsigned int * CCanSaicAllWc::~CCanSaicAllWc(unsigned int *a0)
{
  *a0 = 0x24fad0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanSaicAllWc::~CCanSaicAllWc @ 0x1c6618
unsigned int CCanSaicAllWc::~CCanSaicAllWc(unsigned int a0)
{
  _ZN13CCanSaicAllWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSaicAllWc::DealBaseInfo @ 0x1c6708
void CCanSaicAllWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0x17)
    v3 = *(int4 *)(v4 * 4 + 0x245868);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bfe4;
  v2 = dat_25bfe4;
  if (((dat_25bfe4 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bfe4 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bfe4;
  }
  dat_25bfe4 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1c677e;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1c677e:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSaicAllWc::DealPanKey @ 0x1c67a8
void CCanSaicAllWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x45)
    v2 = *(int4 *)(v1 * 4 + 0x2458c8);
  v1 = a1[1];
  if (((dat_25bfe8 != v1) && (dat_25bfe8 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanSaicAllWc::DealEcdKey @ 0x1c67e8
void CCanSaicAllWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 != 1)
    return;
  v2 = *(char *)(a0 + 0x1179);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1c680a;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1c680a:
  *(char *)(a0 + 0x1179) = (char)a2;
  return;
}


// Function: CCanSaicAllWc::DealCarInfo @ 0x1c6814
void CCanSaicAllWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  ((uint4 *)a0)[0x18] = (uint4)((uint1 *)a1)[6];
  return;
}


// Function: CCanSaicAllWc::DealDriveInfo @ 0x1c6836
void CCanSaicAllWc::DealDriveInfo(void *a0,void *a1)
{
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((uint4 *)a0)[0x3cc] = (uint4)((uint1 *)a1)[5] << 8 | (uint4)((uint1 *)a1)[4] << 0x10 | (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x3cd] = (uint4)CONCAT11(((char *)a1)[7],((char *)a1)[8]);
  ((uint4 *)a0)[0x3ce] = (uint4)CONCAT11(((char *)a1)[10],((char *)a1)[0xb]);
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(((char *)a1)[0xc],((char *)a1)[0xd]);
  ((uint4 *)a0)[0x3d0] = (uint4)CONCAT11(((char *)a1)[0xf],((char *)a1)[0x10]);
  ((uint4 *)a0)[0x3d1] = (uint4)CONCAT11(((char *)a1)[0x14],((char *)a1)[0x15]);
  return;
}


// Function: CCanSaicAllWc::CalcRadar @ 0x1c6890
char CCanSaicAllWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0xe) {
    v1 = __aeabi_idiv(a1 * 10,0xf,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanSaicAllWc::DealRadar @ 0x1c68b2
void CCanSaicAllWc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN13CCanSaicAllWc9CalcRadarEh(a0,(uint1)a1[7]);
  ((char *)a0)[0xf27] = 1;
  ((char *)a0)[0xf28] = 1;
  ((unsigned int *)a0)[0xbc] = v2;
  ((char *)a0)[0xf29] = a1[9];
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSaicAllWc::DealDoorInfo @ 0x1c696e
void CCanSaicAllWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0x1178] != v1) {
    ((uint1 *)a0)[0x1178] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSaicAllWc::Temp2Str @ 0x1c69d4
unsigned int CCanSaicAllWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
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


// Function: CCanSaicAllWc::DealAC @ 0x1c6a34
void CCanSaicAllWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = a1[0xb];
    if (v2 && v2 != 0xff) // branch-flip
      v3 = v2 * 5 + -400;
    else {
      v3 = -1000;
    }
    ((int4 *)a0)[0x116] = v3;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  v2 = (a1[1] & 0x3f) >> 4;
  if (v2 != 2) // branch-flip
    ((uint4 *)a0)[100] = (uint4)(v2 == 1);
  else {
    ((unsigned int *)a0)[0x65] = 1;
  }
  ((uint4 *)a0)[0x6d] = (a1[1] & 3) >> 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  v1 = a1[4];
  if (v1 != 2) { // branch-flip
    if (v1 == 3) {
label_1c6b6c:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1c6b7a;
    }
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 != 0xc) { // branch-flip
          if (v1 != 0xd) {
            if (v1 != 0xe) {
              if (v1 == 1)
                ((unsigned int *)a0)[0x95] = 1;
              goto label_1c6b7a;
            }
            ((unsigned int *)a0)[0x73] = 1;
            ((unsigned int *)a0)[0x6f] = 1;
            goto label_1c6b6c;
          }
          ((unsigned int *)a0)[0x73] = 1;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        goto label_1c6b4c;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
label_1c6b4c:
    ((unsigned int *)a0)[0x6f] = 1;
  }
label_1c6b7a:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xf)
    ((unsigned int *)a0)[0x76] = 0xb;
  if (((int4 *)a0)[0x75] == 0xf)
    ((unsigned int *)a0)[0x87] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanSaicAllWc8Temp2StrEi(a0,0);
  _ZN13CCanSaicAllWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x117b),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x117b),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSaicAllWc::DealAirSet @ 0x1c6bf0
void CCanSaicAllWc::DealAirSet(void *a0,void *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint1 *)a0)[0xf22] = ((uint1 *)a1)[2] >> 6;
  ((uint1 *)a0)[0xf23] = ((uint1 *)a1)[2] & 3;
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1d) >> 0x1f);
  return;
}


// Function: CCanSaicAllWc::DealZj250YhInfo @ 0x1c6c2c
void CCanSaicAllWc::DealZj250YhInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3d3] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 0x32);
  return;
}


// Function: CCanSaicAllWc::DealZj250DhInfo @ 0x1c6c48
void CCanSaicAllWc::DealZj250DhInfo(int4 a0,uint1 *a1)
{
  int4 v1;
  uint1 *v2;
  int4 v3; // r3
  
  *(char *)(a0 + 0x1014) = 1;
  *(char *)(a0 + 0x1015) = 1;
  v3 = 0;
  do {
    v1 = v3 * 4;
    v2 = &a1[v3];
    v3 += 1;
    *(uint4 *)(a0 + v1 + 0x1018) = (uint4)*v2;
  } while (v3 != 0x32);
  return;
}


// Function: CCanSaicAllWc::DealMixInfo @ 0x1c6c6a
void CCanSaicAllWc::DealMixInfo(int4 a0,void *a1)
{
  *(char *)(a0 + 0x10e0) = 1;
  *(char *)(a0 + 0x10e1) = 1;
  *(uint4 *)(a0 + 0x10e4) = (uint4)CONCAT11(((char *)a1)[1],((char *)a1)[2]);
  *(uint4 *)(a0 + 0x10e8) = (uint4)((uint1 *)a1)[3];
  *(uint4 *)(a0 + 0x10ec) = (uint4)CONCAT11(((char *)a1)[6],((char *)a1)[7]);
  *(uint4 *)(a0 + 0x10f0) = (uint4)CONCAT11(((char *)a1)[8],((char *)a1)[9]);
  return;
}


// Function: CCanSaicAllWc::DealTpmsInfo @ 0x1c6c9e
void CCanSaicAllWc::DealTpmsInfo(int4 a0,void *a1)
{
  *(char *)(a0 + 0x10f4) = 1;
  *(char *)(a0 + 0x10f5) = 1;
  *(uint4 *)(a0 + 0x10f8) = (uint4)((uint1 *)a1)[2];
  *(uint4 *)(a0 + 0x10fc) = (uint4)((uint1 *)a1)[3];
  *(uint4 *)(a0 + 0x1100) = (uint4)((uint1 *)a1)[4];
  *(uint4 *)(a0 + 0x1104) = (uint4)((uint1 *)a1)[5];
  *(uint4 *)(a0 + 0x1108) = (uint4)((uint1 *)a1)[7];
  *(uint4 *)(a0 + 0x110c) = (uint4)((uint1 *)a1)[8];
  *(uint4 *)(a0 + 0x1110) = (uint4)((uint1 *)a1)[9];
  *(uint4 *)(a0 + 0x1114) = (uint4)((uint1 *)a1)[10];
  return;
}


// Function: CCanSaicAllWc::DealCarSet @ 0x1c6cd2
void CCanSaicAllWc::DealCarSet(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1118) = 1;
  *(char *)(a0 + 0x1119) = 1;
  *(uint1 *)(a0 + 0x111a) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1155) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x111b) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x111c) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x111d) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x111e) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x111f) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1120) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1156) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1157) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1d);
  *(uint1 *)(a0 + 0x1121) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x1122) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1123) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1124) = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1125) = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1126) = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1127) = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1158) = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1159) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1128) = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1129) = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x112a) = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x112b) = a1[3] & 3;
  *(uint1 *)(a0 + 0x112c) = a1[4] >> 7;
  *(uint1 *)(a0 + 0x112d) = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x112e) = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x112f) = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1130) = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1131) = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1132) = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1133) = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1134) = a1[5] >> 4;
  *(uint1 *)(a0 + 0x1135) = a1[5] & 0xf;
  *(uint1 *)(a0 + 0x1136) = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1137) = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1138) = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x1139) = a1[6] & 3;
  *(uint1 *)(a0 + 0x113a) = a1[7] >> 6;
  *(uint1 *)(a0 + 0x113b) = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x113c) = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x113d) = a1[7] & 3;
  *(uint1 *)(a0 + 0x113e) = a1[8] >> 7;
  *(uint1 *)(a0 + 0x113f) = (uint1)(((uint4)a1[8] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1140) = (uint1)(((uint4)a1[8] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x1141) = (uint1)(((uint4)a1[8] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x1142) = (uint1)(((uint4)a1[8] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1143) = a1[8] & 3;
  *(uint1 *)(a0 + 0x1144) = a1[9] >> 7;
  *(uint1 *)(a0 + 0x1145) = (uint1)(((uint4)a1[9] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1146) = (uint1)(((uint4)a1[9] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x1147) = (uint1)(((uint4)a1[9] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x1148) = a1[9] & 3;
  *(uint1 *)(a0 + 0x1149) = a1[10] >> 7;
  *(uint1 *)(a0 + 0x114a) = (uint1)(((uint4)a1[10] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x114b) = (uint1)(((uint4)a1[10] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x114c) = (uint1)(((uint4)a1[10] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x114d) = (uint1)(((uint4)a1[10] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x114e) = (uint1)(((uint4)a1[10] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x114f) = (uint1)(((uint4)a1[10] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1150) = (uint1)(((uint4)a1[10] << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1151) = a1[0xb];
  *(uint1 *)(a0 + 0x1152) = a1[0xc];
  *(uint1 *)(a0 + 0x1153) = a1[0xd];
  *(uint1 *)(a0 + 0x1154) = a1[0xe];
  return;
}


// Function: CCanSaicAllWc::DealHostSrc @ 0x1c6f12
void CCanSaicAllWc::DealHostSrc(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x115c) = 1;
  *(char *)(a0 + 0x115d) = 1;
  *(uint4 *)(a0 + 0x1160) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1164) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1168) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x116c) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1170) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1174) = (uint4)a1[3];
  return;
}


// Function: CCanSaicAllWc::DealVer @ 0x1c6f48
void CCanSaicAllWc::DealVer(void *a0,char *a1)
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


// Function: CCanSaicAllWc::HandleCanCmd @ 0x1c6f80
unsigned int CCanSaicAllWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x32) { // branch-flip
    if (0x33 <= v1) { // branch-flip
      if (v1 != 0x41) { // branch-flip
        if (0x42 <= v1) { // branch-flip
          if (v1 != 0x66) { // branch-flip
            if (0x67 <= v1) { // branch-flip
              if (v1 != 0xe8) { // branch-flip
                if (v1 == 0xf0)
                  _ZN13CCanSaicAllWc7DealVerEPh(a0,v2,0xf0);
              }
              else {
                _ZN13CCanSaicAllWc11DealHostSrcEPh(a0,v2);
              }
            }
            else if (v1 == 0x48)
              _ZN13CCanSaicAllWc12DealTpmsInfoEPh(a0,v2);
          }
          else {
            _ZN13CCanSaicAllWc10DealCarSetEPh();
          }
        }
        else if (v1 != 0x35) { // branch-flip
          if (v1 != 0x3f) { // branch-flip
            if (v1 == 0x34)
              _ZN13CCanSaicAllWc13DealDriveInfoEPh(a0,v2);
          }
          else {
            _ZN13CCanSaicAllWc11DealMixInfoEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanSaicAllWc10DealAirSetEPh(a0,v2);
        }
      }
      else {
        _ZN13CCanSaicAllWc9DealRadarEPh(a0,v2);
      }
    }
    else if (v1 != 0x15) { // branch-flip
      if (0x16 <= v1) { // branch-flip
        if (v1 != 0x22) { // branch-flip
          if (v1 != 0x31) { // branch-flip
            if (v1 == 0x21)
              _ZN13CCanSaicAllWc10DealPanKeyEPh(a0,v2);
          }
          else {
            _ZN13CCanSaicAllWc6DealACEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanSaicAllWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
        }
      }
      else if (v1 != 0x12) { // branch-flip
        if (v1 != 0x14) { // branch-flip
          if (v1 == 0x11)
            _ZN13CCanSaicAllWc12DealBaseInfoEPh(a0,v2,0x11);
        }
        else {
          _ZN13CCanSaicAllWc15DealZj250YhInfoEPh(a0,v2);
        }
      }
      else {
        _ZN13CCanSaicAllWc12DealDoorInfoEPh(a0,v2);
      }
    }
    else {
      _ZN13CCanSaicAllWc15DealZj250DhInfoEPh(a0,v2);
    }
  }
  else {
    _ZN13CCanSaicAllWc11DealCarInfoEPh(a0,v2,a1,0x32,a3);
  }
  return 1;
}


// Function: CCanSaicAllWc::SendTime @ 0x1c7048
unsigned int CCanSaicAllWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int2 v4 [8]; // stack - 0x30
  char v5 [5];
  char v6; // stack - 0x1b
  char v7; // stack - 0x1a
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x462] + 900U <= v2) { // branch-flip
    a0[0x462] = v2;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    memset(v5,0,10);
    v6 = 1;
    if ((uint2)(v4[0] - 2000U) <= 99)
      v7 = (char)v4[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanSaicAllWc::SendNaviInfo @ 0x1c70e8
unsigned int CCanSaicAllWc::SendNaviInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x1f
  int4 v11; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  int4 v4; // r0
  int4 v5; // r3
  char v6 [4]; // stack - 0x30
  char v7; // stack - 0x2c
  char v8; // stack - 0x2b
  char v9; // stack - 0x20
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bfec + 1000) {
    v3 = 0;
    goto label_1c71e8;
  }
  dat_25bfec = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(v6,0,0x1a);
  if (a0[0x1fd])
    v6[0] = 0x80;
  v4 = a0[0x231];
  if (1000 <= v4) {
    v4 = __aeabi_idiv(v4,1000);
    v10 = 1;
  }
  v7 = (char)((uint4)v4 >> 8);
  v5 = a0[0x233];
  v8 = (char)v4;
  if (v5) { // branch-flip
    if (v5 != 0x14 && v5 != 9) { // branch-flip
      if (v5 != 5) { // branch-flip
        if (v5 != 3) {
          if (v5 != 7) { // branch-flip
            if (v5 != 0x13 && v5 != 8) { // branch-flip
              if (v5 != 6) {
                if (v5 != 2) { // branch-flip
                  if (v5 != 4) { // branch-flip
                    if (v5 != 0xb) { // branch-flip
                      if (v5 != 0x11) { // branch-flip
                        if (v5 != 0xc) {
                          if (v5 != 0x12) { // branch-flip
                            if (v5 == 0xf) goto label_1c71d0;
                            v5 = 9;
                          }
                          else {
                            v5 = 0xd;
                          }
                        }
                      }
                      else {
                        v5 = 0xb;
                      }
                    }
                    else {
                      v5 = 10;
                    }
                  }
                  else {
                    v5 = 8;
                  }
                }
                else {
                  v5 = 7;
                }
              }
            }
            else {
              v5 = 5;
            }
          }
          else {
            v5 = 4;
          }
        }
      }
      else {
        v5 = 2;
      }
    }
    else {
      v5 = 1;
    }
  }
  else {
label_1c71d0:
    v5 = 0xe;
  }
  v9 = (char)v5;
  v3 = (**(code **)(*a0 + 0x2c))(a0,0xe4,v6,0x13);
label_1c71e8:
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanSaicAllWc::SendSourceInfo @ 0x1c7200
unsigned int CCanSaicAllWc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanSaicAllWc8SendTimeEv(a0);
  _ZN13CCanSaicAllWc12SendNaviInfoEv(a0);
  return 0;
}


// Function: CCanSaicAllWc::CarTypeSet @ 0x1c7212
void CCanSaicAllWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0xd00);
  v2 = CONCAT31(v2._1_3_,v1 + '\x10');
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanSaicAllWc::Start @ 0x1c7236
unsigned int CCanSaicAllWc::Start(void)
{
  _ZN13CCanSaicAllWc10CarTypeSetEv();
  return 0;
}

