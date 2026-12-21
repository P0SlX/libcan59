// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanKadjar::AcSet @ 0x13f846
void CCanKadjar::AcSet(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0xa8,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanKadjar::CarSet @ 0x13f834
void CCanKadjar::CarSet(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanKadjar::Query @ 0x13f858
void CCanKadjar::Query(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanKadjar::AuxCmd @ 0x13f86a
void CCanKadjar::AuxCmd(int4 *a0,char a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8b,(uint1)a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanKadjar::CCanKadjar @ 0x13e910
unsigned int * CCanKadjar::CCanKadjar(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249b80;
  _ZN4CCan10SetCanTypeEj(a0,0x37);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10d] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xfaa] = 0;
  memset((void *)((int4)a0 + 0xfab),0,8);
  a0[0x3ed] = 0;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0xc);
  memset(&a0[0x3ce],0,0x25);
  memset(&a0[0x3d8],0,0x14);
  memset(&a0[0x3dd],0,0x10);
  memset(&a0[0x3e1],0,0x13);
  memset((void *)((int4)a0 + 0xf97),0,0x10);
  memset((void *)((int4)a0 + 0xfa7),0,3);
  memset(&a0[0x3ee],0,0x20);
  ((char *)a0)[0xfba] = 1;
  *(char *)&a0[0x3ee] = 5;
  a0[0x3f6] = 0;
  return a0;
}


// Function: CCanKadjar::RadarVol @ 0x13f878
void CCanKadjar::RadarVol(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0xdd,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanKadjar::DealDriveEcd @ 0x13ee94
void CCanKadjar::DealDriveEcd(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  
  v1 = *a1;
  if (v1 != 0x10) { // branch-flip
    if (0x11 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (v1 != 0x40) { // branch-flip
          if (v1 != 0x20)
            return;
          v2 = 0x10044;
        }
        else {
          v2 = 0x1003e;
        }
      }
      else {
        v2 = 0x1003f;
      }
    }
    else if (v1) { // branch-flip
      if (v1 != 1)
        return;
      v2 = 0x10029;
    }
    else if ((a1[1] & 3) != 1) { // branch-flip
      if ((a1[1] & 3) != 2)
        return;
      v2 = 0x10059;
    }
    else {
      v2 = 0x1005a;
    }
  }
  else {
    v2 = 0x10043;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanKadjar::DealDriveMode @ 0x13ef00
void CCanKadjar::DealDriveMode(unsigned int a0,char *a1)
{
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 7) && (dat_25adf8 != *a1))
    dat_25adf8 = *a1;
  return;
}


// Function: CCanKadjar::DealAmpInfo @ 0x13ef20
void CCanKadjar::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x1c9] = 1;
  ((unsigned int *)a0)[0x1ca] = 1;
  ((uint4 *)a0)[0x1d1] = (uint4)*a1;
  ((uint4 *)a0)[0x1ce] = (uint4)a1[1];
  ((uint4 *)a0)[0x1d0] = (uint4)a1[2];
  ((uint4 *)a0)[0x1cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x1cc] = (uint4)a1[4];
  return;
}


