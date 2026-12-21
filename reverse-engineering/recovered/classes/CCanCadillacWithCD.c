// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCadillacWithCD::SendKey @ 0x15e1d2
void CCanCadillacWithCD::SendKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanCadillacWithCD::SetType @ 0x15e3a6
void CCanCadillacWithCD::SetType(void *a0,char a1)
{
  ((char *)a0)[0xfc5] = a1;
  return;
}


// Function: CCanCadillacWithCD::SendTouch @ 0x15e1ea
void CCanCadillacWithCD::SendTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xa3,&v1,5);
  return;
}


// Function: CCanCadillacWithCD::Query @ 0x15e212
void CCanCadillacWithCD::Query(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x90,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanCadillacWithCD::ConfigSet @ 0x15e226
void CCanCadillacWithCD::ConfigSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,2,a0);
  return;
}


// Function: CCanCadillacWithCD::CCanCadillacWithCD @ 0x15da7c
unsigned int * CCanCadillacWithCD::CCanCadillacWithCD(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r1
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b270;
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x88) { // branch-flip
    _ZN4CCan10SetCanTypeEj(a0,0x76);
    v1 = 9;
  }
  else {
    _ZN4CCan10SetCanTypeEj(a0,0x88);
    v1 = 2;
  }
  _ZN4CCan13SetSubTypeMaxEj(a0,v1);
  a0[0x109] = 1;
  *(char *)&a0[0x3f1] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,4);
  ((char *)a0)[0xfc5] = 0xff;
  ((char *)a0)[0xfc6] = 0xff;
  memset(&a0[0x3c7],0,5);
  memset(&a0[0x3c9],0,0x1c);
  memset(&a0[0x3d0],0,0xc);
  memset(&a0[0x3d3],0,0x10);
  memset(&a0[0x3d7],0,8);
  memset(&a0[0x3d9],0,8);
  memset(&a0[0x3db],0,0x58);
  ((char *)a0)[0xfc7] = 0;
  *(char *)&a0[0x3f2] = 0;
  ((char *)a0)[0xfc9] = 0xfe;
  memset((void *)((int4)a0 + 0xfca),0,8);
  a0[0x3f5] = 0;
  return a0;
}


// Function: CCanCadillacWithCD::DealUpdateZmyt @ 0x15e250
void CCanCadillacWithCD::DealUpdateZmyt(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf5c] = 1;
  ((char *)a0)[0xf5d] = 1;
  ((int4 *)a0)[0x3d8] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanCadillacWithCD::DealUpdateDex @ 0x15e268
void CCanCadillacWithCD::DealUpdateDex(void *a0,char *a1) // return-dupe
{
  if (*a1 != '\x81')
    return;
  ((char *)a0)[0xf64] = 1;
  ((char *)a0)[0xf65] = 1;
  ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
  return;
}


