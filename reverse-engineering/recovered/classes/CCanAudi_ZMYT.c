// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudi_ZMYT::SrcSwitch @ 0x17a374
void CCanAudi_ZMYT::SrcSwitch(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,1,a0);
  return;
}


// Function: CCanAudi_ZMYT::AudioSet @ 0x17a3de
void CCanAudi_ZMYT::AudioSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa5,&v1,2,a0);
  return;
}


// Function: CCanAudi_ZMYT::Query @ 0x17a322
void CCanAudi_ZMYT::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanAudi_ZMYT::CCanAudi_ZMYT @ 0x179810
unsigned int * CCanAudi_ZMYT::CCanAudi_ZMYT(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24bff0;
  _ZN4CCan10SetCanTypeEj(a0,0x98);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3e3],0,8);
  memset(&a0[0x3c6],0,0xc);
  *(char *)&a0[0x3e5] = 0;
  memset(&a0[0x3c9],0,8);
  memset(&a0[0x3cb],0,0x18);
  memset(&a0[0x3d1],0,8);
  memset(&a0[0x3d3],0,0x24);
  memset(&a0[0x3dc],0,0x10);
  memset(&a0[0x3e0],0,0xc);
  memset((void *)((int4)a0 + 0xfa1),0,8);
  ((char *)a0)[0xf95] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[7] = 1;
  a0[0x3e6] = 0;
  a0[999] = 0;
  *(char *)&a0[1000] = 2;
  a0[0x3eb] = 0;
  return a0;
}


// Function: CCanAudi_ZMYT::TouchCmd @ 0x17a3f6
void CCanAudi_ZMYT::TouchCmd(int4 *a0,unsigned int a1,uint1 a2,unsigned int a3,unsigned int a4)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1._0_3_ = (char[3])((undefined3)a2 << 8);
  v2 = (char)a3;
  v1[0] = (char)a1;
  v1[2] = (char)((uint4)a3 >> 8);
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11((char)a4,(char)((uint4)a4 >> 8));
  (**(code **)(*a0 + 0x2c))(a0,0xa0,v1,6);
  return;
}


// Function: CCanAudi_ZMYT::Stop @ 0x1797dc
unsigned int CCanAudi_ZMYT::Stop(void)
{
  return 0;
}


