// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSubuarWc::CCanSubuarWc @ 0x1f5ea8
unsigned int * CCanSubuarWc::CCanSubuarWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x2520b0;
  _ZN4CCan10SetCanTypeEj(a0,0x1a4);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanSubuarWc::TouchCmd @ 0x1f60e8
void CCanSubuarWc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanSubuarWc::CameraSet @ 0x1f60cc
void CCanSubuarWc::CameraSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xfa,&v1,3,a0);
  return;
}


// Function: CCanSubuarWc::Stop @ 0x1f5e6e
unsigned int CCanSubuarWc::Stop(void)
{
  return 0;
}


// Function: CCanSubuarWc::SendSourceInfo @ 0x1f5e72
unsigned int CCanSubuarWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSubuarWc::~CCanSubuarWc @ 0x1f5e78
unsigned int * CCanSubuarWc::~CCanSubuarWc(unsigned int *a0)
{
  *a0 = 0x2520b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanSubuarWc::~CCanSubuarWc @ 0x1f5e94
unsigned int CCanSubuarWc::~CCanSubuarWc(unsigned int a0)
{
  _ZN12CCanSubuarWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSubuarWc::DealBaseInfo @ 0x1f5ed8
void CCanSubuarWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint4 v2;
  uint4 v3;
  int4 v4; // r1
  uint4 v5; // r2
  uint1 v6; // r3
  int2 v7;
  unsigned long long v8;
  
  switch(((uint1 *)a1)[2]) {
    case 1:
      v4 = 0x10001;
      break;
    case 2:
      v4 = 0x10002;
      break;
    case 3:
      v4 = 0x10000;
      break;
    case 4:
      v4 = 0x10054;
      break;
    case 5:
      v4 = 0x10003;
      break;
    case 6:
      _ZN4CCan15HandleKeyDirectEi(a0,0x10004,a2,(uint4)((uint1 *)a1)[2] - 1,a3);
      goto label_1f5f12;
    default:
label_1f5f12:
      v4 = 0;
      break;
    case 8:
      v4 = 0x10043;
      break;
    case 9:
      v4 = 0x10044;
      break;
    case 0xc:
      v4 = 0x10005;
      break;
    case 0xd:
      v4 = 0x1003f;
      break;
    case 0xe:
      v4 = 0x1003e;
      break;
    case 0xf:
      v4 = 0x10029;
      break;
    case 0x10:
      v4 = 0x10023;
    
  }
  v5 = ((uint1 *)a1)[3];
  v3 = dat_25c10c;
  v2 = dat_25c10c;
  if (((dat_25c10c != v5) && (v2 = v5, v4)) && (v5 == 1)) {
    dat_25c10c = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25c10c;
  }
  dat_25c10c = v2;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = ((uint1 *)a1)[4] >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1d) >> 0x1f);
  v6 = ((uint1 *)a1)[4] & 0xfc;
  if (((uint1 *)a0)[0xf20] != v6) {
    ((uint1 *)a0)[0xf20] = v6;
    v8 = _ZN4CCan7GotoWinEi(a0,0x80);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v7 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v7;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanSubuarWc::DealVer @ 0x1f6048
void CCanSubuarWc::DealVer(void *a0,char *a1)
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


// Function: CCanSubuarWc::HandleCanCmd @ 0x1f6080
unsigned int CCanSubuarWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  if (((char *)a1)[3] == '\x11') {
    _ZN12CCanSubuarWc12DealBaseInfoEPh(a0,(int4)a1 + 4,(uint4)v1,0x11,a3);
    return 1;
  }
  if (((char *)a1)[3] != '\xf0')
    return 1;
  _ZN12CCanSubuarWc7DealVerEPh(a0,(int4)a1 + 4,0xf0);
  return 1;
}


// Function: CCanSubuarWc::CarTypeSet @ 0x1f60a6
void CCanSubuarWc::CarTypeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0x5101);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanSubuarWc::Start @ 0x1f60c2
unsigned int CCanSubuarWc::Start(void)
{
  _ZN12CCanSubuarWc10CarTypeSetEv();
  return 0;
}

