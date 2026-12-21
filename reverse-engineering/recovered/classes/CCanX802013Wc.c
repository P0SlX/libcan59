// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanX802013Wc::CCanX802013Wc @ 0x18dda0
unsigned int * CCanX802013Wc::CCanX802013Wc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24cd10;
  _ZN4CCan10SetCanTypeEj(a0,0xbb);
  a0[0x109] = 1;
  ((char *)a0)[0xf21] = 0;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanX802013Wc::Start @ 0x18dd66
unsigned int CCanX802013Wc::Start(void)
{
  return 0;
}


// Function: CCanX802013Wc::Stop @ 0x18dd6a
unsigned int CCanX802013Wc::Stop(void)
{
  return 0;
}


// Function: CCanX802013Wc::~CCanX802013Wc @ 0x18dd70
unsigned int * CCanX802013Wc::~CCanX802013Wc(unsigned int *a0)
{
  *a0 = 0x24cd10;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanX802013Wc::~CCanX802013Wc @ 0x18dd8c
unsigned int CCanX802013Wc::~CCanX802013Wc(unsigned int a0)
{
  _ZN13CCanX802013WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanX802013Wc::CalcRadar @ 0x18dde4
char CCanX802013Wc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (0 <= a1 << 0x18) {
    v1 = __aeabi_idiv(a1 * 10,0x7f,a2,a1 << 0x18,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanX802013Wc::DealBaseInfo @ 0x18de04
void CCanX802013Wc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  char v2;
  int2 v3; // r0
  void *v4;
  int4 v5; // r1
  unsigned short v6; // r3
  unsigned long long v7;
  
  v1 = ((char *)a1)[2];
  if (0xe <= (uint1)(v1 - 1)) // branch-flip
    v5 = 0;
  else {
    v5 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x2441c0);
  }
  v4 = a0;
  if ((((char *)a0)[0xf21] != v1) && (((char *)a0)[0xf21] = v1, v5)) {
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v7 >> 0x20);
    v4 = (void *)v7;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v3 = (uint2)((uint1 *)a1)[5] + (((uint1 *)a1)[4] & 0x7f) * 0x100;
  ((int2 *)a0)[0x221] = v3;
  if (((char *)a1)[4] <= '\xff')
    ((int2 *)a0)[0x221] = -v3;
  v6 = 0x1e78;
  if ((0x1e78 < ((int2 *)a0)[0x221]) || (v6 = 0xe188, ((int2 *)a0)[0x221] <= -0x1e79))
    ((unsigned short *)a0)[0x221] = v6;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e78);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
  }
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v2 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc0] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[9];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v2 = ((char *)a1)[10];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[0xb];
  ((unsigned int *)a0)[0xba] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[0xc];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[0xd];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanX802013Wc9CalcRadarEh(a0,(uint1)v2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanX802013Wc::Temp2Str @ 0x18df50
unsigned int CCanX802013Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r3
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) {
      v4 = (float8)(int8)(int4)(v3 & 0x7f) + (float8)(int8)(int4)((v3 & 0xff) >> 7) * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
      return 1;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanX802013Wc::DealAC @ 0x18dfc0
void CCanX802013Wc::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0 <= (int4)((uint4)a1[6] << 0x18)) // branch-flip
    v1 = -1000;
  else {
    v1 = (a1[6] & 0x7f) * 10 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v2 = (*a1 & 0x3f) >> 4;
  if ((v2) && (v2 != 1)) {
    if (v2 == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((uint4 *)a0)[100] = v2;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  if (a1[1] >> 6 != 1) { // branch-flip
    if (a1[1] >> 6 == 2)
      ((unsigned int *)a0)[0x6d] = 1;
  }
  else {
    ((unsigned int *)a0)[99] = 1;
  }
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN13CCanX802013Wc8Temp2StrEi(a0,1);
  _ZN13CCanX802013Wc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 7;
  if (!memcmp((void *)((int4)a0 + 0xf19),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf19),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanX802013Wc::DealVer @ 0x18e0d4
void CCanX802013Wc::DealVer(void *a0,char *a1)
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
  } while (v2 != 0x11);
  return;
}


// Function: CCanX802013Wc::HandleCanCmd @ 0x18e102
unsigned int CCanX802013Wc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 's') {
    _ZN13CCanX802013Wc6DealACEPh(a0,v2,a2,0x73,a3);
    return 0;
  }
  if (v1 != '\xf0') {
    if (v1 != 'r')
      return 0;
    _ZN13CCanX802013Wc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  _ZN13CCanX802013Wc7DealVerEPh(a0,v2,0xf0);
  return 0;
}


// Function: CCanX802013Wc::SendHostInfo @ 0x18e130
unsigned int CCanX802013Wc::SendHostInfo(int4 *a0,unsigned int a1)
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
  if (v2 < dat_25be64 + 600) goto label_18e2ba;
  dat_25be64 = v2;
  memcpy(v8,&dat_2441f8,7);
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
            v4 = &v9[2];
            v5 = "%dKHZ ";
          }
          else {
            v4 = &v9[3];
            v5 = "%dKHZ  ";
          }
label_18e27a:
          sprintf(v4,v5,v2);
        }
        else {
          if (10000 <= v2) { // branch-flip
            v4 = &v9[1];
            v5 = "%.2fMHZ";
          }
          else {
            v4 = &v9[2];
            v5 = "%.2fMHZ ";
          }
          sprintf(v4,v5,SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        goto label_18e2ac;
      case 2:
      case 3:
      case 4:
        v9[0] = '\r';
        if ((v3 != 3) && (v9[0] = '\a', v3 == 4))
          v9[0] = '\x0e';
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1ef]) {
          strcpy(&v9[1],"TRA");
          v2 = *(uint2 *)&a0[0x1f0];
          v4 = &v9[7];
          v5 = "%03d";
          goto label_18e27a;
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
    strcpy(&v9[1],"        ");
  }
label_18e2ac:
  (**(code **)(*a0 + 0x2c))(a0,0xd2,v9,0xd);
label_18e2ba:
  if (v13 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanX802013Wc::SendSourceInfo @ 0x18e310
unsigned int CCanX802013Wc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanX802013Wc12SendHostInfoEv(a0);
  return 0;
}