// Function: CCanAudi_ZMYT::~CCanAudi_ZMYT @ 0x1797e0
unsigned int * CCanAudi_ZMYT::~CCanAudi_ZMYT(unsigned int *a0)
{
  *a0 = 0x24bff0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAudi_ZMYT::~CCanAudi_ZMYT @ 0x1797fc
unsigned int CCanAudi_ZMYT::~CCanAudi_ZMYT(unsigned int a0)
{
  _ZN13CCanAudi_ZMYTD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudi_ZMYT::DealKey @ 0x1798e4
void CCanAudi_ZMYT::DealKey(void *a0,uint4 a1,int4 a2)
{
  uint4 v1; // r0
  unsigned int v2; // r0
  int4 v3; // r1
  bool v4;
  
  _Z13Can_GetUIModev();
  if (a1 != 0x81) { // branch-flip
    v4 = 0;
    if (a1 == 0x82) {
      if (!a2)
        return;
      v2 = 0x1005a;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      v4 = 1;
    }
  }
  else {
    v2 = 0x10059;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    v4 = 1;
  }
  if (a2 != 1)
    return;
  if (v4)
    return;
  if (a1 == 0x26) {
    _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
    return;
  }
  if (0x27 <= a1) { // branch-flip
    if (a1 == 0x56) {
label_179a7e:
      v2 = 0x12;
      _Z14Can_TurnToModei(v2); // return-dupe, tail-call
      return;
    }
    if (0x57 <= a1) { // branch-flip
      if (a1 == 0x73) {
        v3 = 0x10011; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v3); // return-dupe, tail-call
        return;
      }
      if (0x74 <= a1) {
        if (a1 != 0x77) {
          if (a1 <= 0x77) {
            v4 = a1 == 0x75;
            goto label_1799ce;
          }
          if (a1 != 0x7b) {
            if (a1 != 0x7c)
              return;
            v3 = 0x10011;
            _ZN4CCan15HandleKeyDirectEi(a0,v3);
            return;
          }
        }
        v3 = 0x10010;
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
      if (a1 <= 0x5f)
        return;
      if (a1 < 0x68) {
        v3 = a1 + 0xffa7;
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
      v4 = a1 == 0x71;
    }
    else {
      if (a1 == 0x2f) {
        v2 = 0x11;
        _Z14Can_TurnToModei(v2);
        return;
      }
      if (0x2f < a1) {
        if (a1 == 0x38) {
          _ZN4CCan7GotoWinEi(a0,0xd1);
          return;
        }
        if (a1 <= 0x38) {
          v4 = a1 == 0x30;
label_1799ce:
          if (!v4)
            return;
          v3 = 0x10044; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v3);
          return;
        }
        if (a1 != 0x3a) {
          v4 = a1 == 0x3b;
          goto label_1799ae;
        }
        goto label_179a7e;
      }
      if (a1 == 0x28) {
        _ZN4CCan7GotoWinEi(a0,0xd1);
        return;
      }
      if (a1 <= 0x27) goto label_179a5a;
      v4 = a1 == 0x2c;
    }
    if (!v4)
      return;
    v3 = 0x10043; // return-dupe
  }
  else {
    if (a1 != 0x10) {
      if (0x10 < a1) {
        if (a1 == 0x21) {
          v3 = 0x10029;
          _ZN4CCan15HandleKeyDirectEi(a0,v3);
          return;
        }
        if (0x22 <= a1) { // branch-flip
          if ((a1 == 0x23) || (a1 <= 0x22)) {
            _ZN4CCan7GotoWinEi(a0,0xd1);
            return;
          }
          if (a1 != 0x24) {
            v4 = a1 == 0x25;
label_179a4a:
            if (!v4)
              return;
            v3 = 0x1001b; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v3);
            return;
          }
label_179a5a:
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] != '\x02') {
            _ZN4CCan7GotoWinEi(a0,0xd1);
            return;
          }
        }
        else {
          if (a1 != 0x12) {
            if (0x12 <= a1) {
              if (a1 != 0x13)
                return;
              _ZN4CCan9GetBtInfoEv(a0);
              if (((uint1 *)a0)[0xbd0] <= 1)
                return;
              v3 = 0x10004;
              _ZN4CCan15HandleKeyDirectEi(a0,v3);
              return;
            }
            v3 = 0x10043;
            _ZN4CCan15HandleKeyDirectEi(a0,v3);
            return;
          }
label_1799f4:
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] != '\x02')
            return;
        }
        v3 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
      if (a1 == 4) {
        _ZN4CCan7GotoWinEi(a0,0xd1);
        return;
      }
      if (5 <= a1) { // branch-flip
        if (a1 == 8) {
          if (!_Z7GetLgb5v())
            return;
          v3 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v3);
          return;
        }
        if (a1 <= 8) {
          if (a1 != 5)
            return;
          goto label_1799f4;
        }
        if (a1 == 9) {
          v3 = 0x1001b;
          _ZN4CCan15HandleKeyDirectEi(a0,v3);
          return;
        }
        if (a1 != 0xc)
          return;
        v1 = (_Z7GetLgb4v() & 0xff) >> 6;
        if (v1) {
          if (v1 != 1) {
            v4 = v1 == 2;
            goto label_179a4a;
          }
          _ZN4CCan9GetBtInfoEv(a0);
          if (((uint1 *)a0)[0xbd0] < 2)
            return;
          v3 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v3);
          return;
        }
      }
      else {
        if (a1 == 2) {
          if (_Z7GetLgb2v() & 0x30)
            return;
          v3 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v3);
          return;
        }
        if (a1 <= 2) {
          v4 = a1 == 1;
label_1799ae:
          if (!v4)
            return;
          _ZN4CCan7GotoWinEi(a0,0xd1);
          return;
        }
        if (_Z7GetLgb2v() & 0x30)
          return;
      }
    }
    v3 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3);
  return;
}


// Function: CCanAudi_ZMYT::DealEKey @ 0x179ae0
void CCanAudi_ZMYT::DealEKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) { // branch-flip
    default:
      return;
    case 1:
      v1 = 0x1001b;
      break;
    case 2:
      v1 = 0x10057;
      break;
    case 3:
      v1 = 0x10047;
      break;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10044;
      break;
    case 6:
      v1 = 0x10023;
      break;
    case 7:
      v1 = 0x10003;
      break;
    case 8:
      _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
      return;
    case 9:
      v1 = 0x1003a;
      break;
    case 10:
      v1 = 0x10012;
      break;
    case 0x81:
      v1 = 0x10059;
      break;
    case 0x82:
      v1 = 0x1005a;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanAudi_ZMYT::DealBaseInfo @ 0x179b84
void CCanAudi_ZMYT::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r1
  unsigned int v3; // r1
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
    return;
  ((char *)a0)[0xf71] = 1;
  ((char *)a0)[0xf70] = 1;
  v1 = *a1;
  v2 = (v1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = v2;
  if (dat_25bd8c != v2) {
    v3 = 0xd9;
    if (!v2)
      v3 = 0xda;
    dat_25bd8c = (uint1)(((uint4)v1 << 0x19) >> 0x1f);
    _ZN4CCan7GotoWinEi(a0,v3,v2,0x25bd8c,a3);
  }
  ((uint4 *)a0)[0x3de] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3df] = (*a1 & 0x1f) >> 4;
  return;
}


