// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydAs::CCanBydAs @ 0x14b918
unsigned int * CCanBydAs::CCanBydAs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a360;
  _ZN4CCan10SetCanTypeEj(a0,0x4c);
  memset((void *)((int4)a0 + 0xf19),0,8);
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c9] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanBydAs::Start @ 0x14b8d0
unsigned int CCanBydAs::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBydAs::Stop @ 0x14b8dc
unsigned int CCanBydAs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBydAs::~CCanBydAs @ 0x14b8e8
unsigned int * CCanBydAs::~CCanBydAs(unsigned int *a0)
{
  *a0 = 0x24a360;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBydAs::~CCanBydAs @ 0x14b904
unsigned int CCanBydAs::~CCanBydAs(unsigned int a0)
{
  _ZN9CCanBydAsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydAs::DealSWKey @ 0x14b960
void CCanBydAs::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 9)
    v1 = *(unsigned int *)(v2 * 4 + 0x242270);
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBydAs::Temp2Str @ 0x14b9a0
unsigned int CCanBydAs::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
    if (v3 != 0x7f) { // branch-flip
      if (v3 <= 0x7e) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanBydAs::_DealAC @ 0x14ba0c
unsigned int CCanBydAs::_DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint4 v2; // r3
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf19),6))
    return 0;
  memcpy((void *)((int4)a0 + 0xf19),a1,6);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  v2 = v1 & 0xf;
  ((uint4 *)a0)[0x75] = v2;
  if (8 <= v2)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN9CCanBydAs8Temp2StrEi(a0,1);
  _ZN9CCanBydAs8Temp2StrEi(a0,0);
  if (0 <= (int4)((uint4)v1 << 0x1b))
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBydAs::CalcRadar @ 0x14bada
unsigned int CCanBydAs::CalcRadar(unsigned int a0,unsigned int a1)
{
  return a1;
}


// Function: CCanBydAs::DealRadar @ 0x14bade
void CCanBydAs::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN9CCanBydAs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN9CCanBydAs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN9CCanBydAs9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN9CCanBydAs9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBydAs::DealBaseInfo @ 0x14bb2e
void CCanBydAs::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xf8;
  if ((((uint1 *)a0)[0xf18] != v2) && (((uint1 *)a0)[0xf18] = v2, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBydAs::DealEPS @ 0x14bb86
void CCanBydAs::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_14bbc6;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_14bbc6:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBydAs::DealOutTemp @ 0x14bbe8
void CCanBydAs::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  v2 = (uint4)v1 - 0x80;
  ((int4 *)a0)[0x116] = v2;
  if (0x7e <= (uint4)v1 - 0x58) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanBydAs::HandleCanCmd @ 0x14bc28
unsigned int CCanBydAs::HandleCanCmd(unsigned int a0,void *a1) // return-dupe x7
{
  unsigned int v1; // r2
  
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN9CCanBydAs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN9CCanBydAs7_DealACEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x22:
      v1 = 0;
      break;
    case 0x23:
      v1 = 1;
      break;
    case 0x24:
      _ZN9CCanBydAs12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    default:
      return 0;
    case 0x26:
      _ZN9CCanBydAs7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x27:
      _ZN9CCanBydAs11DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
  _ZN9CCanBydAs9DealRadarEPhi(a0,(int4)a1 + 3,v1);
  return 0;
}


// Function: CCanBydAs::TimeSet @ 0x14bc7c
void CCanBydAs::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3c9] + 800U)
    return;
  a0[0x3c9] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x85,v1,6);
  return;
}


// Function: CCanBydAs::SendSourceInfo @ 0x14bcfa
unsigned int CCanBydAs::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanBydAs7TimeSetEv(a0);
  return 0;
}