// Function: CCanKadjar::DealCarSet @ 0x13ef4a
void CCanKadjar::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((uint1 *)a0)[0xf3a] = *a1 >> 7;
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf40] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf59] = a1[1] >> 5;
  ((uint1 *)a0)[0xf5c] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf43] = a1[1] & 3;
  ((uint1 *)a0)[0xf44] = a1[2] >> 7;
  ((uint1 *)a0)[0xf45] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf5b] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf48] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf49] = a1[2] & 3;
  ((uint1 *)a0)[0xf4a] = a1[3];
  ((uint1 *)a0)[0xf4b] = a1[4];
  ((uint1 *)a0)[0xf4c] = a1[5];
  ((uint1 *)a0)[0xf4d] = a1[6];
  ((uint1 *)a0)[0xf5a] = a1[7] >> 7;
  ((uint1 *)a0)[0xf4e] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf4f] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf50] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf51] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf52] = a1[7] & 7;
  ((uint1 *)a0)[0xf53] = a1[8];
  ((uint1 *)a0)[0xf54] = a1[9] >> 7;
  ((uint1 *)a0)[0xf55] = (uint1)(((uint4)a1[9] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf56] = (uint1)(((uint4)a1[9] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf57] = (uint1)(((uint4)a1[9] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf58] = (uint1)(((uint4)a1[9] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanKadjar::DealCarSet2 @ 0x13f09e
void CCanKadjar::DealCarSet2(void *a0,char *a1) // return-dupe x2
{
  ((char *)a0)[0xf84] = 1;
  ((char *)a0)[0xf85] = 1;
  switch(*a1) {
    case 0x90:
      ((char *)a0)[0xf86] = a1[1];
      return;
    case 0x91:
      ((char *)a0)[0xf87] = a1[1];
      return;
    case 0x92:
      ((char *)a0)[0xf88] = a1[1];
      return;
    case 0x93:
      ((char *)a0)[0xf89] = a1[1];
      return;
    case 0x94:
      ((char *)a0)[0xf8f] = a1[1];
      return;
    case 0x95:
      ((char *)a0)[0xf90] = a1[1];
      return;
    case 0x96:
      ((char *)a0)[0xf91] = a1[1];
      return;
    case 0x97:
      ((char *)a0)[0xf92] = a1[1];
      return;
    case 0x98:
      ((char *)a0)[0xf93] = a1[1];
      return;
    case 0x99:
      ((char *)a0)[0xf94] = a1[1];
      return;
    case 0x9a:
      ((char *)a0)[0xf95] = a1[1];
      return;
    case 0x9b:
      ((char *)a0)[0xf96] = a1[1];
      return;
    default:
      return;
    case 0xa0:
      ((char *)a0)[0xf8a] = a1[1];
      return;
    case 0xa1:
      ((char *)a0)[0xf8b] = a1[1];
      return;
    case 0xa2:
      ((char *)a0)[0xf8c] = a1[1];
      return;
    case 0xa3:
      ((char *)a0)[0xf8d] = a1[1];
      return;
    case 0xa4:
      ((char *)a0)[0xf8e] = a1[1];
      return;
    
  }
}


// Function: CCanKadjar::DealCarSet3 @ 0x13f154
void CCanKadjar::DealCarSet3(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf97] = 1;
  ((char *)a0)[0xf98] = 1;
  ((uint1 *)a0)[4000] = *a1 >> 7;
  ((uint1 *)a0)[0xf99] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf9a] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf9b] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf9c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf9d] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf9e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[3999] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfa3] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfa1] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfa2] = a1[1] & 3;
  ((uint1 *)a0)[0xfa4] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfa5] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfa6] = a1[2] & 3;
  return;
}


// Function: CCanKadjar::DealDrivingData @ 0x13f1ec
void CCanKadjar::DealDrivingData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[5] + ((uint4)a1[4] + (a1[6] & 1) * 0x100) * 0x100;
  return;
}


// Function: CCanKadjar::DealVer @ 0x13f226
void CCanKadjar::DealVer(void)
{
  return;
}


// Function: CCanKadjar::DealSos @ 0x13f228
void CCanKadjar::DealSos(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)*a1;
  _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
  return;
}


// Function: CCanKadjar::Temp2Str @ 0x13f240
void CCanKadjar::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4 != 0xfe) { // branch-flip
    if (v4 != 0xff) { // branch-flip
      if (v4) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x13f2a0;
          v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v4 * 0.5;
          v1 = 0x13f2ae;
        }
        sprintf(v3,v1 + 0xece0e,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanKadjar::DealAC @ 0x13f2e8
void CCanKadjar::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  int4 *v2;
  uint4 v3; // r3
  uint1 *v4; // stack - 0x1c
  unsigned int v5; // stack - 0x18
  int4 v6; // stack - 0x14
  
  v2 = dat_252818;
  v6 = *dat_252818;
  v4 = a1;
  v5 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x65] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  v3 = (*a1 & 0x3f) >> 4;
  if ((!v3) || (v3 == 1))
    ((uint4 *)a0)[100] = v3;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x6d] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x8a] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x8b] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x8c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x74] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x73] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x72] = a1[1] & 1;
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x62] = (uint4)(1 <= ((int4 *)a0)[0x75]);
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN10CCanKadjar8Temp2StrEi(a0,1);
  _ZN10CCanKadjar8Temp2StrEi(a0,0);
  v4 = NULL;
  v5 = 0;
  memcpy(&v4,a1,5);
  if ((memcmp((void *)((int4)a0 + 0xfab),&v4,5)) && (memcpy((void *)((int4)a0 + 0xfab),&v4,5), ((int4 *)a0)[0x62])) {
    if (v6 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v6 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanKadjar::CalcRadar @ 0x13f434
char CCanKadjar::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242080);
  return 0;
}


