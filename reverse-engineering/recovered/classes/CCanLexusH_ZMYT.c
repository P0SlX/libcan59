// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLexusH_ZMYT::Query @ 0x1b506c
void CCanLexusH_ZMYT::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanLexusH_ZMYT::ConfigSet @ 0x1b4fa2
void CCanLexusH_ZMYT::ConfigSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,2,a0);
  return;
}


// Function: CCanLexusH_ZMYT::TouchCmd @ 0x1b510a
void CCanLexusH_ZMYT::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xb8,&v1,5);
  return;
}


// Function: CCanLexusH_ZMYT::SwStudyCmd @ 0x1b5132
void CCanLexusH_ZMYT::SwStudyCmd(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x9c,v1,4,a0);
  return;
}


// Function: CCanLexusH_ZMYT::CCanLexusH_ZMYT @ 0x1b44fc
unsigned int * CCanLexusH_ZMYT::CCanLexusH_ZMYT(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ec30;
  _ZN4CCan10SetCanTypeEj(a0,0x114);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  *(char *)&a0[0x3e2] = 0;
  *(char *)&a0[0x3e6] = 0;
  a0[0x3e5] = 0;
  a0[999] = 0;
  memset((void *)((int4)a0 + 0xf89),0,8);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,8);
  memset(&a0[0x3cc],0,0x10);
  memset(&a0[0x3d0],0,0x48);
  *(char *)&a0[1000] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[7] = 1;
  ((char *)a0)[0xfa1] = 0;
  return a0;
}


// Function: CCanLexusH_ZMYT::TouchKey @ 0x1b5156
void CCanLexusH_ZMYT::TouchKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa3,&v1,2,a0);
  return;
}


// Function: CCanLexusH_ZMYT::Stop @ 0x1b44c6
unsigned int CCanLexusH_ZMYT::Stop(void)
{
  return 0;
}


// Function: CCanLexusH_ZMYT::~CCanLexusH_ZMYT @ 0x1b44cc
unsigned int * CCanLexusH_ZMYT::~CCanLexusH_ZMYT(unsigned int *a0)
{
  *a0 = 0x24ec30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLexusH_ZMYT::~CCanLexusH_ZMYT @ 0x1b44e8
unsigned int CCanLexusH_ZMYT::~CCanLexusH_ZMYT(unsigned int a0)
{
  _ZN15CCanLexusH_ZMYTD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLexusH_ZMYT::CalcKeyCnt @ 0x1b4594
void CCanLexusH_ZMYT::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[4000] - 1U) <= 0xfd) && (v1 = ((char *)a0)[4000] + 1, ((uint1 *)a0)[4000] = v1, 6 <= v1)) {
    ((char *)a0)[4000] = 0xff;
    _Z14Can_TurnToModei(0x50);
  }
  if (((uint1)(((char *)a0)[0xfa1] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xfa1] + 1, ((uint1 *)a0)[0xfa1] = v1, 6 <= v1)) {
    ((char *)a0)[0xfa1] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10054); // tail-call
    return;
  }
  return;
}


// Function: CCanLexusH_ZMYT::DealBaseInfo @ 0x1b45ec
void CCanLexusH_ZMYT::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  ((uint4 *)a0)[0x1f] = (*a1 & 0x1f) >> 4;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf88];
  ((uint1 *)a0)[0x43a] = a1[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  v1 = a1[1];
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf88] = v3, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v3,a3);
  ((uint4 *)a0)[0x1b] = (uint4)(a1[2] >> 7);
  return;
}


// Function: CCanLexusH_ZMYT::DealCarSta @ 0x1b4670
void CCanLexusH_ZMYT::DealCarSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (((uint1 *)a1)[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cf] = (uint4)((uint1 *)a1)[3];
  return;
}