// Function: CCanCadillacWithCD::HandleCanCmd @ 0x15e286
unsigned int CCanCadillacWithCD::HandleCanCmd(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  uint1 v2;
  int4 v3; // r3
  char *v4; // r7
  
  v4 = &a1[3];
  v1 = a1[2];
  ((char *)a0)[0xfd2] = v1;
  v2 = a1[1];
  if (v2 != 0x33) { // branch-flip
    if (0x34 <= v2) { // branch-flip
      if (v2 != 0x37) { // branch-flip
        if (0x38 <= v2) { // branch-flip
          if (v2 != 0x7e) { // branch-flip
            if (0x7f <= v2) { // branch-flip
              if (v2 != 0xe1) { // branch-flip
                if (v2 == 0xf1)
                  _ZN18CCanCadillacWithCD13DealUpdateDexEPh(a0,v4);
              }
              else if (_ZN10CCanHanler10GetFsCanTpEv() != 0x88)
                _ZN18CCanCadillacWithCD10DealUpdateEPh(a0,v4);
            }
            else if ((v2 == 0x77) && (_ZN10CCanHanler10GetFsCanTpEv() == 0x88))
              _ZN18CCanCadillacWithCD14DealUpdateZmytEPh(a0,v4);
          }
          else if (_ZN10CCanHanler10GetFsCanTpEv() == 0x88)
            _ZN18CCanCadillacWithCD8DealHandEPh(a0,v4);
        }
        else if (v2 != 0x35) { // branch-flip
          if (0x36 <= v2) // branch-flip
            _ZN18CCanCadillacWithCD9DealInfo1EPh(a0,v4);
          else {
            _ZN18CCanCadillacWithCD9DealRadarEPh(a0,v4);
          }
        }
        else {
          _ZN18CCanCadillacWithCD7DealSrcEPh(a0,v4);
        }
      }
      else {
        _ZN18CCanCadillacWithCD9DealInfo2EPh(a0,v4);
      }
    }
    else if (v2 != 0x20) { // branch-flip
      if (0x21 <= v2) { // branch-flip
        if (v2 != 0x31) { // branch-flip
          if (0x32 <= v2) // branch-flip
            _ZN18CCanCadillacWithCD6DealACEPh(a0,v4);
          else if (v2 == 0x25)
            _ZN18CCanCadillacWithCD8DealTpmsEPh(a0,v4);
        }
        else {
          _ZN18CCanCadillacWithCD7DealKeyEhh(a0,(uint1)a1[3],(uint1)a1[4]);
        }
      }
      else if (v2 != 0x10) { // branch-flip
        if (v2 != 0x1a) { // branch-flip
          if (v2 == 1) {
            memset((void *)((int4)a0 + 0x34c),0,0x50);
            ((unsigned int *)a0)[0xd3] = 1;
            ((unsigned int *)a0)[0xd4] = 1;
            for (v3 = 0; v3 < (int4)(uint1)a1[2]; v3 = v3 + 1) {
              ((char *)a0)[v3 + 0x354] = a1[v3 + 3];
            }
          }
        }
        else {
          _ZN18CCanCadillacWithCD12DealBaseInfoEPh(a0,v4);
        }
      }
      else {
        _ZN18CCanCadillacWithCD10DealConfigEPh(a0,v4);
      }
    }
    else {
      _ZN18CCanCadillacWithCD9DealSwKeyEh(a0,(uint1)a1[3]);
    }
  }
  else {
    _ZN18CCanCadillacWithCD7DealEPSEPh(a0,v4,a2,(uint1)v1,a3);
  }
  return 0;
}


// Function: CCanCadillacWithCD::ChoosType @ 0x15e3ac
void CCanCadillacWithCD::ChoosType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
    v1 = 0;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
      v2 = CONCAT31(v2._1_3_,v1); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0x9f,&v2,1,v3);
      return;
    }
  }
  v1 = 1;
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x9f,&v2,1,v3);
  return;
}


