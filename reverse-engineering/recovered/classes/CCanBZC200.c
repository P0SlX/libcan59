// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBZC200::CCanBZC200 @ 0x1437e8
unsigned int * CCanBZC200::CCanBZC200(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249dc0;
  _ZN4CCan10SetCanTypeEj(a0,0x3e);
  memset(&a0[0x10e],0,8);
  memset((void *)((int4)a0 + 0xf1d),0,8);
  a0[0x3c6] = 0;
  *(char *)&a0[0x3c7] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanBZC200::Stop @ 0x14351e
unsigned int CCanBZC200::Stop(int4 *a0,undefined3 a1)
{
  a0[0x3c6] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackffffffe7,1,a0,(uint4)a1);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackffffffe7,1);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackffffffe7,1);
  return 0;
}


// Function: CCanBZC200::Start @ 0x14356e
unsigned int CCanBZC200::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBZC200::~CCanBZC200 @ 0x143588
unsigned int * CCanBZC200::~CCanBZC200(unsigned int *a0)
{
  *a0 = 0x249dc0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBZC200::~CCanBZC200 @ 0x1435a4
unsigned int CCanBZC200::~CCanBZC200(unsigned int a0)
{
  _ZN10CCanBZC200D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBZC200::SendSourceInfo @ 0x1435b8
unsigned int CCanBZC200::SendSourceInfo(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x44
  uint1 v11; // stack - 0x43
  char v12; // stack - 0x57
  char v13; // stack - 0x55
  int4 v14; // stack - 0x24
  int4 v2; // r0
  uint4 v3; // r0
  uint1 *v4;
  uint4 v5;
  unsigned int v6;
  char v7; // stack - 0x58
  char v8; // stack - 0x56
  char v9; // stack - 0x59
  
  v1 = dat_252818;
  v14 = *dat_252818;
  if (a0[0x3c6]) goto label_1437b2;
  v2 = _Z13Can_GetUIModev();
  v9 = (char)v2;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      v9 = '\a';
      v5 = 0;
      v6 = 0;
    }
    else {
      _ZN4CCan12GetMediaInfoEv(a0);
      memset(&v7,0,0x14);
      if (a0[0x1ef]) {
        v12 = (char)*(unsigned short *)&a0[0x1f0];
        v7 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      v6 = 0x84;
      v5 = 2;
      if (a0[0x1f1]) {
        v6 = 0x84;
        sprintf(&v8,"%02d:%02d:%02d",(uint4)*(uint1 *)&a0[0x1f2],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
        v5 = 10;
      }
    }
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v7 = 4 <= *(uint1 *)&a0[0x32a];
    v6 = 0x83;
    v12 = ((char *)a0)[0xca9];
    v5 = 4;
    v13 = (char)a0[0x32b];
    v8 = (char)((uint4)a0[0x32b] >> 8);
  }
  if (dat_25bc20 != v9) {
    dat_25bc20 = v9;
    dat_25bc24 = 0;
  }
  if (dat_25bc28 != v5) {
    dat_25bc28 = (uint1)v5;
    dat_25bc24 = 0;
  }
  if ((v5) && (memcmp(&v7,&dat_25bc29,v5))) {
    memcpy(&dat_25bc29,&v7,v5);
    dat_25bc24 = 0;
  }
  if (dat_25bc24 <= 2) {
    dat_25bc24 += 1;
    (**(code **)(*a0 + 0x2c))(a0,0x82,&v9,1);
    _Z5Sleepi(0x32);
    if (v5) {
      (**(code **)(*a0 + 0x2c))(a0,v6,&v7,v5);
      _Z5Sleepi(0x32);
    }
  }
  memset(&v10,0,0x20);
  _ZN4CCan9GetBtInfoEv(a0);
  if ((2 <= *(uint1 *)&a0[0x2f4]) && (*(char *)&a0[0x2f6])) {
    v10 = 1;
    v3 = strlen((char *)&a0[0x2f6]) & 0xff;
    if (0x1f <= v3) { // branch-flip
      v3 = 0x1e;
label_143738:
      v11 = (char)v3 - 0xfU | 0xf0;
    }
    else {
      v11 = (uint1)(v3 << 4);
      if (0x10 <= v3) goto label_143738;
    }
    v4 = &v11;
    v5 = v3 + 2 & 0xff;
    for (v2 = 0; v2 < (int4)v3; v2 = v2 + 1) {
      v4 = &v4[1];
      *v4 = ((uint1 *)a0)[v2 + 0xbd8];
    }
  }
  else {
    v5 = 1;
    v10 = 0;
  }
  if (memcmp(&v10,&dat_25bc3d,v5)) {
    memcpy(&dat_25bc3d,&v10,v5);
    dat_25bc5d = 0;
  }
  if (dat_25bc5d <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0x85,&v10,v5);
    dat_25bc5d += 1;
  }
label_1437b2:
  if (v14 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanBZC200::dealKey @ 0x143840
void CCanBZC200::dealKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x12U & 0xff;
  if ((v1 <= 0x3f) && (*(int4 *)(v1 * 4 + 0x2420d8))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanBZC200::dealDoor @ 0x14385c
void CCanBZC200::dealDoor(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (*a1 & 0xf8) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBZC200::_Temp2Str @ 0x1438c0
unsigned int CCanBZC200::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0xe) { // branch-flip
      if (v3 <= 0xe) {
        sprintf(v1,"%d℃",v3 + 0xf,a3);
        return 0;
      }
      v2 = "--";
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


// Function: CCanBZC200::DealAC @ 0x143918
unsigned int CCanBZC200::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf1d),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf1d),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x66] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6d] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = (*a1 & 3) >> 1;
  v1 = a1[1] >> 4;
  if (v1) { // branch-flip
    if (v1 == 1) {
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x72] = 1;
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1439e0;
    }
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5) {
            ((unsigned int *)a0)[0x73] = 1;
            goto label_1439e0;
          }
          if (v1 != 6) goto label_1439e0;
          goto label_1439dc;
        }
        ((unsigned int *)a0)[0x73] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x72] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