// Function: CCanLexusH_ZMYT::DealDynmaicMsg @ 0x1b468c
void CCanLexusH_ZMYT::DealDynmaicMsg(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanLexusH_ZMYT::DealCarInfo @ 0x1b46a8
void CCanLexusH_ZMYT::DealCarInfo(void *a0,void *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = ((uint1 *)a1)[3] & 0x7f;
  ((int4 *)a0)[0x116] = v1 * 5;
  if (((char *)a1)[3] <= '\xff')
    ((int4 *)a0)[0x116] = v1 * -5;
  if (0x457 <= ((int4 *)a0)[0x116] + 0x1e0U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanLexusH_ZMYT::DealKey @ 0x1b470c
void CCanLexusH_ZMYT::DealKey(void *a0,int4 a1,int4 a2)
{
  uint4 v1; // r0
  unsigned int v2; // r1
  unsigned long long v3;
  
  if (a2 != 1) {
    if (a2)
      return;
    ((char *)a0)[0xfa1] = 0;
    return;
  }
  switch(a1) {
    case 4:
      _ZN4CCan9GetBtInfoEv();
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v2 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
        return;
      }
      break;
    case 5:
      _ZN4CCan9GetBtInfoEv();
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v2 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      break;
    case 6:
      v3 = _Z7GetLgb5v(a0,a1 + -4);
      v1 = (uint4)v3 & 3;
      if (v1 == 1) {
        v2 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (((_Z7GetLgb5v(v1,(int4)((uint8)v3 >> 0x20)) & 3) == 2) && (!((char *)a0)[0xfa1])) {
        ((char *)a0)[0xfa1] = 1;
        return;
      }
      break;
    case 0x10:
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 0x11:
      v2 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 0x12:
      _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
      return;
    
  }
  return;
}


// Function: CCanLexusH_ZMYT::DealCKey @ 0x1b47b8
void CCanLexusH_ZMYT::DealCKey(void *a0,uint4 a1,int4 a2)
{
  unsigned int v1;
  char v2; // r3
  bool v3;
  
  switch(a1) {
    case 0x81:
      v1 = 0x10059;
      if (!a2) goto label_1b47f2;
      goto label_1b47e6;
    case 0x82:
      v1 = 0x1005a;
      break;
    case 0x83:
      v1 = 0x10044;
      break;
    case 0x84:
      if (a2) {
        v1 = 0x10043;
        goto label_1b47e6;
      }
      goto label_1b47f2;
    default:
      goto label_1b47ea;
    
  }
  if (a2) {
label_1b47e6:
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_1b47ea:
    if (a2 == 1) {
      if (a1 == 0x34) {
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
        return;
      }
      if (0x34 < a1) {
        if (a1 == 0x4e) {
          v1 = 0x10040;
          _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
          return;
        }
        if (0x4f <= a1) { // branch-flip
          if (a1 == 0x53) {
            v1 = 0x1004a;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x53 < a1) {
            if ((a1 == 0x56) || (a1 == 0x60)) {
              _ZN4CCan7GotoWinEi(a0,0xd1);
              return;
            }
            if (a1 != 0x54)
              return;
            v1 = 0x1004b;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x4f) {
            _ZN4CCan7GotoWinEi(a0,0xd1);
            return;
          }
          v3 = a1 == 0x50;
        }
        else {
          if (a1 == 0x4a) {
            v1 = 0x1003f;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x4a < a1) {
            if (a1 != 0x4b) { // branch-flip
              if (a1 != 0x4d)
                return;
              v1 = 0x10039;
            }
            else {
              v1 = 0x1003e;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x48) {
            _ZN4CCan7GotoWinEi(a0,0xd1);
            return;
          }
          v3 = a1 == 0x49;
        }
        if (!v3)
          return;
        _ZN4CCan7GotoWinEi(a0,0xd1);
        return;
      }
      if (a1 == 0x14) {
        v1 = 0x10059;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x15 <= a1) { // branch-flip
        if (a1 == 0x30) {
          _ZN4CCan7GotoWinEi(a0,0xd1);
          return;
        }
        if (a1 <= 0x30) {
          if (a1 == 0x21) {
            _ZN4CCan7GotoWinEi(a0,0xd1);
            return;
          }
          if (a1 != 0x2a)
            return;
          if (((char *)a0)[4000])
            return;
          v2 = 1;
          goto label_1b48b4;
        }
        if (a1 == 0x32) {
          v1 = 0x10043; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x32) {
          _ZN4CCan7GotoWinEi(a0,0xd1);
          return;
        }
      }
      else {
        if (a1 == 0x11) {
          v1 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x11) {
          if (a1 == 1) {
            _Z14Can_TurnToModei(0x11); // tail-call
            return;
          }
          if (a1 != 0x10)
            return;
          v1 = 0x10029;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x12) {
          if (a1 != 0x13)
            return;
          v1 = 0x1005a;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a2)
      return;
  }
label_1b47f2:
  if ((uint1)(((char *)a0)[4000] - 1U) <= 0xfd)
    _Z14Can_TurnToModei(0x12);
  v2 = 0;
label_1b48b4:
  ((char *)a0)[4000] = v2;
  return;
}


// Function: CCanLexusH_ZMYT::DealTouchKey @ 0x1b4920
void CCanLexusH_ZMYT::DealTouchKey(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  
  v1 = *a1;
  if (v1 != 0x11) { // branch-flip
    if (0x12 <= v1) { // branch-flip
      if (v1 != 0x12) { // branch-flip
        if (v1 != 0x13)
          return;
        v2 = 0x10043;
      }
      else {
        v2 = 0x1003e;
      }
    }
    else if (v1 != 1) { // branch-flip
      if (v1 != 0x10)
        return;
      v2 = 0x1003f;
    }
    else {
      v2 = 0x10029;
    }
  }
  else {
    v2 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanLexusH_ZMYT::DealEPS @ 0x1b4968
void CCanLexusH_ZMYT::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = v1 & 0x7f;
  v2 = *a1;
  if ((char)v2 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7f);
  if (0x42 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x41;
  else {
    if (-0x41 <= ((int2 *)a0)[0x221]) goto label_1b49ac;
    v4 = 0xffbf;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1b49ac:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x41,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLexusH_ZMYT::Temp2Str @ 0x1b49d8
void CCanLexusH_ZMYT::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0x80) { // branch-flip
      if ((uint4)(v4 - 0x18U) < 0x31) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x1b4a3c;
          v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v4 * 0.5;
          v1 = 0x1b4a4a;
        }
        sprintf(v3,&s_77672[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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
  strcpy(v3,v2);
  return;
}


// Function: CCanLexusH_ZMYT::DealAC @ 0x1b4a80
unsigned int CCanLexusH_ZMYT::DealAC(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x99] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  v1 = ((uint1 *)a1)[1];
  ((uint4 *)a0)[0x62] = (uint4)(((uint1 *)a1)[2] >> 7);
  ((uint4 *)a0)[99] = (((uint1 *)a1)[2] & 0x7f) >> 6;
  v2 = (((uint1 *)a1)[2] & 0x3f) >> 4;
  if (v2 != 1) { // branch-flip
    if (v2 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x6c] = (((uint1 *)a1)[2] & 3) >> 1;
  ((uint4 *)a0)[0x69] = ((uint1 *)a1)[2] & 1;
  ((uint4 *)a0)[0x67] = (((uint1 *)a1)[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6f] = (uint4)(((uint1 *)a1)[4] >> 7);
  ((uint4 *)a0)[0x73] = (((uint1 *)a1)[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (((uint1 *)a1)[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = (((uint1 *)a1)[4] & 0xf) >> 1;
  ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[5];
  ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[6];
  _ZN15CCanLexusH_ZMYT8Temp2StrEi(a0,1);
  _ZN15CCanLexusH_ZMYT8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x9e] = (uint4)(((uint1 *)a1)[7] >> 7);
  ((uint4 *)a0)[0x97] = (((uint1 *)a1)[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (((uint1 *)a1)[7] & 0x3f) >> 5;
  if (0 <= (int4)((uint4)v1 << 0x1a)) // branch-flip
    v2 = ((uint4 *)a0)[0x75];
  else {
    v2 = (((uint1 *)a1)[7] & 0xf) >> 1;
  }
  ((uint4 *)a0)[0x9f] = v2;
  if (!((int4 *)a0)[0x99]) {
    ((unsigned int *)a0)[0x9e] = ((unsigned int *)a0)[0x6f];
    ((unsigned int *)a0)[0x97] = ((unsigned int *)a0)[0x73];
    ((unsigned int *)a0)[0x98] = ((unsigned int *)a0)[0x74];
  }
  ((uint4 *)a0)[0x95] = (uint4)(((uint1 *)a1)[8] >> 7);
  ((uint4 *)a0)[0x87] = (((uint1 *)a1)[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa5] = (((uint1 *)a1)[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa6] = (((uint1 *)a1)[8] & 0x1f) >> 4;
  if (!memcmp((void *)((int4)a1 + 2),(void *)((int4)a0 + 0xf89),8))
    return 0;
  memcpy((void *)((int4)a0 + 0xf89),(void *)((int4)a1 + 2),8);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLexusH_ZMYT::CalcRadar @ 0x1b4bce
uint4 CCanLexusH_ZMYT::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xfc)
    return __aeabi_idiv(a1,0x1c,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanLexusH_ZMYT::DealRadar @ 0x1b4be6
void CCanLexusH_ZMYT::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanLexusH_ZMYT9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLexusH_ZMYT::DealDriveInfo @ 0x1b4c94
void CCanLexusH_ZMYT::DealDriveInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanLexusH_ZMYT::DealDriveInfo2 @ 0x1b4cb6
void CCanLexusH_ZMYT::DealDriveInfo2(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x20] = (uint4)(((uint1 *)a1)[1] >> 4);
  ((uint4 *)a0)[0x4d] = ((uint1 *)a1)[2] & 3;
  ((uint4 *)a0)[0x19] = ((uint1 *)a1)[3] & 1;
  ((uint4 *)a0)[0x1a] = (((uint1 *)a1)[3] & 3) >> 1;
  ((uint4 *)a0)[0x1d] = (uint4)(((uint1 *)a1)[4] >> 7);
  ((uint4 *)a0)[0x1c] = (((uint1 *)a1)[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (((uint1 *)a1)[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (((uint1 *)a1)[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x22] = (((uint1 *)a1)[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x1e] = ((uint1 *)a1)[4] & 1;
  return;
}


// Function: CCanLexusH_ZMYT::DealModeMsg @ 0x1b4d14
void CCanLexusH_ZMYT::DealModeMsg(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  bool v2; // r2
  uint4 v3; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  v3 = v1;
  ((uint4 *)a0)[0x3c8] = v3;
  if ((dat_25bf78 != v3) && ((((v2 = v3 - 3 <= 1 || v3 == 6, dat_25bf78 = v1, v2 || (v3 == 2)) || (v3 == 5)) || (((v3 == 8 || (v3 == 10)) || (v3 == 0x10))))))
    _ZN4CCan7GotoWinEi(a0,0xd1,v2,v3,a3);
  if (((int4 *)a0)[0x3c8] != 3)
    return;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  return;
}


// Function: CCanLexusH_ZMYT::IoTestReport @ 0x1b4d7c
void CCanLexusH_ZMYT::IoTestReport(int4 *a0,char *a1)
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


// Function: CCanLexusH_ZMYT::DealVer @ 0x1b4dbc
void CCanLexusH_ZMYT::DealVer(void *a0,int4 a1)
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


// Function: CCanLexusH_ZMYT::DealUpdateZmyt @ 0x1b4e0a
void CCanLexusH_ZMYT::DealUpdateZmyt(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3cb] = v1;
  ((bool *)a0)[0xf98] = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanLexusH_ZMYT::DealSwStudyInfo @ 0x1b4e48
void CCanLexusH_ZMYT::DealSwStudyInfo(void *a0,char *a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf40),0,0x48);
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  if (0x41 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x40;
  v1 = ((int4 *)a0)[0x3bf];
  for (v2 = 0; v2 < v1; v2 = v2 + 1) {
    ((char *)a0)[v2 + 0xf48] = a1[v2];
  }
  return;
}


// Function: CCanLexusH_ZMYT::HandleCanCmd @ 0x1b4e8a
unsigned int CCanLexusH_ZMYT::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x25) { // branch-flip
    if (0x26 <= v1) { // branch-flip
      if (v1 != 0x31) { // branch-flip
        if (0x32 <= v1) { // branch-flip
          if (v1 != 0x41) { // branch-flip
            if (0x42 <= v1) { // branch-flip
              if (v1 != 0x77) { // branch-flip
                if (v1 == 0x7e)
                  _ZN15CCanLexusH_ZMYT12IoTestReportEPh(a0,(int4)a1 + 3);
              }
              else {
                _ZN15CCanLexusH_ZMYT14DealUpdateZmytEPh(a0,(int4)a1 + 3);
              }
            }
            else if (v1 == 0x40)
              _ZN15CCanLexusH_ZMYT13DealDriveInfoEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN15CCanLexusH_ZMYT14DealDriveInfo2EPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x2a) { // branch-flip
          if (v1 != 0x30) { // branch-flip
            if (v1 == 0x28)
              _ZN15CCanLexusH_ZMYT9DealRadarEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN15CCanLexusH_ZMYT7DealVerEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN15CCanLexusH_ZMYT11DealModeMsgEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN15CCanLexusH_ZMYT15DealSwStudyInfoEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 0x18) { // branch-flip
      if (0x19 <= v1) { // branch-flip
        if (v1 != 0x22) { // branch-flip
          if (v1 != 0x24) { // branch-flip
            if (v1 == 0x21)
              _ZN15CCanLexusH_ZMYT7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
          else {
            _ZN15CCanLexusH_ZMYT7DealEPSEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN15CCanLexusH_ZMYT8DealCKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 != 0x12) { // branch-flip
          if (v1 == 10)
            _ZN15CCanLexusH_ZMYT12DealBaseInfoEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN15CCanLexusH_ZMYT11DealCarInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN15CCanLexusH_ZMYT14DealDynmaicMsgEPh(a0,(int4)a1 + 3);
      }
    }
    else {
      _ZN15CCanLexusH_ZMYT10DealCarStaEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN15CCanLexusH_ZMYT6DealACEPh(a0,(int4)a1 + 3,0x25,a1,a3);
  }
  return 0;
}


// Function: CCanLexusH_ZMYT::SyncStart @ 0x1b4f6e
void CCanLexusH_ZMYT::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!*(char *)&a0[0x3e6]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x3e5] + 60000U < v1)) {
    a0[0x3e5] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanLexusH_ZMYT::Start @ 0x1b4fba
unsigned int CCanLexusH_ZMYT::Start(int4 *a0)
{
  unsigned int v1; // r1
  uint4 v2; // r5
  
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  _Z17Can_SendCan360Msghhhhhhhh(0x18,1,0x20,0x20,0x20,0x20,0x20,0x20);
  _Z5Sleepi(0x14);
  if (_Z13Can_GetUIModev(v1) != 0xc)
    _ZN15CCanLexusH_ZMYT9ConfigSetEhh(a0,0x11,1);
  _ZN15CCanLexusH_ZMYT9ConfigSetEhh(a0,6,(_Z7GetLgb5v() & 0x30) == 0x10);
  _ZN15CCanLexusH_ZMYT9ConfigSetEhh(a0,7,(_Z7GetLgb5v() & 0xc0) == 0x40);
  _Z5Sleepi(0x14);
  v2 = (_Z7GetLgb5v() & 0xffff) >> 0xf;
  if ((int4)(_Z7GetLgb5v() << 0x11) <= -1)
    v2 |= 2;
  _ZN15CCanLexusH_ZMYT9ConfigSetEhh(a0,0x16,v2);
  _Z5Sleepi(0x14);
  _ZN15CCanLexusH_ZMYT9ConfigSetEhh(a0,8,0);
  return 0;
}


// Function: CCanLexusH_ZMYT::QueryEps @ 0x1b5080
void CCanLexusH_ZMYT::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)a0)[0xf98]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN15CCanLexusH_ZMYT5QueryEh(a0,0x24); // tail-call
    return;
  }
  return;
}


// Function: CCanLexusH_ZMYT::SyncQuery @ 0x1b50be
void CCanLexusH_ZMYT::SyncQuery(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  if (!((char *)a0)[0xf98]) {
    v1 = _Z12GetTickCountv(a0,a1);
    if (((int4 *)a0)[999] + 10000U < v1) {
      ((uint4 *)a0)[999] = v1;
      _ZN15CCanLexusH_ZMYT5QueryEh(a0,0x2a); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanLexusH_ZMYT::SendSourceInfo @ 0x1b50ec
unsigned int CCanLexusH_ZMYT::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanLexusH_ZMYT9SyncStartEv();
  _ZN15CCanLexusH_ZMYT9SyncQueryEv(a0);
  _ZN15CCanLexusH_ZMYT8QueryEpsEv(a0);
  _ZN15CCanLexusH_ZMYT10CalcKeyCntEv(a0);
  return 0;
}