// Function: CCanCadillacWithCD::SendType @ 0x15e3da
void CCanCadillacWithCD::SendType(int4 *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if (((char *)a0)[0xfc6] != ((char *)a0)[0xfc5]) {
    ((char *)a0)[0xfc6] = ((char *)a0)[0xfc5];
    (**(code **)(*a0 + 0x2c))(a0,0x80,(int4)a0 + 0xfc5,1);
  }
  v2 = _ZN10CCanHanler10GetFsCanTpEv();
  if (((int4)v2 == 0x76) && (v1 = _Z12GetTickCountv(0x76,(int4)((uint8)v2 >> 0x20)), a0[0x3f5] + 1000U < v1)) {
    a0[0x3f5] = v1;
    _ZN18CCanCadillacWithCD9ChoosTypeEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanCadillacWithCD::SendSourceInfo @ 0x15e426
unsigned int CCanCadillacWithCD::SendSourceInfo(void *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  unsigned int v3;
  unsigned long long v4;
  
  _ZN18CCanCadillacWithCD8SendTypeEv(a0,a3);
  v4 = _Z13Can_GetUIModev(v1);
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  if ((uint4)v4 == (uint4)((uint1 *)a0)[0xfc9])
    return 0;
  if (((uint1 *)a0)[0xfc9] != 0xfe) {
    v3 = (_Z13Can_GetUIModev(v3) != 0xc) ? 2 : 1; // branch-flip
    _ZN18CCanCadillacWithCD9ConfigSetEhh(a0,0x20,v3);
    v3 = v2;
  }
  ((char *)a0)[0xfc9] = _Z13Can_GetUIModev(v3);
  return 0;
}


// Function: CCanCadillacWithCD::Start @ 0x15e462
unsigned int CCanCadillacWithCD::Start(int4 *a0) // return-dupe
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  _ZN18CCanCadillacWithCD9ConfigSetEhh(a0,0x10,0x41);
  _Z5Sleepi(10);
  _ZN18CCanCadillacWithCD7SetTypeEh(a0,2);
  _Z5Sleepi(10);
  _ZN18CCanCadillacWithCD5QueryEh(a0,0x1a);
  _Z5Sleepi(10);
  _ZN18CCanCadillacWithCD5QueryEh(a0,0x32);
  _Z5Sleepi(0x1e);
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x76)
    return 0;
  _ZN18CCanCadillacWithCD9ChoosTypeEv(a0);
  return 0;
}


// Function: CCanCadillacWithCD::Stop @ 0x15da40
unsigned int CCanCadillacWithCD::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanCadillacWithCD::~CCanCadillacWithCD @ 0x15da4c
unsigned int * CCanCadillacWithCD::~CCanCadillacWithCD(unsigned int *a0)
{
  *a0 = 0x24b270;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCadillacWithCD::~CCanCadillacWithCD @ 0x15da68
unsigned int CCanCadillacWithCD::~CCanCadillacWithCD(unsigned int a0)
{
  _ZN18CCanCadillacWithCDD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCadillacWithCD::DealKey @ 0x15db60
void CCanCadillacWithCD::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  int4 v1; // r1
  
  if (a1 != 0x12) { // branch-flip
    if ((a1 == 0x13) && (a2 == 1))
      _ZN4CCan7GotoWinEi(a0,0xd1);
    v1 = 0;
  }
  else {
    v1 = 0x1001b;
  }
  if (!v1 || a2 != 1)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0); // tail-call
  return;
}


// Function: CCanCadillacWithCD::DealSwKey @ 0x15dba4
void CCanCadillacWithCD::DealSwKey(void *a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 1:
      v1 = 0x1003e;
      break;
    case 2:
      v1 = 0x1003f;
      break;
    default:
      return;
    case 7:
      v1 = 0x10043;
      break;
    case 8:
      v1 = 0x10044;
      break;
    case 0xe:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10003;
      break;
    case 0xf:
      if (_Z13Can_GetUIModev() == 0xc)
        return;
      v1 = 0x10054;
      break;
    case 0x10:
      v1 = 0x1002c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanCadillacWithCD::DealHand @ 0x15dc1c
void CCanCadillacWithCD::DealHand(int4 *a0,uint1 *a1)
{
  int4 *v1;
  uint4 v2 [4]; // stack - 0x1c
  
  v1 = dat_252818;
  v2[2] = *dat_252818;
  v2[1] = 0;
  v2[0] = (uint4)*a1;
  (**(code **)(*a0 + 0x2c))(a0,0xe0,v2,8);
  _Z5Sleepi(0x14);
  if (v2[2] != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanCadillacWithCD::DealInfo1 @ 0x15dc5c
void CCanCadillacWithCD::DealInfo1(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf40] = 1;
  ((char *)a0)[0xf41] = 1;
  ((int4 *)a0)[0x3d1] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanCadillacWithCD::DealInfo2 @ 0x15dc80
void CCanCadillacWithCD::DealInfo2(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  v1 = *a1;
  v3 = v1 & 0x1f;
  *a1 = v3;
  if (((uint1 *)a0)[0xfc7] != v3) {
    ((uint1 *)a0)[0xfc7] = v3;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
    v2 = *a1;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)v2 << 0x1f) >> 0x1f);
    if (v1 & 0x1f)
      _ZN4CCan7GotoWinEi(a0,0x80,v2 & 1,v3,a3);
  }
  ((char *)a0)[0xf4c] = 1;
  ((char *)a0)[0xf4d] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)a1[2];
  ((int4 *)a0)[0x3d5] = (uint4)a1[5] + ((uint4)a1[4] + (uint4)a1[3] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d6] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanCadillacWithCD::DealTpms @ 0x15dd0e
