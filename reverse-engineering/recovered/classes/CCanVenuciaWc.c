// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVenuciaWc::AirKey @ 0x1850c6
void CCanVenuciaWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanVenuciaWc::Query @ 0x1850b0
void CCanVenuciaWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanVenuciaWc::CCanVenuciaWc @ 0x184cf4
unsigned int * CCanVenuciaWc::CCanVenuciaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c530;
  _ZN4CCan10SetCanTypeEj(a0,0xa6);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  memset((void *)((int4)a0 + 0xf22),0,8);
  return a0;
}


// Function: CCanVenuciaWc::Stop @ 0x184cbc
unsigned int CCanVenuciaWc::Stop(void)
{
  return 0;
}


// Function: CCanVenuciaWc::SendSourceInfo @ 0x184cc0
unsigned int CCanVenuciaWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanVenuciaWc::~CCanVenuciaWc @ 0x184cc4
unsigned int * CCanVenuciaWc::~CCanVenuciaWc(unsigned int *a0)
{
  *a0 = 0x24c530;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanVenuciaWc::~CCanVenuciaWc @ 0x184ce0
unsigned int CCanVenuciaWc::~CCanVenuciaWc(unsigned int a0)
{
  _ZN13CCanVenuciaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVenuciaWc::DealBaseInfo @ 0x184d34
void CCanVenuciaWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // ternary
{
  uint1 v1;
  int4 v2; // r1
  uint4 v3; // r2
  
  v1 = ((uint1 *)a1)[2];
  if (v1 == 6) {
    v2 = 0x10004;
    goto label_184dae;
  }
  if (7 <= v1) { // branch-flip
    if (v1 == 0xb) {
      v2 = 0x10005;
      goto label_184dae;
    }
    if (0xc <= v1) { // branch-flip
      if (v1 == 0xf) {
        v2 = 0x1002c;
        goto label_184dae;
      }
      if (v1 == 0x50) {
        v2 = 0x10055;
        goto label_184dae;
      }
    }
    else {
      if (v1 == 8) {
        v2 = 0x10043;
        goto label_184dae;
      }
      if (v1 == 9) {
        v2 = 0x10044;
        goto label_184dae;
      }
    }
  }
  else {
    if (v1 == 2) {
      v2 = 0x10002;
      goto label_184dae;
    }
    if (3 <= v1) { // branch-flip
      if (v1 == 4) {
        _ZN4CCan9GetBtInfoEv();
        v2 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
        goto label_184dae;
      }
      if (v1 == 5) {
        v2 = 0x10003;
        goto label_184dae;
      }
    }
    else if (v1 == 1) {
      v2 = 0x10001;
      goto label_184dae;
    }
  }
  v2 = 0;
label_184dae:
  v3 = ((uint1 *)a1)[3];
  if (((dat_25bdfc != v3) && (dat_25bdfc = v3, v2)) && (v3 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2,1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanVenuciaWc::DealPanKey @ 0x184df8
void CCanVenuciaWc::DealPanKey(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25be00 != a2) && (dat_25be00 = a2, a2 == 1)) {
    switch(a1) { // branch-flip
      default:
        goto label_184e46;
      case 1:
        v1 = 0x10014;
        break;
      case 6:
        v1 = 0x10023;
        break;
      case 0x24:
        v1 = 0x10055;
        break;
      case 0x25:
        v1 = 0x1001b;
        break;
      case 0x2b:
        v1 = 0x10005;
        break;
      case 0x2f:
        v1 = 0x10047;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_184e46:
  return;
}


// Function: CCanVenuciaWc::DealEcdKey @ 0x184e64
void CCanVenuciaWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 != 1)
    return;
  v2 = ((char *)a0)[0xf20];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_184e88;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_184e88:
  ((char *)a0)[0xf20] = (char)a2;
  return;
}


// Function: CCanVenuciaWc::Temp2Str @ 0x184e94
unsigned int CCanVenuciaWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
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


// Function: CCanVenuciaWc::DealAC @ 0x184f00
void CCanVenuciaWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_184f9e;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_184f9e:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanVenuciaWc8Temp2StrEi(a0,0);
  _ZN13CCanVenuciaWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf22),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf22),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanVenuciaWc::DealVer @ 0x184fec
void CCanVenuciaWc::DealVer(void *a0,char *a1)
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


// Function: CCanVenuciaWc::HandleCanCmd @ 0x185024
unsigned int CCanVenuciaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN13CCanVenuciaWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],a1,a3);
    return 1;
  }
  if (0x22 < v1) {
    if (v1 == 0x31) {
      _ZN13CCanVenuciaWc6DealACEPh(a0,(int4)a1 + 4);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN13CCanVenuciaWc7DealVerEPh(a0,(int4)a1 + 4,a1);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN13CCanVenuciaWc12DealBaseInfoEPh();
    return 1;
  }
  if (v1 != 0x21)
    return 1;
  _ZN13CCanVenuciaWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
  return 1;
}


// Function: CCanVenuciaWc::CarTypeSet @ 0x185076
void CCanVenuciaWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  char v1; // r0
  int4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT22(v3._2_2_,0x2600);
  v1 = (v2) ? 8 : 7; // branch-flip
  v3 = CONCAT31(v3._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanVenuciaWc::Start @ 0x1850a0
unsigned int CCanVenuciaWc::Start(void)
{
  _ZN13CCanVenuciaWc10CarTypeSetEv();
  _Z5Sleepi(10);
  return 0;
}

