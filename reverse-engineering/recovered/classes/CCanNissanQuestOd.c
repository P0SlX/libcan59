// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanQuestOd::CarSet @ 0x1cb098
void CCanNissanQuestOd::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanNissanQuestOd::CCanNissanQuestOd @ 0x1cabb8
unsigned int * CCanNissanQuestOd::CCanNissanQuestOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fe90;
  _ZN4CCan10SetCanTypeEj(a0,0x147);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d1] = 0;
  memset(&a0[0x3cf],0,8);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x10);
  return a0;
}


// Function: CCanNissanQuestOd::SendSourceInfo @ 0x1cab5e
unsigned int CCanNissanQuestOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanNissanQuestOd::Stop @ 0x1cab62
unsigned int CCanNissanQuestOd::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanNissanQuestOd::Start @ 0x1cab6c
unsigned int CCanNissanQuestOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanNissanQuestOd::~CCanNissanQuestOd @ 0x1cab88
unsigned int * CCanNissanQuestOd::~CCanNissanQuestOd(unsigned int *a0)
{
  *a0 = 0x24fe90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanQuestOd::~CCanNissanQuestOd @ 0x1caba4
unsigned int CCanNissanQuestOd::~CCanNissanQuestOd(unsigned int a0)
{
  _ZN17CCanNissanQuestOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanQuestOd::DealKey @ 0x1cac1c
unsigned int CCanNissanQuestOd::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  unsigned int v2;
  
  if (a2 != 1) { // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    v2 = 0;
  }
  else {
    v1 = a1 - 1U & 0xff;
    v2 = 1;
    if ((v1 <= 0x15) && (*(int4 *)(v1 * 4 + 0x245acc)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return v2;
}


// Function: CCanNissanQuestOd::DealPKey @ 0x1cac5c
unsigned int CCanNissanQuestOd::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  unsigned int v1;
  
  switch(a1) {
    case 2:
      v1 = 0x10001;
      break;
    case 3:
      v1 = 0x10002;
      break;
    default:
      goto label_1cac96;
    case 9:
      if (!a2)
        return 0;
      v1 = 0x10059;
      goto label_1cac92;
    case 10:
      v1 = 0x1005a;
    
  }
  if (!a2)
    return 0;
label_1cac92:
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_1cac96:
  if (a2 == 1) {
    switch(a1) {
      case 1:
        a1 = 0x10014;
        break;
      default:
        return 1;
      case 4:
        a1 = 0x1002d;
        break;
      case 5:
        a1 = 0x10061;
        break;
      case 6:
        a1 = 0x1003f;
        break;
      case 7:
        a1 = 0x1003e;
        break;
      case 8:
        a1 = 0x1001c;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        a1 += 0xfffc;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,a1);
    return 1;
  }
  return 0;
}


// Function: CCanNissanQuestOd::Temp2Str @ 0x1cad0c
void CCanNissanQuestOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  int4 v2; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (!v2) {
    strcpy(v1,0x24079b);
    return;
  }
  sprintf(v1,0x22c0bc,SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20));
  return;
}


// Function: CCanNissanQuestOd::DealAC @ 0x1cad50
void CCanNissanQuestOd::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  v2 = (*a1 & 0x3f) >> 4;
  if (v2 != 1) { // branch-flip
    if (v2 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1cadee;
        }
        ((unsigned int *)a0)[0x6f] = 1;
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
label_1cadee:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN17CCanNissanQuestOd8Temp2StrEi(a0,1);
  _ZN17CCanNissanQuestOd8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf3c),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf3c),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanQuestOd::CalcRadar @ 0x1cae3c
char CCanNissanQuestOd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245b24);
  return 0;
}


// Function: CCanNissanQuestOd::DealRadar @ 0x1cae58
void CCanNissanQuestOd::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN17CCanNissanQuestOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN17CCanNissanQuestOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN17CCanNissanQuestOd9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN17CCanNissanQuestOd9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanQuestOd::DealBaseInfo @ 0x1caea8
void CCanNissanQuestOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf44] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf44] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanQuestOd::DealEPS @ 0x1caf08
void CCanNissanQuestOd::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1caf5c;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1caf5c:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanQuestOd::DealSET @ 0x1caf7c
void CCanNissanQuestOd::DealSET(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  return;
}


// Function: CCanNissanQuestOd::DealSET2 @ 0x1caf9a
void CCanNissanQuestOd::DealSET2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)*a1;
  ((uint4 *)a0)[0x3ce] = (uint4)a1[1];
  return;
}


// Function: CCanNissanQuestOd::DealVer @ 0x1cafb2
void CCanNissanQuestOd::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanNissanQuestOd::HandleCanCmd @ 0x1cb000
unsigned int CCanNissanQuestOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN17CCanNissanQuestOd8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 1;
  }
  if (v1 <= 0x24) {
    if (v1 == 0x21) {
      _ZN17CCanNissanQuestOd6DealACEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x20)
        return 1;
      _ZN17CCanNissanQuestOd7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 1;
    }
    if (v1 != 0x22) { // branch-flip
      if (v1 != 0x23)
        return 1;
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN17CCanNissanQuestOd9DealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 1;
  }
  if (v1 == 0x71) {
    _ZN17CCanNissanQuestOd7DealSETEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (0x71 < v1) {
    if (v1 == 0x72) {
      _ZN17CCanNissanQuestOd8DealSET2EPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 != 0x7f)
      return 1;
    _ZN17CCanNissanQuestOd7DealVerEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 == 0x28) {
    _ZN17CCanNissanQuestOd12DealBaseInfoEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 != 0x30)
    return 1;
  _ZN17CCanNissanQuestOd7DealEPSEPh(a0,(int4)a1 + 3);
  return 1;
}