// Function: CCanAudi_ZMYT::DealDoor @ 0x179bd8
void CCanAudi_ZMYT::DealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf94];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfe;
  if ((v2 != v3) && (((uint1 *)a0)[0xf94] = v3, v1 & 0xfe)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanAudi_ZMYT::_Temp2Str @ 0x179c54
unsigned int CCanAudi_ZMYT::_Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r4
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x1c) {
        if (!a2) {
          v4 = (float8)(int8)v3 * 0.5 + 15.5;
          sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
          return 0;
        }
        sprintf(v1,"%.d℉",v3 + 0x3b);
        return 0;
      }
      v2 = "--";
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


// Function: CCanAudi_ZMYT::DealAC @ 0x179cd8
unsigned int CCanAudi_ZMYT::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf8c),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf8c),a1,7);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x95] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN13CCanAudi_ZMYT9_Temp2StrEii(a0,1,a1[4] & 1);
  _ZN13CCanAudi_ZMYT9_Temp2StrEii(a0,0,a1[4] & 1);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  ((uint4 *)a0)[0x96] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x97] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x87] = (a1[6] & 0x1f) >> 4;
  v1 = a1[6];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x9f] = v1 & 0xf;
  return 0;
}


// Function: CCanAudi_ZMYT::DealEPS @ 0x179db8
void CCanAudi_ZMYT::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if ('\0' <= *a1)
    return;
  v1 = ((int2 *)a0)[0x221];
  v3 = 0x14ff;
  ((int2 *)a0)[0x221] = -v1;
  v2 = -v1;
  if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x14ff,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAudi_ZMYT::CalcRadar @ 0x179e34
uint4 CCanAudi_ZMYT::CalcRadar(unsigned int a0,uint4 a1)
{
  if (0xb <= a1)
    a1 = 0;
  return a1;
}


// Function: CCanAudi_ZMYT::DealRadar @ 0x179e3e
void CCanAudi_ZMYT::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanAudi_ZMYT9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAudi_ZMYT::DealCarSta @ 0x179eec
void CCanAudi_ZMYT::DealCarSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r1
  uint4 v4; // r3
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0))
    return;
  v2 = ((uint1 *)a0)[4000];
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v1 = *a1;
  v4 = v1;
  ((uint4 *)a0)[0x3c7] = v4;
  if (v2 != v4) {
    v3 = 0xd1;
    ((uint1 *)a0)[4000] = v1;
    if (v4 != 1) {
      if (v4 != 2) goto label_179f28;
      v3 = 0xd2;
    }
    _ZN4CCan7GotoWinEi(a0,v3,(uint4)v2,v4,a3);
  }
label_179f28:
  ((uint4 *)a0)[0x3c8] = (uint4)a1[1];
  return;
}


// Function: CCanAudi_ZMYT::DealCarAudioSta @ 0x179f30
void CCanAudi_ZMYT::DealCarAudioSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  unsigned int v2; // r1
  bool v3; // r2
  uint4 v4; // r3
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
    return;
  ((char *)a0)[0xf80] = 1;
  ((char *)a0)[0xf81] = 1;
  ((uint4 *)a0)[0x3e1] = (uint4)*a1;
  v1 = a1[1];
  v4 = v1;
  ((uint4 *)a0)[0x3e2] = v4;
  if (dat_25bd8d != v4) {
    v3 = (v4 - 1 & 0xff) <= 4 || v4 == 8;
    if ((v3) || (v4 == 9))
      v2 = 0xd1;
    else {
      if (v4 != 7) {
        dat_25bd8d = v1;
        return;
      }
      v2 = 0xd2;
    }
    dat_25bd8d = v1;
    _ZN4CCan7GotoWinEi(a0,v2,v3,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanAudi_ZMYT::DealAirInfo @ 0x179f98
void CCanAudi_ZMYT::DealAirInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf4c] = 1;
  ((char *)a0)[0xf4d] = 1;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d6] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d7] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d8] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d9] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3da] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3db] = a1[1] & 0xf;
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanAudi_ZMYT::DealReportMsg @ 0x179ff4
void CCanAudi_ZMYT::DealReportMsg(void *a0,char *a1)
{
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  if (*a1 == '\xac') {
    _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
    return;
  }
  return;
}


