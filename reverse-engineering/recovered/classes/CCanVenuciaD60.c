// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVenuciaD60::AcSet @ 0x15ef9c
void CCanVenuciaD60::AcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa8,a1,a2,a3);
  return;
}


// Function: CCanVenuciaD60::Query @ 0x15efae
void CCanVenuciaD60::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanVenuciaD60::CCanVenuciaD60 @ 0x15ec08
unsigned int * CCanVenuciaD60::CCanVenuciaD60(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b330;
  _ZN4CCan10SetCanTypeEj(a0,0x78);
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanVenuciaD60::Stop @ 0x15ebb6
unsigned int CCanVenuciaD60::Stop(void)
{
  return 0;
}


// Function: CCanVenuciaD60::SendSourceInfo @ 0x15ebba
unsigned int CCanVenuciaD60::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanVenuciaD60::Start @ 0x15ebbe
unsigned int CCanVenuciaD60::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVenuciaD60::~CCanVenuciaD60 @ 0x15ebd8
unsigned int * CCanVenuciaD60::~CCanVenuciaD60(unsigned int *a0)
{
  *a0 = 0x24b330;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVenuciaD60::~CCanVenuciaD60 @ 0x15ebf4
unsigned int CCanVenuciaD60::~CCanVenuciaD60(unsigned int a0)
{
  _ZN14CCanVenuciaD60D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVenuciaD60::DealSWKey @ 0x15ec3c
void CCanVenuciaD60::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x4
{
  unsigned int v1; // r1
  
  if (a1 == 0x20) {
    if (!a2)
      return;
label_15ec9e:
    v1 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 != 0x21) { // branch-flip
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
      return;
    }
    switch(a1) {
      case 1:
        goto label_15ec9e;
      case 2:
        goto label_15eca4;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10003;
        break;
      case 10:
      case 0x25:
        v1 = 0x10055;
        break;
      case 0xb:
        v1 = 0x10004;
        break;
      case 0xc:
        v1 = 0x1002c;
        break;
      case 0x12:
        v1 = 0x10014;
        break;
      case 0x22:
        v1 = 0x10023;
        break;
      case 0x23:
        v1 = 0x10035;
        break;
      case 0x24:
        v1 = 0x1001b;
        break;
      case 0x26:
        v1 = 0x10047;
      
    }
  }
  else {
    if (!a2)
      return;
label_15eca4:
    v1 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanVenuciaD60::DealRadar @ 0x15ed18
void CCanVenuciaD60::DealRadar(void)
{
  return;
}


// Function: CCanVenuciaD60::DealBaseInfo @ 0x15ed1a
void CCanVenuciaD60::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf18] == (*a1 & 0xfc))
    return;
  ((uint1 *)a0)[0xf18] = *a1 & 0xfc;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanVenuciaD60::DealEPS @ 0x15ed80
void CCanVenuciaD60::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x157c;
  v2 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v2;
  v3 = -v2;
  if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x157c,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVenuciaD60::Temp2Str @ 0x15edf4
void CCanVenuciaD60::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 1) { // branch-flip
    if (v3 != 0xf) { // branch-flip
      if (v3 && v3 <= 0xf) {
        sprintf(v1,"COOL %d");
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


// Function: CCanVenuciaD60::DealAC @ 0x15ee54
void CCanVenuciaD60::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  uint1 v2;
  int4 *v3;
  uint1 *v4; // stack - 0x1c
  void *v5;
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v3 = dat_252818;
  v7 = *dat_252818;
  v5 = a0;
  v4 = a1;
  v6 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6b] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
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
          goto label_15eeea;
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
label_15eeea:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v2 = a1[4];
  ((uint4 *)a0)[0x78] = (uint4)v2;
  _ZN14CCanVenuciaD608Temp2StrEi(a0,1,v1,(uint4)v2,v5);
  _ZN14CCanVenuciaD608Temp2StrEi(a0,0);
  v4 = NULL;
  v6 = 0;
  memcpy(&v4,a1,5);
  if ((memcmp((void *)((int4)a0 + 0xf19),&v4,5)) && (memcpy((void *)((int4)a0 + 0xf19),&v4,5), ((int4 *)a0)[0x75])) {
    if (v7 == *v3) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v7 == *v3)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanVenuciaD60::HandleCanCmd @ 0x15ef6c
unsigned int CCanVenuciaD60::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  v1 = ((char *)a1)[1];
  if (v1 == '!') {
    _ZN14CCanVenuciaD606DealACEPh(a0,(int4)a1 + 3,0x21,a1,a3);
    return 0;
  }
  if (v1 != '$') {
    if (v1 != ' ')
      return 0;
    _ZN14CCanVenuciaD609DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN14CCanVenuciaD6012DealBaseInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanVenuciaD60::CalcRadar @ 0x15ef98
unsigned int CCanVenuciaD60::CalcRadar(void)
{
  return 0;
}

