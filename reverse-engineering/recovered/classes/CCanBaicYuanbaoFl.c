// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaicYuanbaoFl::CCanBaicYuanbaoFl @ 0x1e0664
unsigned int * CCanBaicYuanbaoFl::CCanBaicYuanbaoFl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251090;
  _ZN4CCan10SetCanTypeEj(a0,0x178);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3ca],0,8);
  memset(&a0[0x3c6],0,0x10);
  return a0;
}


// Function: CCanBaicYuanbaoFl::CarSet @ 0x1e0a82
void CCanBaicYuanbaoFl::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanBaicYuanbaoFl::AirKey @ 0x1e0ad2
void CCanBaicYuanbaoFl::AirKey(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,199,v1,4,a0);
  return;
}


// Function: CCanBaicYuanbaoFl::SpeakCmd @ 0x1e0af6
void CCanBaicYuanbaoFl::SpeakCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc9,&v1,2,a0);
  return;
}


// Function: CCanBaicYuanbaoFl::Query @ 0x1e0a9a
void CCanBaicYuanbaoFl::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBaicYuanbaoFl::Stop @ 0x1e062c
unsigned int CCanBaicYuanbaoFl::Stop(void)
{
  return 0;
}


// Function: CCanBaicYuanbaoFl::SendSourceInfo @ 0x1e0630
unsigned int CCanBaicYuanbaoFl::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl @ 0x1e0634
unsigned int * CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl(unsigned int *a0)
{
  *a0 = 0x251090;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl @ 0x1e0650
unsigned int CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl(unsigned int a0)
{
  _ZN17CCanBaicYuanbaoFlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaicYuanbaoFl::DealKey @ 0x1e06b4
void CCanBaicYuanbaoFl::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,0x13,0x14,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 0x10:
      v1 = 0x10005;
      break;
    case 0x11:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10000;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 0x22:
      v1 = 0x10003;
      break;
    default:
      return;
    case 0x13:
      v1 = 0x10001;
      break;
    case 0x14:
      v1 = 0x10002;
      break;
    case 0x15:
      v1 = 0x10043;
      break;
    case 0x16:
      v1 = 0x10044;
      break;
    case 0x17:
      v1 = 0x10047;
      break;
    case 0x18:
      v1 = 0x10029;
      break;
    case 0x1e:
      v1 = 0x10039;
      break;
    case 0x21:
      v1 = 0x10054;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBaicYuanbaoFl::Temp2Str @ 0x1e0764
void CCanBaicYuanbaoFl::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0xc) { // branch-flip
      if (v3 <= 0xc) {
        sprintf(v1,0x23ebb3);
        return;
      }
      v2 = 0x22c0ab;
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


// Function: CCanBaicYuanbaoFl::dealAC @ 0x1e07b0
void CCanBaicYuanbaoFl::dealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = *a1 & 1;
  ((uint4 *)a0)[99] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x88] = (*a1 & 7) >> 2;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1c) >> 0x1f) + 1;
  ((uint4 *)a0)[0x75] = (uint4)(*a1 >> 4);
  ((unsigned int *)a0)[0x76] = 6;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  switch(a1[1] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1e082e;
    case 3:
label_1e082e:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1e0838;
    case 5:
label_1e0838:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x77] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x78] = (uint4)(a1[1] >> 4);
  _ZN17CCanBaicYuanbaoFl8Temp2StrEi(a0,0);
  _ZN17CCanBaicYuanbaoFl8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0xf28),a1,2)) {
    memcpy((void *)((int4)a0 + 0xf28),a1,2,a3);
    return;
  }
  return;
}


// Function: CCanBaicYuanbaoFl::DealCarInfo @ 0x1e087e
void CCanBaicYuanbaoFl::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  uint4 v3; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 7) >> 2;
  v1 = *a1;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x3c9] = (v1 & 0x7f) >> 6;
  v2 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x22] = v2;
  if (v2) { // branch-flip
    v3 = 0;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((uint4 *)a0)[0x19] = (*a1 & 0x1f) >> 4;
    v3 = (*a1 & 0x3f) >> 5;
  }
  ((uint4 *)a0)[0x1a] = v3;
  return;
}


// Function: CCanBaicYuanbaoFl::DealEPS @ 0x1e08c4
void CCanBaicYuanbaoFl::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x2e5 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x2e4;
  else {
    if (-0x2e4 <= ((int2 *)a0)[0x221]) goto label_1e0904;
    v2 = 0xfd1c;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1e0904:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2e4);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaicYuanbaoFl::DealRadar @ 0x1e0932
void CCanBaicYuanbaoFl::DealRadar(void *a0,uint1 *a1,int4 a2)
{
  unsigned int *v1; // r4
  
  v1 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v1 = &((unsigned int *)a0)[0xb7];
  memset(v1,0,0x1c);
  *v1 = 1;
  v1[1] = 1;
  v1[6] = _Z12GetTickCountv();
  if (a1[4]) {
    v1[2] = (uint4)*a1;
    v1[3] = (uint4)a1[1];
    v1[4] = (uint4)a1[2];
    v1[5] = (uint4)a1[3];
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBaicYuanbaoFl::DealVer @ 0x1e0978
void CCanBaicYuanbaoFl::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanBaicYuanbaoFl::DealFactoryVer @ 0x1e09c6
void CCanBaicYuanbaoFl::DealFactoryVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x39c),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x3a4] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xe7] = 1;
  ((unsigned int *)a0)[0xe8] = 1;
  return;
}


// Function: CCanBaicYuanbaoFl::HandleCanCmd @ 0x1e0a14
unsigned int CCanBaicYuanbaoFl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN17CCanBaicYuanbaoFl7DealEPSEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (v1 <= 0x28) {
    if (v1 != 0x22) { // branch-flip
      if (v1 != 0x23) {
        if (v1 != 0x12)
          return 0;
        _ZN17CCanBaicYuanbaoFl7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN17CCanBaicYuanbaoFl9DealRadarEPhh(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x30) {
    _ZN17CCanBaicYuanbaoFl11DealCarInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x30) {
    if (v1 != 0x29)
      return 0;
    _ZN17CCanBaicYuanbaoFl6dealACEPh(a0,v2,0x29);
    return 0;
  }
  if (v1 == 0x7e) {
    _ZN17CCanBaicYuanbaoFl14DealFactoryVerEPh(a0,v2,0x7e);
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN17CCanBaicYuanbaoFl7DealVerEPh(a0,v2,0x7f);
  return 0;
}


// Function: CCanBaicYuanbaoFl::Start @ 0x1e0aae
unsigned int CCanBaicYuanbaoFl::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _ZN17CCanBaicYuanbaoFl5QueryEh(a0,0x7f);
  _Z5Sleepi(10);
  _ZN17CCanBaicYuanbaoFl5QueryEh(a0,0x7e);
  return 0;
}