// Function: CCanAudi_ZMYT::DealOutTemp @ 0x17a00c
void CCanAudi_ZMYT::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  v1 = (int2)((uint2)a1[1] + (uint2)a1[2] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  if (0x8f3 <= v1 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanAudi_ZMYT::DealWarnMsg @ 0x17a064
void CCanAudi_ZMYT::DealWarnMsg(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r1
  uint4 v3; // r2
  int4 v4; // r2
  int4 v5; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x2c] = (*a1 & 7) >> 2;
  v1 = *a1;
  v3 = v1 & 1;
  ((uint4 *)a0)[0x2b] = v3;
  if (dat_25bd8e != v3) {
    v2 = 0xeb;
    if (!(v1 & 1))
      v2 = 0xec;
    dat_25bd8e = (uint1)(((uint4)v1 << 0x1f) >> 0x1f);
    _ZN4CCan7GotoWinEi(a0,v2,v3,0x25bd8c,a3);
  }
  ((uint4 *)a0)[0x18] = (uint4)a1[1];
  ((uint4 *)a0)[0x1c] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x1d] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (a1[2] & 0x1f) >> 4;
  v4 = -((int4)((uint4)a1[2] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x19] = v4;
  v5 = -((int4)((uint4)a1[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x1a] = v5;
  if ((v4) && (v5)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x21] = (a1[3] & 0x3f) >> 5;
  return;
}


// Function: CCanAudi_ZMYT::DealMeterMsg @ 0x17a10c
void CCanAudi_ZMYT::DealMeterMsg(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[1] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[5] + ((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100) * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)((uint1 *)a1)[9] + (uint4)((uint1 *)a1)[8] * 0x100;
  return;
}


// Function: CCanAudi_ZMYT::DealCanOperationMsg @ 0x17a142
void CCanAudi_ZMYT::DealCanOperationMsg(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0xf34] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanAudi_ZMYT::DealVer @ 0x17a160
void CCanAudi_ZMYT::DealVer(void *a0,int4 a1)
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


// Function: CCanAudi_ZMYT::DealUpdateZmyt @ 0x17a1ae
void CCanAudi_ZMYT::DealUpdateZmyt(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xf44] = 1;
  ((char *)a0)[0xf45] = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d2] = v1;
  ((bool *)a0)[0xf95] = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanAudi_ZMYT::IoTestReport @ 0x17a1ec
void CCanAudi_ZMYT::IoTestReport(int4 *a0,char *a1)
{
  int4 *v1;
  int4 v2; // r3
  char v3 [8]; // stack - 0x1c
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3[0] = 0;
  v2 = 1;
  do {
    a1 = &a1[1];
    v3[v2] = *a1;
    v2 += 1;
  } while (v2 != 8);
  (**(code **)(*a0 + 0x2c))(a0,0xe0);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAudi_ZMYT::HandleCanCmd @ 0x17a22c
unsigned int CCanAudi_ZMYT::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 9) { // branch-flip
    if (10 <= v1) { // branch-flip
      if (v1 != 0x7c) { // branch-flip
        if (0x7d <= v1) { // branch-flip
          if (v1 != 0x7e) { // branch-flip
            if (0x7e <= v1) { // branch-flip
              if (v1 != 0x7f) { // branch-flip
                if (v1 == 0x9e)
                  _ZN13CCanAudi_ZMYT8DealEKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
              }
              else {
                _ZN13CCanAudi_ZMYT7DealVerEPh(a0,(int4)a1 + 3);
              }
            }
            else {
              _ZN13CCanAudi_ZMYT11DealWarnMsgEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN13CCanAudi_ZMYT12DealMeterMsgEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x2c) { // branch-flip
          if (0x2d <= v1) { // branch-flip
            if (v1 != 0x77) { // branch-flip
              if (v1 == 0x78)
                _ZN13CCanAudi_ZMYT19DealCanOperationMsgEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN13CCanAudi_ZMYT14DealUpdateZmytEPh(a0,(int4)a1 + 3);
            }
          }
          else if (v1 == 0x12)
            _ZN13CCanAudi_ZMYT15DealCarAudioStaEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN13CCanAudi_ZMYT13DealReportMsgEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN13CCanAudi_ZMYT12IoTestReportEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 4) { // branch-flip
      if (5 <= v1) { // branch-flip
        if (v1 != 6) { // branch-flip
          if (6 <= v1) { // branch-flip
            if (v1 != 7) { // branch-flip
              if (v1 == 8)
                _ZN13CCanAudi_ZMYT8DealDoorEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN13CCanAudi_ZMYT11DealAirInfoEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN13CCanAudi_ZMYT7DealEPSEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN13CCanAudi_ZMYT10DealCarStaEPh(a0,(int4)a1 + 3);
        }
      }
      else if (v1 != 2) { // branch-flip
        if (3 <= v1) // branch-flip
          _ZN13CCanAudi_ZMYT6DealACEPh(a0,(int4)a1 + 3);
        else if (v1 == 1)
          _ZN13CCanAudi_ZMYT12DealBaseInfoEPh(a0,(int4)a1 + 3);
      }
      else {
        _ZN13CCanAudi_ZMYT7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN13CCanAudi_ZMYT9DealRadarEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN13CCanAudi_ZMYT11DealOutTempEPh(a0,(int4)a1 + 3,9,a1,a3);
  }
  return 0;
}


// Function: CCanAudi_ZMYT::QueryEps @ 0x17a336
void CCanAudi_ZMYT::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)a0)[0xf95]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanAudi_ZMYT5QueryEh(a0,5); // tail-call
    return;
  }
  return;
}


// Function: CCanAudi_ZMYT::Start @ 0x17a388
unsigned int CCanAudi_ZMYT::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // r1
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN13CCanAudi_ZMYT5QueryEh(a0,6);
  _Z5Sleepi(0x14);
  if (_Z13Can_GetUIModev(v1) != 0xc)
    _ZN13CCanAudi_ZMYT9SrcSwitchEh(a0,2);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(1,0,0x80,0x80,0x80,0x80,0x80,0x80);
  return 0;
}


// Function: CCanAudi_ZMYT::SyncStart @ 0x17a424
void CCanAudi_ZMYT::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!((char *)a0)[0xf95]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x3e6] + 60000U < v1)) {
    a0[0x3e6] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanAudi_ZMYT::SyncQuery @ 0x17a458
void CCanAudi_ZMYT::SyncQuery(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  if (!((char *)a0)[0xf95]) {
    v1 = _Z12GetTickCountv(a0,a1);
    if (((int4 *)a0)[999] + 10000U < v1) {
      ((uint4 *)a0)[999] = v1;
      _ZN13CCanAudi_ZMYT5QueryEh(a0,6); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanAudi_ZMYT::Send90ub927Cmd @ 0x17a488
void CCanAudi_ZMYT::Send90ub927Cmd(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3eb] + 5000U < v1) {
    _Z12Can_GetUiVerR8CanUiVer((int4)a0 + 0xf0c);
    ((uint4 *)a0)[0x3eb] = v1;
    if ((((int4 *)a0)[0x3c3] == 0x69647541) && (((int2 *)a0)[0x788] == 0x5353)) {
      __android_log_print(3,"[lgb]CanNative","Send90ub927Cmd");
      _Z21Can_IIc_1_SendOneBytehhh(0xc,3,0xfa);
      _Z21Can_IIc_1_SendOneBytehhh(0xc,6,0x6a);
      _Z21Can_IIc_1_SendOneBytehhh(0xc,7,0xba);
      _Z21Can_IIc_1_SendOneBytehhh(0xc,8,0xba);
      _Z21Can_IIc_1_SendOneBytehhh(0xc,0xd,0x23);
      _Z21Can_IIc_1_SendOneBytehhh(0xc,0xe,0x3d);
      _Z21Can_IIc_1_SendOneBytehhh(0x35,0x1d,0x2d);
      _Z21Can_IIc_1_SendOneBytehhh(0x35,0x1e,0xd3,a3); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanAudi_ZMYT::SendSourceInfo @ 0x17a534
unsigned int CCanAudi_ZMYT::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanAudi_ZMYT9SyncStartEv();
  _ZN13CCanAudi_ZMYT9SyncQueryEv(a0);
  _ZN13CCanAudi_ZMYT14Send90ub927CmdEv(a0);
  _ZN13CCanAudi_ZMYT8QueryEpsEv(a0);
  return 0;
}