// Function: CCanKadjar::DealRadar @ 0x13f450
void CCanKadjar::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanKadjar9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanKadjar9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanKadjar9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanKadjar9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanKadjar::SendHost @ 0x13f4ac
void CCanKadjar::SendHost(int4 *a0) // ternary
{
  int4 *v1;
  char v10; // stack - 0x3c
  uint1 v11; // stack - 0x5b
  uint1 v12; // stack - 0x3b
  char v13; // stack - 0x3a
  char v14; // stack - 0x39
  char v15; // stack - 0x38
  char v16; // stack - 0x37
  char v17; // stack - 0x36
  char v18; // stack - 0x35
  int4 v19; // stack - 0x1c
  int4 v2; // r0
  char *v3;
  uint1 v4;
  int4 v5; // r0
  char v6; // r5
  code *v7; // r5
  char v8; // stack - 0x5c
  char v9; // stack - 0x5a
  
  v1 = dat_252818;
  v19 = *dat_252818;
  memset(&v8,0,0x20);
  _ZN4CCan9GetBtInfoEv(a0);
  v8 = 5;
  v4 = *(uint1 *)&a0[0x2f4];
  v9 = 1;
  if (v4 < 2) {
    if (memcmp(&a0[0x3ee],&v8,0x20)) {
      memcpy(&a0[0x3ee],&v8,0x20);
      v3 = &v8;
      v7 = *(code **)(*a0 + 0x2c);
      v5 = 3;
      goto label_13f654;
    }
    memset(&v10,0,0x20);
    v5 = _Z13Can_GetUIModev();
    if (5 <= v5) { // branch-flip
      if (v5 != 5) { // branch-flip
        if (v5 != 0x11) { // branch-flip
label_13f642:
          v10 = 7;
        }
        else {
          v10 = 0;
        }
      }
      else {
        memset(&v10,0xff,0x20);
        v10 = 0xb;
      }
label_13f648:
      v5 = 8;
    }
    else {
      if (2 <= v5) {
        v6 = (v5 != 2) ? 8 : 0x10; // branch-flip
        memset(&v10,0xff,0x20);
        v10 = v6;
        _ZN4CCan12GetMediaInfoEv(a0);
        if (*(char *)&a0[0x1ee]) {
          if (a0[0x1ef]) {
            v13 = (char)((unsigned short *)a0)[0x3e1];
            v12 = (uint1)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
            v15 = (char)*(unsigned short *)&a0[0x1f0];
            v14 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
          }
          if (a0[0x1f1]) {
            v16 = *(char *)&a0[0x1f2];
            v17 = ((char *)a0)[0x7c9];
            v18 = ((char *)a0)[0x7ca];
          }
        }
        goto label_13f648;
      }
      if (v5 != 1) goto label_13f642;
      v10 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v12 = *(uint1 *)&a0[0x32a];
      if (4 <= v12) // branch-flip
        v12 += 0xd;
      else if (v12 != 3)
        v12 += 1;
      v13 = (char)a0[0x32b];
      v14 = (char)((uint4)a0[0x32b] >> 8);
      v15 = ((char *)a0)[0xca9];
      v5 = 5;
    }
    v7 = *(code **)(*a0 + 0x2c);
    v3 = &v10;
    goto label_13f654;
  }
  if (v4 != 3) { // branch-flip
    if (v4 == 4) {
      v4 = 2;
      goto label_13f4f4;
    }
    if (v4 == 2)
      v11 = 1;
  }
  else {
label_13f4f4:
    v11 = v4;
  }
  v2 = strlen((char *)&a0[0x2f6]);
  v3 = &v9;
  v5 = 0;
  if (0x14 <= v2)
    v2 = 0x14;
  for (; v5 < v2; v5 = v5 + 1) {
    v3 = &v3[1];
    *v3 = ((char *)a0)[v5 + 0xbd8];
  }
  memcpy(&a0[0x3ee],&v8,0x20);
  v5 = v2 + 3;
  v7 = *(code **)(*a0 + 0x2c);
  v3 = &v8;
label_13f654:
  (*v7)(a0,0xc0,v3,v5);
  if (v19 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanKadjar::Deal_Ver @ 0x13f66c
void CCanKadjar::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; v1 < a2; v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanKadjar::HandleCanCmd @ 0x13f6a4
unsigned int CCanKadjar::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 != 0x3e) { // branch-flip
    if (0x3f <= v1) { // branch-flip
      if (v1 != 0x74) { // branch-flip
        if (0x75 <= v1) { // branch-flip
          if (v1 != 0x91) { // branch-flip
            if (0x92 <= v1) { // branch-flip
              if (v1 != 0x93) { // branch-flip
                if (v1 == 0xa0)
                  _ZN10CCanKadjar8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
              }
              else {
                _ZN10CCanKadjar11DealAmpInfoEPh(a0,v2);
              }
            }
            else if (v1 != 0x7f) { // branch-flip
              if (v1 == 0x81)
                _ZN10CCanKadjar15DealDrivingDataEPh(a0,v2);
            }
            else {
              _ZN10CCanKadjar8Deal_VerEPhi(a0,a1,(uint1)((char *)a1)[2]);
            }
          }
          else {
            _ZN10CCanKadjar7DealSosEPh(a0,v2);
          }
        }
        else if (v1 != 0x71) { // branch-flip
          if (0x72 <= v1) { // branch-flip
            if (v1 != 0x72) { // branch-flip
              if (v1 == 0x73)
                _ZN10CCanKadjar11DealCarSet3EPh(a0,v2);
            }
            else {
              _ZN10CCanKadjar11DealCarSet2EPh(a0,v2);
            }
          }
          else if (v1 != 0x40) { // branch-flip
            if (v1 == 0x61)
              _ZN10CCanKadjar12DealTpmsInfoEPh(a0,v2,a1);
          }
          else {
            _ZN10CCanKadjar13DealDriveModeEPh();
          }
        }
        else {
          _ZN10CCanKadjar10DealCarSetEPh(a0,v2);
        }
      }
      else {
        _ZN10CCanKadjar11DealAvmInfoEPh(a0,v2);
      }
    }
    else {
      if (v1 != 0x23) { // branch-flip
        if (0x23 < v1) {
          if (v1 == 0x28) {
            _ZN10CCanKadjar12DealBaseInfoEPh(a0,v2);
            return 0;
          }
          if (v1 <= 0x28) {
            if (v1 != 0x24) { // branch-flip
              if (v1 != 0x25)
                return 0;
              v3 = 0;
            }
            else {
              v3 = 1;
            }
            _ZN10CCanKadjar11DealLrRadarEPhi(a0,v2,v3);
            return 0;
          }
          if (v1 == 0x30) {
            _ZN10CCanKadjar7DealEPSEPh();
            return 0;
          }
          if (v1 != 0x3d)
            return 0;
          _ZN10CCanKadjar12DealDriveKeyEPh();
          return 0;
        }
        if (v1 == 0x20) {
          _ZN10CCanKadjar9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 <= 0x20) {
          if (v1 != 10)
            return 0;
          _ZN10CCanKadjar11DealVolInfoEPh();
          return 0;
        }
        if (v1 == 0x21) {
          _ZN10CCanKadjar6DealACEPh();
          return 0;
        }
        if (v1 != 0x22)
          return 0;
        v3 = 0;
      }
      else {
        v3 = 1;
      }
      _ZN10CCanKadjar9DealRadarEPhi(a0,v2,v3);
    }
  }
  else {
    _ZN10CCanKadjar12DealDriveEcdEPh(a0,v2,0x3e,a1,a3);
  }
  return 0;
}


