// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudiWc::CCanAudiWc @ 0x1f3ff0
unsigned int * CCanAudiWc::CCanAudiWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x251ed0;
  _ZN4CCan10SetCanTypeEj(a0,0x19f);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,10);
  memset((void *)((int4)a0 + 0xf23),0,0x14);
  a0[0x3ce] = 0;
  memset(&a0[0x3cf],0,3);
  return a0;
}


// Function: CCanAudiWc::Stop @ 0x1f3fbc
unsigned int CCanAudiWc::Stop(void)
{
  return 0;
}


// Function: CCanAudiWc::~CCanAudiWc @ 0x1f3fc0
unsigned int * CCanAudiWc::~CCanAudiWc(unsigned int *a0)
{
  *a0 = 0x251ed0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanAudiWc::~CCanAudiWc @ 0x1f3fdc
unsigned int CCanAudiWc::~CCanAudiWc(unsigned int a0)
{
  _ZN10CCanAudiWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudiWc::CalcRadar @ 0x1f405c
char CCanAudiWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (1 <= (char)a1) {
    v1 = __aeabi_idiv(a1 * 10,0x7f,a2,(int4)(char)a1,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanAudiWc::DealBaseInfo @ 0x1f407c
void CCanAudiWc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  int2 v2; // r0
  uint4 v3;
  int4 v4; // r1
  uint4 v5; // r2
  uint2 v6; // r3
  unsigned short v7; // r3
  unsigned long long v8;
  
  v5 = ((uint1 *)a1)[2];
  v3 = v5 - 1 & 0xff;
  if (0xf <= v3) // branch-flip
    v4 = 0;
  else {
    v4 = *(int4 *)(v3 * 4 + 0x2461bc);
  }
  v3 = dat_25c0f4;
  if ((dat_25c0f4 != v5) && (dat_25c0f4 = v5, v4)) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v6 = ((uint1 *)a1)[4];
  if (0xfe <= (uint1)(((uint1 *)a1)[4] - 1)) {
    v6 = -(uint2)((uint1 *)a1)[5];
    if (0xfe <= (uint1)(((uint1 *)a1)[5] - 1))
      v6 = 0;
  }
  ((uint2 *)a0)[0x221] = v6;
  if (0x8d <= ((int2 *)a0)[0x221]) // branch-flip
    v7 = 0x8c;
  else {
    if (-0x8c <= ((int2 *)a0)[0x221]) goto label_1f40ee;
    v7 = 0xff74;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_1f40ee:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x8c);
  ((int2 *)a0)[0x221] = v2;
  if (v2 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v2;
    ((char *)a0)[0x440] = 1;
  }
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc0] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[9];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[10];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[0xb];
  ((unsigned int *)a0)[0xba] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[0xc];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[0xd];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanAudiWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAudiWc::Temp2Str @ 0x1f41c8
unsigned int CCanAudiWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%d℃",a3);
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


// Function: CCanAudiWc::DealAC @ 0x1f421c
void CCanAudiWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[6];
  if ((v1 & 0x7f) && ((int4)((uint4)v1 << 0x18) <= -1))
    v2 = (v1 & 0x7f) * 10 + -400;
  else {
    v2 = -1000;
  }
  ((int4 *)a0)[0x116] = v2;
  if ((int4)((uint4)a1[7] << 0x1f) <= -1) {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43a] = a1[7] >> 7;
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
    if (((uint1 *)a0)[0xf18] != (a1[7] & 0xf8)) {
      ((uint1 *)a0)[0xf18] = a1[7] & 0xf8;
      _ZN4CCan7GotoWinEi(a0,0x80);
    }
  }
  *a1 = *a1 & 0x7f;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  v3 = (*a1 & 0x3f) >> 4;
  if ((v3) && (v3 != 1)) {
    if (v3 == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((uint4 *)a0)[100] = v3;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6b] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[1] & 3;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanAudiWc8Temp2StrEi(a0,1);
  _ZN10CCanAudiWc8Temp2StrEi(a0,0);
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 7;
  ((uint4 *)a0)[0x98] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x97] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x9e] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x9f] = a1[5] & 7;
  if (memcmp((void *)((int4)a0 + 0xf19),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf19),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiWc::DealPanKey @ 0x1f43dc
void CCanAudiWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x62)
    v2 = *(int4 *)(v1 * 4 + 0x2461f8);
  v1 = a1[1];
  if (((dat_25c0f8 != v1) && (dat_25c0f8 = v1, v2)) && (v1 == 1)) {
    if (v2 == 0x10069) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiWc::DealEcdKey @ 0x1f4430
void CCanAudiWc::DealEcdKey(void *a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  switch(a1) {
    case 0:
      ((char *)a0)[0xf3c] = 0;
      ((char *)a0)[0xf3d] = 0;
      ((char *)a0)[0xf3e] = 0;
      return;
    case 1:
      goto label_1f4452;
    case 2:
      v3 = ((char *)a0)[0xf3d];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1f448a;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1f448a:
      ((char *)a0)[0xf3d] = v1;
      return;
    case 3:
      v3 = ((char *)a0)[0xf3e];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1f44a8;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1f44a8:
      ((char *)a0)[0xf3e] = v1;
      return;
    default:
      return;
    
  }
label_1f4452:
  v3 = ((char *)a0)[0xf3c];
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_1f446c;
    v2 = 0x10002;
  }
  else {
    v2 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1f446c:
  ((char *)a0)[0xf3c] = v1;
  return;
}


// Function: CCanAudiWc::DealVer @ 0x1f44bc
void CCanAudiWc::DealVer(void *a0,char *a1)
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


// Function: CCanAudiWc::HandleCanCmd @ 0x1f44f4
unsigned int CCanAudiWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x72) {
    _ZN10CCanAudiWc12DealBaseInfoEPh(a0,v2,0x72,a1,a3);
    return 1;
  }
  if (0x72 < v1) {
    if (v1 == 0x73) {
      _ZN10CCanAudiWc6DealACEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN10CCanAudiWc7DealVerEPh(a0,v2,a1);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN10CCanAudiWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN10CCanAudiWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanAudiWc::DealCarType @ 0x1f4542
void CCanAudiWc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  code *v1; // r4
  
  v1 = *(code **)(*a0 + 0x34);
  (*v1)(a0,0x24,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff,0x15,a3);
  return;
}


// Function: CCanAudiWc::Start @ 0x1f455c
unsigned int CCanAudiWc::Start(void)
{
  _ZN10CCanAudiWc11DealCarTypeEv();
  return 0;
}


// Function: CCanAudiWc::SendSrcInfo @ 0x1f4568
unsigned int CCanAudiWc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int4 v4;
  char v5 [20]; // stack - 0x30
  char v6 [8];
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3ce] + 800U <= v2) { // branch-flip
    v4 = 0;
    a0[0x3ce] = v2;
    do {
      v5[v4] = ' ';
      v4 += 1;
    } while (v4 != 0x14);
    memcpy(v6,&dat_246384,7);
    v4 = _Z13Can_GetUIModev();
    if (v4 != 1) { // branch-flip
      if ((1 <= v4) && (v4 <= 4)) {
        if (v4 != 2) { // branch-flip
          v5[0] = '\r';
          if (v4 != 3)
            v5[0] = '\x0e';
        }
        else {
          v5[0] = '\a';
        }
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
          sprintf(&v5[1],"%03d%04d %04d    ",(uint4)*(uint2 *)&a0[0x1f0],a0[500],a0[0x1f5]);
      }
      else {
        v5[0] = '\f';
      }
    }
    else {
      _ZN4CCan12GetRadioInfoEv(a0);
      v5[0] = v6[*(uint1 *)&a0[0x32a] & 7];
      v5[1] = 0x30;
      v5[2] = '0';
      if (((char *)a0)[0xca9])
        v5[2] = ((char *)a0)[0xca9] + '0';
      v2 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v4 = (1000 <= v2) ? 8 : 9; // branch-flip
        sprintf(&v5[v4],"%d      ");
      }
      else {
        v4 = (10000 <= v2) ? 8 : 9; // branch-flip
        sprintf(&v5[v4],"%.1f    ",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
      }
    }
    if (memcmp((void *)((int4)a0 + 0xf23),v5,0xd)) {
      memcpy((void *)((int4)a0 + 0xf23),v5,0xd);
      (**(code **)(*a0 + 0x2c))(a0,0xd2,v5,0xd);
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanAudiWc::SendSourceInfo @ 0x1f4700
unsigned int CCanAudiWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanAudiWc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanAudiWc::Query @ 0x1f470a
void CCanAudiWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}

