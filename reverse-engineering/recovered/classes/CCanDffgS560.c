// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDffgS560::CameraSet @ 0x17bdba
void CCanDffgS560::CameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  return;
}


// Function: CCanDffgS560::Query @ 0x17bfbc
void CCanDffgS560::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanDffgS560::CCanDffgS560 @ 0x17bae8
unsigned int * CCanDffgS560::CCanDffgS560(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24c110;
  _ZN4CCan10SetCanTypeEj(a0,0x9b);
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  ((char *)a0)[0xf21] = 0;
  a0[0x109] = 1;
  return a0;
}


// Function: CCanDffgS560::Stop @ 0x17ba96
unsigned int CCanDffgS560::Stop(void)
{
  return 0;
}


// Function: CCanDffgS560::SendSourceInfo @ 0x17ba9a
unsigned int CCanDffgS560::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanDffgS560::Start @ 0x17ba9e
unsigned int CCanDffgS560::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanDffgS560::~CCanDffgS560 @ 0x17bab8
unsigned int * CCanDffgS560::~CCanDffgS560(unsigned int *a0)
{
  *a0 = 0x24c110;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDffgS560::~CCanDffgS560 @ 0x17bad4
unsigned int CCanDffgS560::~CCanDffgS560(unsigned int a0)
{
  _ZN12CCanDffgS560D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDffgS560::CalcRadar @ 0x17bb28
uint4 CCanDffgS560::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xf)
    return __aeabi_idiv(a1 * 10,0xf,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanDffgS560::DealRadar @ 0x17bb42
void CCanDffgS560::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v2 = _ZN12CCanDffgS5609CalcRadarEh(a0,*a1 >> 4);
  ((unsigned int *)a0)[0xb9] = v2;
  ((unsigned int *)a0)[0xba] = v2;
  v3 = _ZN12CCanDffgS5609CalcRadarEh(a0,*a1 & 0xf);
  v2 = (unsigned int)v3;
  ((unsigned int *)a0)[0xbb] = v2;
  ((unsigned int *)a0)[0xbc] = v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv(v2,(int4)((uint8)v3 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = a1[1];
  ((unsigned int *)a0)[0xc0] = _ZN12CCanDffgS5609CalcRadarEh(a0,v1 >> 4);
  v2 = _ZN12CCanDffgS5609CalcRadarEh(a0,a1[2] >> 4);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v3 = _ZN12CCanDffgS5609CalcRadarEh(a0,a1[1] & 0xf);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDffgS560::DealBaseInfo @ 0x17bbe6
void CCanDffgS560::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDffgS560::Temp2Str @ 0x17bc3c
void CCanDffgS560::Temp2Str(void *a0,int4 a1)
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
  if (0x11 <= v2) {
    strcpy(v1,0x22c0ab);
    return;
  }
  sprintf(v1,"Lev %d");
  return;
}


// Function: CCanDffgS560::DealAC @ 0x17bc70
void CCanDffgS560::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  uint1 v2;
  int4 *v3;
  uint4 v4; // r3
  uint1 *v5; // stack - 0x1c
  void *v6;
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v3 = dat_252818;
  v8 = *dat_252818;
  v6 = a0;
  v5 = a1;
  v7 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 != 5) { // branch-flip
            if (v1 == 6)
              ((unsigned int *)a0)[0x69] = 1;
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
          goto label_17bcea;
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
label_17bcea:
  v4 = a1[2];
  if (8 <= v4)
    v4 = 8;
  ((uint4 *)a0)[0x75] = v4;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v2 = a1[3];
  ((uint4 *)a0)[0x78] = (uint4)v2;
  _ZN12CCanDffgS5608Temp2StrEi(a0,1,v1,(uint4)v2,v6);
  _ZN12CCanDffgS5608Temp2StrEi(a0,0);
  v5 = NULL;
  v7 = 0;
  memcpy(&v5,a1,4);
  if (memcmp((void *)((int4)a0 + 0xf19),&v5,4)) { // branch-flip
    memcpy((void *)((int4)a0 + 0xf19),&v5,4);
    if (v8 == *v3) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v8 == *v3)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanDffgS560::DealVer @ 0x17bd6c
void CCanDffgS560::DealVer(void *a0,int4 a1)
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


// Function: CCanDffgS560::DealSWKey @ 0x17bdd0
void CCanDffgS560::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x6, ternary x2
{
  char v1;
  unsigned int v2;
  
  switch(a1) {
    case 0xf1:
      v2 = 0x10002;
      if (!a2) goto label_17be60;
      goto label_17be08;
    case 0xf2:
      v2 = 0x10001;
      break;
    case 0xf3:
      v2 = 0x10049;
      break;
    case 0xf4:
      if (a2) {
        v2 = 0x10048;
        goto label_17be08;
      }
      goto label_17be60;
    default:
      if (a1 == 7) {
        if (a2 == 1) {
          ((char *)a0)[0xf21] = 1;
          return;
        }
        if (a2 == 2) {
          if (((char *)a0)[0xf21] != '\xff')
            ((char *)a0)[0xf21] = ((char *)a0)[0xf21] + '\x01';
          if ((uint1)(((char *)a0)[0xf21] - 0xfU) <= 0xef) {
            ((char *)a0)[0xf21] = 0xff;
            v2 = (_Z13Can_IsCamModev()) ? 2 : 1; // branch-flip
            _ZN12CCanDffgS5609CameraSetEh(a0,v2); // tail-call
            return;
          }
          return;
        }
        return;
      }
      goto label_17be5e;
    
  }
  if (a2) {
label_17be08:
    _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,a1 - 0xf1,a0,a1);
label_17be5e:
    if (a2) {
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      if (a1 == 0x82) {
        v2 = 0x10047;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
        return;
      }
      if (0x83 <= a1) { // branch-flip
        if (a1 == 0x86) {
          v2 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 0x86) {
          if (a1 != 0x84) { // branch-flip
            v2 = (0x85 <= a1) ? 0x10034 : 0x10039; // branch-flip
          }
          else {
            v2 = 0x1002d;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x88) {
          v2 = 0x1002c;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (0x88 <= a1) {
          if (a1 != 0x89)
            return;
          v2 = 0x10044; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else {
        if (a1 == 4) {
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (4 < a1) {
          if (a1 != 6) { // branch-flip
            if (6 <= a1) { // branch-flip
              if (a1 != 0x81)
                return;
              v2 = 0x10012;
            }
            else {
              v2 = 0x10000;
            }
          }
          else {
            v2 = 0x10003;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 2) {
          v2 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 2) {
          if (a1 != 1)
            return;
          v2 = 0x10001;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
label_17be60:
  v1 = ((char *)a0)[0xf21];
  ((char *)a0)[0xf21] = 0;
  if (0xe <= (uint1)(v1 - 1U)) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  v2 = 0x10005;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanDffgS560::HandleCanCmd @ 0x17bf70
unsigned int CCanDffgS560::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x23) {
    _ZN12CCanDffgS5606DealACEPh(a0,v2,0x23,a1,a3);
    return 0;
  }
  if (0x23 < v1) {
    if (v1 == 0x24) {
      _ZN12CCanDffgS5609DealRadarEPh(a0,v2,a1);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN12CCanDffgS5607DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN12CCanDffgS5609DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN12CCanDffgS56012DealBaseInfoEPh(a0,v2);
  return 0;
}