void CCanCadillacWithCD::DealTpms(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2;
  int4 v3; // r3
  uint4 v4; // r4
  void *v5;
  uint1 *v6;
  
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  v1 = *a1;
  ((uint1 *)a0)[0xf26] = v1 >> 7;
  if ((char)v1 < '\0') {
    v4 = (*a1 & 0x7f) >> 6;
    v1 = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0xf27] = v1;
    ((uint1 *)a0)[0xf28] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
    ((uint1 *)a0)[0xf29] = *a1 & 3;
    v2 = 0;
    v5 = a0;
    v6 = a1;
    do {
      v6 = &v6[1];
      v2 += 1;
      ((uint4 *)v5)[0x3cb] = (uint4)*v6;
      v5 = &((char *)v5)[4];
    } while (v2 != 5);
    if (7 <= ((uint1 *)a0)[0xfd2]) {
      v5 = a0;
      v2 = 0;
      do {
        v3 = v2 + 1;
        ((int4 *)v5)[0x3cb] = ((int4 *)v5)[0x3cb] + (uint4)a1[v2 + 6] * 0x100;
        v5 = &((char *)v5)[4];
        v2 = v3;
      } while (v3 != 5);
    }
    if ((((uint1 *)a0)[0xfc8] != v4) && (((uint1 *)a0)[0xfc8] = v1, v4)) {
      _ZN4CCan7GotoWinEi(a0,3); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCadillacWithCD::DealConfig @ 0x15dda8
void CCanCadillacWithCD::DealConfig(void *a0,char *a1)
{
  ((char *)a0)[0xf1c] = 1;
  ((char *)a0)[0xf1d] = 1;
  ((char *)a0)[0xf1e] = *a1;
  ((char *)a0)[0xf1f] = a1[1];
  ((char *)a0)[0xf20] = a1[2];
  return;
}


// Function: CCanCadillacWithCD::DealBaseInfo @ 0x15ddc6
void CCanCadillacWithCD::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint4 v5; // r2
  char v6; // r3
  int4 v7; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[8])) // branch-flip
    v7 = (uint4)a1[8] * 5 + -400;
  else {
    v7 = -1000;
  }
  ((int4 *)a0)[0x116] = v7;
  if ((_ZN10CCanHanler10GetFsCanTpEv() == 0x88) && (0xd <= ((uint1 *)a0)[0xfd2])) {
    v6 = 1;
    ((char *)a0)[0xf24] = 1;
    ((char *)a0)[0xf25] = 1;
    v1 = a1[0xc];
    ((uint4 *)a0)[0x3cb] = (uint4)v1;
    v2 = a1[0xd];
    ((uint4 *)a0)[0x3cc] = (uint4)v2;
    v3 = a1[0xe];
    ((uint4 *)a0)[0x3cd] = (uint4)v3;
    v4 = a1[0xf];
    ((uint4 *)a0)[0x3ce] = (uint4)v4;
    if ((v1 == 0xff) && (((v2 == 0xff && (v3 == 0xff)) && (v4 == 0xff))))
      v6 = 0;
    ((char *)a0)[0xf26] = v6;
  }
  ((char *)a0)[0xf6c] = 1;
  ((char *)a0)[0xf6d] = 1;
  ((uint4 *)a0)[0x3dc] = (uint4)*a1;
  ((uint4 *)a0)[0x3dd] = (uint4)a1[1];
  ((uint4 *)a0)[0x3de] = (uint4)a1[2];
  ((uint4 *)a0)[0x3df] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3e0] = a1[4] & 1;
  ((int4 *)a0)[0x3e1] = ((int4)((uint4)a1[5] << 0x1e) >> 0x1f) + 1;
  ((int4 *)a0)[0x3e2] = 1 - (a1[5] & 1);
  ((uint4 *)a0)[0x3e3] = a1[6] & 1;
  ((uint4 *)a0)[0x3e4] = (uint4)a1[7];
  v1 = a1[9];
  ((uint4 *)a0)[0x3e5] = (uint4)(v1 >> 7);
  v5 = (a1[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e6] = v5;
  v7 = -((int4)((uint4)a1[9] << 0x1a) >> 0x1f);
  ((int4 *)a0)[999] = v7;
  ((uint4 *)a0)[1000] = (a1[9] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e9] = (a1[9] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ea] = (a1[9] & 7) >> 2;
  ((uint4 *)a0)[0x3eb] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x3ec] = a1[9] & 1;
  ((uint4 *)a0)[0x3ed] = (a1[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ee] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ef] = (a1[10] & 0xf) >> 3;
  v2 = a1[10];
  ((uint4 *)a0)[0x1a] = (uint4)(v1 >> 7);
  ((uint4 *)a0)[0x19] = v5;
  ((uint4 *)a0)[0x3f0] = (v2 & 7) >> 2;
  ((int4 *)a0)[0x22] = v7;
  if (!v7)
    return;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x19] = 0;
  return;
}