// Function: CCanKadjar::DealCarType @ 0x13f7b4
unsigned long long CCanKadjar::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // r0
  char v4; // r3
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v5 = a1;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3ed] + 1000U < v2) {
    a0[0x3ed] = v2;
    v5 = CONCAT31(v5._1_3_,0x10);
    v4 = 0;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) {
        v4 = 1;
        goto label_13f7ea;
      }
      v4 = 2;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) goto label_13f7ea;
      v4 = 3;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) goto label_13f7ea;
      if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 8) {
        v3 = 0;
        return CONCAT44(a0,v3); // return-dupe
      }
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v5._0_2_ = CONCAT11(v1 + '\b',(char)v5);
    }
    else {
label_13f7ea:
      v5._0_2_ = CONCAT11(v4,(char)v5);
    }
    (**(code **)(*a0 + 0x2c))(a0,0xee,&v5,2);
  }
  v3 = 1;
  return CONCAT44(a0,v3);
}


// Function: CCanKadjar::DealRadarVol @ 0x13f88a
void CCanKadjar::DealRadarVol(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3f6] + 3000U < v1) {
    ((uint4 *)a0)[0x3f6] = v1;
    _ZN10CCanKadjar8RadarVolEii(a0,0,(_Z7GetCansh(0x53) & 0xf) != 0);
    _ZN10CCanKadjar8RadarVolEii(a0,1,(_Z7GetCansh(0x53) & 0xfff) >> 4 != 0); // tail-call
    return;
  }
  return;
}


