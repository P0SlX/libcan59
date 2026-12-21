// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJiangling_Myx::CarSet @ 0x1a065c
void CCanJiangling_Myx::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanJiangling_Myx::Query @ 0x1a0674
void CCanJiangling_Myx::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanJiangling_Myx::AcSet @ 0x1a0644
void CCanJiangling_Myx::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCanJiangling_Myx::CCanJiangling_Myx @ 0x1a0278
unsigned int * CCanJiangling_Myx::CCanJiangling_Myx(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24db50;
  _ZN4CCan10SetCanTypeEj(a0,0xe3);
  a0[0x10b] = 1;
  *(char *)&a0[0x3cb] = 0;
  memset((void *)((int4)a0 + 0xf2d),0,8);
  memset(&a0[0x3c6],0,0x14);
  return a0;
}


// Function: CCanJiangling_Myx::Stop @ 0x1a021e
unsigned int CCanJiangling_Myx::Stop(void)
{
  return 0;
}


// Function: CCanJiangling_Myx::SendSourceInfo @ 0x1a0222
unsigned int CCanJiangling_Myx::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanJiangling_Myx::Start @ 0x1a0226
unsigned int CCanJiangling_Myx::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanJiangling_Myx::~CCanJiangling_Myx @ 0x1a0248
unsigned int * CCanJiangling_Myx::~CCanJiangling_Myx(unsigned int *a0)
{
  *a0 = 0x24db50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJiangling_Myx::~CCanJiangling_Myx @ 0x1a0264
unsigned int CCanJiangling_Myx::~CCanJiangling_Myx(unsigned int a0)
{
  _ZN17CCanJiangling_MyxD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJiangling_Myx::DealKey @ 0x1a02c4
void CCanJiangling_Myx::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10043;
        break;
      case 4:
        v1 = 0x10044;
        break;
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0xb:
        v1 = 0x10054;
        break;
      case 0xc:
        v1 = 0x10023;
        break;
      case 0xd:
        v1 = 0x10012;
        break;
      case 0xe:
        v1 = 0x10047;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanJiangling_Myx::DealBaseInfo @ 0x1a0364
void CCanJiangling_Myx::DealBaseInfo(void *a0,uint1 *a1)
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
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf2c] != v2) && (((uint1 *)a0)[0xf2c] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanJiangling_Myx::DealEPS @ 0x1a03c6
void CCanJiangling_Myx::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v2 = ((int2 *)a0)[0x221] + -0x1e40;
  ((int2 *)a0)[0x221] = v2;
  if (0x1641 <= v2) // branch-flip
    v3 = 0x1640;
  else {
    if (-0x1640 <= v2) goto label_1a0410;
    v3 = 0xe9c0;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1a0410:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1640,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJiangling_Myx::Temp2Str @ 0x1a0440
void CCanJiangling_Myx::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (0 <= v3) {
    if (v3 <= 1) {
      v2 = 0x22c0a5;
      strcpy(v1,v2); // return-dupe
      return;
    }
    if (v3 == 0xf) {
      v2 = 0x22c0a8;
      strcpy(v1,v2);
      return;
    }
  }
  if (v3 <= 0xf) {
    if ((uint4)(v3 - 1U) <= 0xe) {
      sprintf(v1,0x240246);
      return;
    }
    return;
  }
  v2 = 0x22c0ab;
  strcpy(v1,v2);
  return;
}


// Function: CCanJiangling_Myx::DealAC @ 0x1a04a0
unsigned int CCanJiangling_Myx::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf2d),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf2d),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x72] = 1;
          goto label_1a0540;
        }
        ((unsigned int *)a0)[0x72] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1a0540:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN17CCanJiangling_Myx8Temp2StrEi(a0,1);
  _ZN17CCanJiangling_Myx8Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x62])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanJiangling_Myx::DealCarSet @ 0x1a0576
void CCanJiangling_Myx::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3c9] = *a1 & 3;
  ((uint4 *)a0)[0x3ca] = a1[1] & 3;
  return;
}


// Function: CCanJiangling_Myx::DealVer @ 0x1a05a0
void CCanJiangling_Myx::DealVer(void *a0,int4 a1)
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


// Function: CCanJiangling_Myx::HandleCanCmd @ 0x1a05ee
unsigned int CCanJiangling_Myx::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN17CCanJiangling_Myx12DealBaseInfoEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x41) {
      _ZN17CCanJiangling_Myx10DealCarSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x29)
        return 0;
      _ZN17CCanJiangling_Myx7DealEPSEPh();
      return 0;
    }
    _ZN17CCanJiangling_Myx7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN17CCanJiangling_Myx7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x23)
    return 0;
  _ZN17CCanJiangling_Myx6DealACEPh(a0,v2);
  return 0;
}

