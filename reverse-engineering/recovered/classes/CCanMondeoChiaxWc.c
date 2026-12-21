// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMondeoChiaxWc::AcKey @ 0x16b070
void CCanMondeoChiaxWc::AcKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xd3,&v1,2,a0);
  return;
}


// Function: CCanMondeoChiaxWc::CCanMondeoChiaxWc @ 0x16aa78
unsigned int * CCanMondeoChiaxWc::CCanMondeoChiaxWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24bab0;
  _ZN4CCan10SetCanTypeEj(a0,0x8b);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanMondeoChiaxWc::Start @ 0x16aa40
unsigned int CCanMondeoChiaxWc::Start(void)
{
  return 0;
}


// Function: CCanMondeoChiaxWc::Stop @ 0x16aa44
unsigned int CCanMondeoChiaxWc::Stop(void)
{
  return 0;
}


// Function: CCanMondeoChiaxWc::~CCanMondeoChiaxWc @ 0x16aa48
unsigned int * CCanMondeoChiaxWc::~CCanMondeoChiaxWc(unsigned int *a0)
{
  *a0 = 0x24bab0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanMondeoChiaxWc::~CCanMondeoChiaxWc @ 0x16aa64
unsigned int CCanMondeoChiaxWc::~CCanMondeoChiaxWc(unsigned int a0)
{
  _ZN17CCanMondeoChiaxWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMondeoChiaxWc::CalcRadar @ 0x16aab8
char CCanMondeoChiaxWc::CalcRadar(unsigned int a0,uint4 a1,int4 a2,unsigned int a3)
{
  char v1;
  
  v1 = 0;
  if (a2 && a1 <= 0xfc)
    v1 = __aeabi_idiv(a1 + 0x1b,0x1a,a2,a1 <= 0xfc,a3);
  return v1;
}


// Function: CCanMondeoChiaxWc::DealBaseInfo @ 0x16aadc
void CCanMondeoChiaxWc::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int2 v2; // r0
  void *v3;
  int4 v4; // r1
  uint2 v5;
  unsigned short v6; // r3
  uint4 v7; // r6
  unsigned long long v8;
  
  v1 = a1[2];
  v7 = (*a1 & 0x3f) >> 5;
  v3 = a0;
  if (v1 != 6) { // branch-flip
    if (7 <= v1) { // branch-flip
      if (v1 != 9) { // branch-flip
        if (10 <= v1) { // branch-flip
          if (v1 != 10) {
            if (v1 == 0x20)
              v3 = (void *)_ZN4CCan8HandleACEv(a0);
            goto label_16ab3e;
          }
          v4 = 0x10005;
        }
        else if (v1 != 8) { // branch-flip
label_16ab3e:
          v4 = 0;
        }
        else {
          v4 = 0x10043;
        }
      }
      else {
        v4 = 0x10044;
      }
    }
    else if (v1 != 2) { // branch-flip
      if (3 <= v1) { // branch-flip
        if (v1 != 3) { // branch-flip
          if (v1 != 5) goto label_16ab3e;
          v4 = 0x10003;
        }
        else {
          v4 = 0x10000;
        }
      }
      else {
        if (v1 != 1) goto label_16ab3e;
        v4 = 0x10001;
      }
    }
    else {
      v4 = 0x10002;
    }
  }
  else {
    v4 = 0x10004;
  }
  if ((dat_25bd30 != v4) && (dat_25bd30 = v4, v4)) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (void *)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v5 = a1[4];
  if (a1[4] == 0xff) {
    if (a1[5] != 0xff) // branch-flip
      v5 = -(uint2)a1[5];
    else {
      v5 = 0;
    }
  }
  ((uint2 *)a0)[0x221] = v5;
  if (0xfb <= ((int2 *)a0)[0x221]) // branch-flip
    v6 = 0xfa;
  else {
    if (-0xfa <= ((int2 *)a0)[0x221]) goto label_16ab96;
    v6 = 0xff06;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_16ab96:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0xfa);
  ((int2 *)a0)[0x221] = v2;
  if (v2 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v2;
    ((char *)a0)[0x440] = 1;
  }
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[6];
  ((unsigned int *)a0)[0xc0] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  v1 = a1[8];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  v1 = a1[9];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[10];
  ((unsigned int *)a0)[0xb9] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  v1 = a1[0xb];
  ((unsigned int *)a0)[0xba] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  v1 = a1[0xc];
  ((unsigned int *)a0)[0xbb] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  v1 = a1[0xd];
  ((unsigned int *)a0)[0xbc] = _ZN17CCanMondeoChiaxWc9CalcRadarEhh(a0,v1,v7);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMondeoChiaxWc::SendSrcInfo @ 0x16ac98
void CCanMondeoChiaxWc::SendSrcInfo(int4 *a0)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe8
  char v11 [196];
  char v12;
  unsigned long long v13;
  int4 v14; // stack - 0x1c
  uint4 v2; // r0
  uint4 v3;
  unsigned int v4; // r1
  char *v5;
  char *v6; // r1
  int4 v7; // r0
  char v8 [8];
  char v9 [16]; // stack - 0xf8
  
  v1 = dat_252818;
  v14 = *dat_252818;
  memset(v9,0,0x10);
  memcpy(v8,&dat_2429d4,7);
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  v2 = strlen(v11);
  v7 = 0;
  do {
    v9[v7] = ' ';
    v7 += 1;
  } while (v7 != 0x10);
  v13 = _Z13Can_IsVolShowv();
  v4 = (unsigned int)((uint8)v13 >> 0x20);
  if ((int4)v13) {
    v9[0] = '\x16';
    v13 = _Z13Gan_IsVolMutev(v4);
    v5 = &v9[1];
    if ((int4)v13) {
      v5 = "MUTE";
      goto label_16ae40;
    }
    v2 = _Z10Can_GetVolv((int4)((uint8)v13 >> 0x20));
    v6 = "%d";
    goto label_16adc8;
  }
  if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
    v9[0] = '\x17';
    v5 = &v12;
    v3 = 0;
    do {
      v3 += 1;
      v5 = &v5[1];
      v9[v3] = *v5;
    } while (v3 < v2);
    goto label_16ae44;
  }
  v7 = _Z13Can_GetUIModev(v4);
  switch(v7) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v9[0] = v8[*(uint1 *)&a0[0x32a] & 7];
      v2 = a0[0x32b];
      if (*(uint1 *)&a0[0x32a] <= 3) {
        if (10000 <= v2) { // branch-flip
          v5 = &v9[1];
          v6 = "%.2fMHZ";
        }
        else {
          v5 = &v9[2];
          v6 = "%.2fMHZ ";
        }
        sprintf(v5,v6,SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        goto label_16ae44;
      }
      if (1000 <= v2) { // branch-flip
        v5 = &v9[2];
        v6 = "%dKHZ ";
      }
      else {
        v5 = &v9[3];
        v6 = "%dKHZ  ";
      }
      goto label_16adc8;
    case 2:
    case 3:
    case 4:
      v9[0] = '\r';
      if ((v7 != 3) && (v9[0] = '\a', v7 == 4))
        v9[0] = '\x0e';
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1ef]) {
        v5 = "        ";
        break;
      }
      strcpy(&v9[1],"TRA");
      v5 = &v9[7];
      v2 = *(uint2 *)&a0[0x1f0];
      v6 = "%03d";