// Function: CCanKadjar::SendSourceInfo @ 0x13f8d8
unsigned int CCanKadjar::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanKadjar8SendHostEv(a0);
  _ZN10CCanKadjar11DealCarTypeEv(a0);
  _ZN10CCanKadjar12DealRadarVolEv(a0);
  return 0;
}


// Function: CCanKadjar::Stop @ 0x13e89c
unsigned int CCanKadjar::Stop(void)
{
  return 0;
}


// Function: CCanKadjar::~CCanKadjar @ 0x13e8a0
unsigned int * CCanKadjar::~CCanKadjar(unsigned int *a0)
{
  *a0 = 0x249b80;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanKadjar::~CCanKadjar @ 0x13e8bc
unsigned int CCanKadjar::~CCanKadjar(unsigned int a0)
{
  _ZN10CCanKadjarD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanKadjar::Start @ 0x13e8ce
unsigned int CCanKadjar::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x74,0,0xff,1,2,3,4,4);
  return 0;
}


// Function: CCanKadjar::DealSWKey @ 0x13e9f8
void CCanKadjar::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe x3, ternary
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)
      return;
    if (a1 != 3) {
      if (a1 != 4)
        return;
      v1 = 0x10043; // return-dupe, return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    }
label_13ea68:
    v1 = 0x10044; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      goto label_13ea68;
    case 4:
      v1 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    default:
      return;
    case 6:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((int4)v2 == 0xc) {
        v1 = 0x10014;
        break;
      }
      _ZN4CCan9GetBtInfoEv(a0,(int4)((uint8)v2 >> 0x20));
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10000;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 8:
    case 0xb:
    case 0x12:
      v1 = 0x10054;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 9:
    case 10:
    case 0x10:
      v1 = 0x10003;
      break;
    case 0x13:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc) && (_ZN4CCan9GetBtInfoEv(a0), 2 <= ((uint1 *)a0)[0xbd0])) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10043;
      break;
    case 0x14:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc) && (_ZN4CCan9GetBtInfoEv(a0), 2 <= ((uint1 *)a0)[0xbd0])) {
        v1 = 0x10004;
        break;
      }
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x15:
      v1 = 0x10023;
      break;
    case 0x16:
      v1 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) ? 0x1001c : 0x10047; // branch-flip
      break;
    case 0x20:
      v1 = 0x10034;
      break;
    case 0x25:
      v1 = 0x1001b;
    
  }