label_1439dc:
    ((unsigned int *)a0)[0x72] = 1;
  }
label_1439e0:
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanBZC2009_Temp2StrEi(a0,1);
  _ZN10CCanBZC2009_Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x62])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBZC200::DealOutTemp @ 0x143a18
void CCanBZC200::DealOutTemp(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)*a1 * 5 + -400;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
}


// Function: CCanBZC200::DealSeatHot @ 0x143a48
void CCanBZC200::DealSeatHot(void *a0,uint1 *a1)
{
  if (((uint1 *)a0)[0xf1c] != *a1) {
    ((uint1 *)a0)[0xf1c] = *a1;
    ((unsigned int *)a0)[0x61] = 1;
    ((uint4 *)a0)[0x79] = (uint4)(*a1 >> 4);
    ((uint4 *)a0)[0x7a] = *a1 & 0xf;
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBZC200::DealEPS @ 0x143a74
void CCanBZC200::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r2
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1) // branch-flip
    v3 = 0x80 - (uint2)v1;
  else {
    v3 = 0x7f - (uint2)v1;
  }
  ((int2 *)a0)[0x221] = v3;
  if (0x80 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x7f;
  else {
    if (-0x7f <= ((int2 *)a0)[0x221]) goto label_143ab6;
    v4 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_143ab6:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBZC200::CalcRadar @ 0x143ae2
char CCanBZC200::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * -10 + 0x50,7,a2,v1,a3);
  return 0;
}


// Function: CCanBZC200::DealRadar @ 0x143b04
void CCanBZC200::DealRadar(void *a0,char *a1)
{
  unsigned int v1; // r0
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = _ZN10CCanBZC2009CalcRadarEh(a0,(uint1)*a1);
  ((unsigned int *)a0)[0xb9] = v1;
  ((unsigned int *)a0)[0xba] = v1;
  v2 = _ZN10CCanBZC2009CalcRadarEh(a0,(uint1)a1[1]);
  v1 = (unsigned int)v2;
  ((unsigned int *)a0)[0xbb] = v1;
  ((unsigned int *)a0)[0xbc] = v1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv(v1,(int4)((uint8)v2 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = _ZN10CCanBZC2009CalcRadarEh(a0,(uint1)a1[2]);
  ((unsigned int *)a0)[0xc0] = v1;
  ((unsigned int *)a0)[0xc1] = v1;
  v2 = _ZN10CCanBZC2009CalcRadarEh(a0,(uint1)a1[3]);
  v1 = (unsigned int)v2;
  ((unsigned int *)a0)[0xc2] = v1;
  ((unsigned int *)a0)[0xc3] = v1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(v1,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBZC200::HandleCanCmd @ 0x143b92
unsigned int CCanBZC200::HandleCanCmd(unsigned int a0,void *a1) // return-dupe x7
{
  switch(((char *)a1)[1]) {
    case 1:
      _ZN10CCanBZC2007dealKeyEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    case 2:
      _ZN10CCanBZC2008dealDoorEPh(a0,(int4)a1 + 3);
      return 0;
    case 3:
      _ZN10CCanBZC2006DealACEPh(a0,(int4)a1 + 3);
      return 0;
    default:
      return 0;
    case 5:
      _ZN10CCanBZC20011DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    case 0xd:
      _ZN10CCanBZC2007DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0xe:
      _ZN10CCanBZC2009DealRadarEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
}

