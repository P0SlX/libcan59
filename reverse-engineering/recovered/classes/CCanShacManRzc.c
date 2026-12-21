// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanShacManRzc::CCanShacManRzc @ 0x1f8a3c
unsigned int * CCanShacManRzc::CCanShacManRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252290;
  _ZN4CCan10SetCanTypeEj(a0,0x1a9);
  a0[0x3c8] = 0;
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanShacManRzc::AirKey @ 0x1f8e1a
void CCanShacManRzc::AirKey(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,v1,5);
  return;
}


// Function: CCanShacManRzc::Stop @ 0x1f89e8
unsigned int CCanShacManRzc::Stop(void)
{
  return 1;
}


// Function: CCanShacManRzc::SendSourceInfo @ 0x1f89ec
unsigned int CCanShacManRzc::SendSourceInfo(void)
{
  return 1;
}


// Function: CCanShacManRzc::Start @ 0x1f89f0
unsigned int CCanShacManRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanShacManRzc::~CCanShacManRzc @ 0x1f8a0c
unsigned int * CCanShacManRzc::~CCanShacManRzc(unsigned int *a0)
{
  *a0 = 0x252290;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanShacManRzc::~CCanShacManRzc @ 0x1f8a28
unsigned int CCanShacManRzc::~CCanShacManRzc(unsigned int a0)
{
  _ZN14CCanShacManRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanShacManRzc::Deal_SWKey @ 0x1f8a74
void CCanShacManRzc::Deal_SWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 0x12:
        v1 = 0x10054;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanShacManRzc::DealBaseInfo @ 0x1f8af0
void CCanShacManRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  if (((uint4 *)a0)[0x3c8] != (*a1 & 0xc0)) {
    ((uint4 *)a0)[0x3c8] = *a1 & 0xc0;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanShacManRzc::Temp2Str @ 0x1f8b28
unsigned int CCanShacManRzc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r4
  char *v2; // r5
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v2 = &((char *)a0)[0x1fc];
    v1 = ((int4 *)a0)[0x77];
  }
  else {
    v1 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
  }
  if (!v1) {
    strcpy(v2,"LO");
    return 0;
  }
  if (v1 == 0xff) {
    strcpy(v2,"HI");
    return 0;
  }
  if (0x11 <= (uint4)(v1 - 1U)) {
    strcpy(v2,"--");
    return 1;
  }
  if (_Z6GetYw3v()) {
    v3 = ((float8)(int8)v1 + 15.0) * 1.8 + 32.0;
    sprintf(v2,"%.1f℉",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20),a3);
    return 1;
  }
  sprintf(v2,"%d℃",v1 + 0xf,a3);
  return 1;
}


// Function: CCanShacManRzc::Deal_AC @ 0x1f8be0
void CCanShacManRzc::Deal_AC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (*a1 & 7) >> 2;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1f8c5a;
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
label_1f8c5a:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN14CCanShacManRzc8Temp2StrEi(a0,1);
  _ZN14CCanShacManRzc8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf18),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0xf18),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanShacManRzc::DealTemp @ 0x1f8cb0
void CCanShacManRzc::DealTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
}


// Function: CCanShacManRzc::Deal_Ver @ 0x1f8cfc
void CCanShacManRzc::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; (v1 < a2 && (a1[v1])); v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanShacManRzc::DealCarStatus @ 0x1f8d38
void CCanShacManRzc::DealCarStatus(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x13] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((unsigned int *)a0)[0x15] = (int4)(int8)((float8)(int8)(int4)((uint4)a1[3] + (uint4)a1[2] * 0x100) * 0.1);
  ((unsigned int *)a0)[0x16] = (int4)(int8)((float8)(int8)(int4)((uint4)a1[7] + ((uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x10) * 0x100) * 0.1);
  ((int4 *)a0)[10] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  return;
}


// Function: CCanShacManRzc::HandleCanCmd @ 0x1f8db0
unsigned int CCanShacManRzc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN14CCanShacManRzc7Deal_ACEPh(a0,v2,a1,0x25,a3);
    return 1;
  }
  if (0x25 < v1) {
    if (v1 == 0x60) {
      _ZN14CCanShacManRzc13DealCarStatusEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x28)
        return 1;
      _ZN14CCanShacManRzc8DealTempEPh(a0,v2);
      return 1;
    }
    _ZN14CCanShacManRzc8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
    return 1;
  }
  if (v1 == 0x20) {
    _ZN14CCanShacManRzc10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  if (v1 != 0x24)
    return 1;
  _ZN14CCanShacManRzc12DealBaseInfoEPh(a0,v2);
  return 1;
}


// Function: CCanShacManRzc::QueryData @ 0x1f8e02
void CCanShacManRzc::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}