label_13eaf6:
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanKadjar::DealPKey @ 0x13eb38
void CCanKadjar::DealPKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 == 0x60) {
    v1 = 0x1003a;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
    return;
  }
  if (0x61 <= a1) { // branch-flip
    if (a1 != 0x80) {
      if (0x81 <= a1) { // branch-flip
        if (a1 != 0x82) { // branch-flip
          if (a1 != 0x83)
            return;
          v1 = 0x10039;
        }
        else {
          v1 = 0x10035;
        }
      }
      else {
        if (a1 != 0x70)
          return;
        v1 = 0x10023;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 6) {
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 6) {
      if (a1 != 5)
        return;
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x30) {
      if (a1 != 0x40)
        return;
      v1 = 0x10014;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10047;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanKadjar::DealAvmInfo @ 0x13ebb0
void CCanKadjar::DealAvmInfo(void *a0,char *a1)
{
  ((char *)a0)[0xfa7] = 1;
  ((char *)a0)[0xfa8] = 1;
  ((char *)a0)[0xfa9] = *a1;
  return;
}


// Function: CCanKadjar::CalcLtRadar @ 0x13ebc4
char CCanKadjar::CalcLtRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24207c);
  return 0;
}


// Function: CCanKadjar::DealLrRadar @ 0x13ebdc
void CCanKadjar::DealLrRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xc5];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xcc];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanKadjar11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanKadjar11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanKadjar11CalcLtRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanKadjar11CalcLtRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanKadjar::DealTpmsInfo @ 0x13ec38
void CCanKadjar::DealTpmsInfo(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  v1 = *a1;
  ((char *)a0)[0xf62] = v1;
  if (dat_25bc0c != v1) {
    dat_25bc0c = v1;
    _ZN4CCan7GotoWinEi(a0,3,(uint1)v1,0x25bc0c,a3);
  }
  ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
  ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[2];
  ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[3];
  ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[4];
  return;
}


// Function: CCanKadjar::BcdToDec @ 0x13ec80
uint4 CCanKadjar::BcdToDec(unsigned int a0,uint4 a1)
{
  if (10 <= a1 >> 4 || 10 <= (a1 & 0xf))
    return 0xff;
  return (a1 >> 4) * 10 + (a1 & 0xf) & 0xff;
}


// Function: CCanKadjar::DealVolInfo @ 0x13eca8
void CCanKadjar::DealVolInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)
    return;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((unsigned int *)a0)[0x3de] = 1;
  ((uint4 *)a0)[0x3df] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((unsigned int *)a0)[0x3e0] = _ZN10CCanKadjar8BcdToDecEh(a0,v1 & 0x7f);
  v1 = *a1;
  if (dat_25bc0d == v1)
    return;
  dat_25bc0d = v1;
  _ZN4CCan7GotoWinEi(a0,0xd5,v1,a3); // tail-call
  return;
}


// Function: CCanKadjar::DealBaseInfo @ 0x13ecf8
void CCanKadjar::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  int4 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfaa] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfaa] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[1];
  ((uint4 *)a0)[0x116] = v1;
  if (0x80 <= v1) // branch-flip
    v2 = -1000;
  else {
    v2 = v1 * 10 + -400;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanKadjar::DealEPS @ 0x13eda8
void CCanKadjar::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  v2 = *a1;
  ((uint1 *)a0)[0x442] = v1;
  ((uint1 *)a0)[0x443] = v2 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1501 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x1500;
  else {
    if (-0x1500 <= ((int2 *)a0)[0x221]) goto label_13edfc;
    v4 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_13edfc:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500,v1,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanKadjar::DealDriveKey @ 0x13ee2c
void CCanKadjar::DealDriveKey(unsigned int a0,uint1 *a1) // return-dupe
{
  unsigned int v1; // r1
  
  if ((int4)((uint4)*a1 << 0x18) <= -1)
    return;
  switch(*a1 & 0x7f) {
    case 0:
      v1 = 0x1001f;
      break;
    case 1:
      v1 = 0x10023;
      break;
    case 2:
      v1 = 0x10020;
      break;
    case 3:
      v1 = 0x1001c;
      break;
    case 4:
      v1 = 0x10035;
      break;
    case 5:
      v1 = 0x10039;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10047;
      break;
    case 8:
      v1 = 0x1001b;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}