// Function: CCanCadillacWithCD::DealEPS @ 0x15df24
void CCanCadillacWithCD::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  unsigned int v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = -(int2)*a1;
  ((int2 *)a0)[0x221] = v1;
  if (0x23 <= v1) // branch-flip
    v3 = 0x22;
  else {
    if (-0x22 <= v1) goto label_15df5a;
    v3 = 0xffde;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_15df5a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x22,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCadillacWithCD::DealSrc @ 0x15df86
void CCanCadillacWithCD::DealSrc(void *a0,char *a1) // return-dupe
{
  ((char *)a0)[0xf19] = 1;
  if (((char *)a0)[0xf1a] == *a1)
    return;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf18] = 1;
  return;
}


// Function: CCanCadillacWithCD::CalcRadar @ 0x15dfa0
uint4 CCanCadillacWithCD::CalcRadar(unsigned int a0,int4 a1)
{
  return (a1 * 10 & 0x7ffU) >> 3;
}


// Function: CCanCadillacWithCD::DealRadar @ 0x15dfaa
void CCanCadillacWithCD::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v2 = _Z12GetTickCountv(a0,a1);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xc4] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN18CCanCadillacWithCD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCadillacWithCD::Temp2Str @ 0x15e040
void CCanCadillacWithCD::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x20U) < 0x21) {
        v4 = (float8)(int8)(v3 - 0x20U) * 0.5 + 16.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanCadillacWithCD::DealAC @ 0x15e0a8
void CCanCadillacWithCD::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  v1 = ((uint1 *)a0)[0xfd2];
  if (!memcmp(a1,(void *)((int4)a0 + 0xfca),v1))
    return;
  memcpy((void *)((int4)a0 + 0xfca),a1,v1);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x65] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x6a] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  _ZN18CCanCadillacWithCD8Temp2StrEi(a0,1);
  _ZN18CCanCadillacWithCD8Temp2StrEi(a0,0);
  if (6 <= ((uint1 *)a0)[0xfd2]) {
    ((uint4 *)a0)[0x9b] = (a1[5] & 0x3f) >> 4;
    ((uint4 *)a0)[0x9c] = a1[5] & 3;
  }
  if (0 <= (int4)((uint4)v1 << 0x1b))
    return;
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanCadillacWithCD::DealUpdate @ 0x15e23e
void CCanCadillacWithCD::DealUpdate(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf5c] = 1;
  ((char *)a0)[0xf5d] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)*a1;
  return;
}

