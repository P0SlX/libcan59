// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCheryTiggo::CarLangSet @ 0x13e87e
void CCanCheryTiggo::CarLangSet(int4 *a0,uint4 a1) // return-dupe
{
  uint4 v1; // stack - 0xc
  
  if (2 <= a1)
    return;
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanCheryTiggo::CCanCheryTiggo @ 0x13e350
unsigned int * CCanCheryTiggo::CCanCheryTiggo(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249b20;
  _ZN4CCan10SetCanTypeEj(a0,0x36);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  ((char *)a0)[0xf21] = 0;
  a0[0x3c9] = 0;
  memset(&a0[0x3ca],0,8);
  return a0;
}


// Function: CCanCheryTiggo::Stop @ 0x13e300
unsigned int CCanCheryTiggo::Stop(void)
{
  return 0;
}


// Function: CCanCheryTiggo::Start @ 0x13e304
unsigned int CCanCheryTiggo::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCheryTiggo::~CCanCheryTiggo @ 0x13e320
unsigned int * CCanCheryTiggo::~CCanCheryTiggo(unsigned int *a0)
{
  *a0 = 0x249b20;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCheryTiggo::~CCanCheryTiggo @ 0x13e33c
unsigned int CCanCheryTiggo::~CCanCheryTiggo(unsigned int a0)
{
  _ZN14CCanCheryTiggoD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCheryTiggo::DealSWKey @ 0x13e3a8
void CCanCheryTiggo::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,4,5,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 3U & 0xff;
    if ((v1 <= 0xd) && (*(int4 *)(v1 * 4 + 0x242040))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCheryTiggo::DealBaseInfo @ 0x13e3ec
void CCanCheryTiggo::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0xfc;
  if (((uint1 *)a0)[0xf18] != v1) {
    ((uint1 *)a0)[0xf18] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCheryTiggo::CalcRadar @ 0x13e44c
char CCanCheryTiggo::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x242078);
  return 0;
}


// Function: CCanCheryTiggo::DealRadar @ 0x13e468
void CCanCheryTiggo::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanCheryTiggo9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanCheryTiggo9CalcRadarEh(a0,(uint1)a1[1]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v1 = a1[2];
  ((unsigned int *)a0)[0xc3] = _ZN14CCanCheryTiggo9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCheryTiggo::Temp2Str @ 0x13e4c0
void CCanCheryTiggo::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0x1e) {
      v4 = (float8)(int8)(v3 + -1) * 0.5 + 18.0;
      sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanCheryTiggo::DealOutTemp @ 0x13e518
void CCanCheryTiggo::DealOutTemp(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)*a1 * 5 + -0x226;
  return;
}


// Function: CCanCheryTiggo::DealAC @ 0x13e546
void CCanCheryTiggo::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x67] = (*a1 & 0x1f) >> 4;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1c) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x72] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x1f) >> 4;
  _ZN14CCanCheryTiggo8Temp2StrEi(a0,1);
  _ZN14CCanCheryTiggo8Temp2StrEi(a0,0);
  _ZN14CCanCheryTiggo11DealOutTempEPh(a0,&a1[5]);
  if (memcmp((void *)((int4)a0 + 0xf19),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf19),a1,5);
    if (((int4 *)a0)[0x62]) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCheryTiggo::DealEPS @ 0x13e62c
void CCanCheryTiggo::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[2];
  ((char *)a0)[0x443] = a1[1];
  ((char *)a0)[0x442] = v1;
  if (*a1 == '\x01')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_13e67a;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_13e67a:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCheryTiggo::HandleCanCmd @ 0x13e69a
unsigned int CCanCheryTiggo::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN14CCanCheryTiggo9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 4:
      _ZN14CCanCheryTiggo12DealBaseInfoEPh(a0,v1);
      return 0;
    case 6:
      _ZN14CCanCheryTiggo9DealRadarEPh(a0,v1,a1);
      return 0;
    case 7:
      _ZN14CCanCheryTiggo6DealACEPh(a0,v1);
      return 0;
    case 8:
      _ZN14CCanCheryTiggo7DealEPSEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    
  }
}


// Function: CCanCheryTiggo::TimeSet @ 0x13e6de
void CCanCheryTiggo::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [20];
  char v2 [4]; // stack - 0x24
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3c9] + 800U)
    return;
  a0[0x3c9] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v1,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v1);
  v2[0] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x85,v2,3);
  return;
}


// Function: CCanCheryTiggo::SendSRC @ 0x13e734
unsigned long long CCanCheryTiggo::SendSRC(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v6 = 0xff;
  v5 = 0xff;
  v4 = 0xff;
  v3 = 0xff;
  v7 = a2;
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = 5;
      v2 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v6 = (char)v2;
        v4 = 2;
        v5 = (char)(v2 >> 8);
      }
      else {
        v4 = 1;
        v2 = __aeabi_uidiv(v2 + -0x222e,10);
        v6 = 0;
        a0[0x32b] = v2;
        v5 = (char)v2;
      }
      break;
    default:
      v3 = 3;
      break;
    case 3:
      v3 = 1;
      break;
    case 4:
      v3 = 4;
      break;
    case 9:
      v3 = 2;
    
  }
  if (memcmp(&a0[0x3ca],&v3,4)) {
    memcpy(&a0[0x3ca],&v3,4);
    ((char *)a0)[0xf21] = 0;
  }
  if (((uint1 *)a0)[0xf21] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0x83,&v3,4);
    ((char *)a0)[0xf21] = ((char *)a0)[0xf21] + '\x01';
    _Z5Sleepi(10);
  }
  if (v8 == *v1)
    return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanCheryTiggo::SendVolInfo @ 0x13e818
void CCanCheryTiggo::SendVolInfo(int4 *a0) // return-dupe
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if (!(int4)v2)
    return;
  *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
  if (_Z13Gan_IsVolMutev(v1))
    *(char *)&a0[0x2f3] = 0;
  if (dat_25adf4 == *(uint1 *)&a0[0x2f3])
    return;
  dat_25adf4 = (uint4)*(uint1 *)&a0[0x2f3];
  (**(code **)(*a0 + 0x2c))(a0,0x86,&a0[0x2f3],1);
  _Z5Sleepi(2); // tail-call
  return;
}


// Function: CCanCheryTiggo::SendSourceInfo @ 0x13e868
void CCanCheryTiggo::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanCheryTiggo11SendVolInfoEv();
  _ZN14CCanCheryTiggo7TimeSetEv(a0);
  _ZN14CCanCheryTiggo7SendSRCEv(a0);
  return;
}