label_16adc8:
      sprintf(v5,v6,v2);
      goto label_16ae44;
    default:
      v9[0] = '\f';
      v5 = "        ";
      break;
    case 6:
    case 10:
      v9[0] = '\b';
      v5 = "        ";
      break;
    case 9:
      v9[0] = '\v';
      v5 = "        ";
      break;
    case 0x11:
      v9[0] = '\0';
      v5 = "        ";
    
  }
label_16ae40:
  strcpy(&v9[1],v5);
label_16ae44:
  (**(code **)(*a0 + 0x2c))(a0,0xd2,v9,0xd);
  if (v14 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanMondeoChiaxWc::SendSourceInfo @ 0x16aeb0
unsigned int CCanMondeoChiaxWc::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanMondeoChiaxWc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanMondeoChiaxWc::Temp2Str @ 0x16aec0
void CCanMondeoChiaxWc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        v4 = (float8)(int8)v3 * 0.5 - 40.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x24079b;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanMondeoChiaxWc::DealAC @ 0x16af30
void CCanMondeoChiaxWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN17CCanMondeoChiaxWc8Temp2StrEi(a0,1);
  _ZN17CCanMondeoChiaxWc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  v1 = a1[4];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  if (memcmp((void *)((int4)a0 + 0xf18),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanMondeoChiaxWc::DealVer @ 0x16affa
void CCanMondeoChiaxWc::DealVer(void *a0,int4 a1)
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


// Function: CCanMondeoChiaxWc::HandleCanCmd @ 0x16b048
unsigned int CCanMondeoChiaxWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  v1 = ((char *)a1)[3];
  if (v1 == 's') {
    _ZN17CCanMondeoChiaxWc6DealACEPh(a0,(int4)a1 + 4,a2,0x73,a3);
    return 0;
  }
  if (v1 != '\xf0') {
    if (v1 != 'r')
      return 0;
    _ZN17CCanMondeoChiaxWc12DealBaseInfoEPh();
    return 0;
  }
  _ZN17CCanMondeoChiaxWc7DealVerEPh(a0,(int4)a1 + 4,0xf0);
  return 0;
}

