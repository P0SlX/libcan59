// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanKrSeries::CarSet @ 0x157f9c
void CCanKrSeries::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanKrSeries::AvmSet @ 0x157fd0
void CCanKrSeries::AvmSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  return;
}


// Function: CCanKrSeries::ParkSet @ 0x157fe4
void CCanKrSeries::ParkSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  return;
}


// Function: CCanKrSeries::Query @ 0x157ffc
void CCanKrSeries::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanKrSeries::XnySet @ 0x158014
void CCanKrSeries::XnySet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xa9,v1,4,a0);
  return;
}


// Function: CCanKrSeries::CCanKrSeries @ 0x156a94
unsigned int * CCanKrSeries::CCanKrSeries(unsigned int *a0)
{
  _ZN10CCanTypeFDC2Ev(a0);
  *a0 = 0x24acc0;
  memset(&a0[0x415],0,8);
  _ZN4CCan10SetCanTypeEj(a0,0x66);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x1c);
  memset(&a0[0x114],0,0x10);
  a0[0x10c] = 0;
  *(char *)&a0[0x417] = 0;
  a0[0x418] = 0;
  a0[0x419] = 0;
  *(char *)&a0[0x41a] = 0;
  ((char *)a0)[0x1069] = 0;
  memset(&a0[0x3c8],0,0x60);
  memset(&a0[0x3e0],0,4);
  memset(&a0[0x3e1],0,6);
  memset((void *)((int4)a0 + 0xf8a),0,4);
  memset((void *)((int4)a0 + 0xf8e),0,0xc);
  memset((void *)((int4)a0 + 0xf9a),0,0x19);
  memset(&a0[0x3ed],0,0x1c);
  memset(&a0[0x3f4],0,0x24);
  memset(&a0[0x3fd],0,0x28);
  memset(&a0[0x407],0,0x38);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x41b] = 0;
  *(char *)&a0[0x41c] = 0;
  return a0;
}


// Function: CCanKrSeries::CarSet2 @ 0x158038
void CCanKrSeries::CarSet2(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,3,&v1,2,a0);
  return;
}


// Function: CCanKrSeries::VolSet @ 0x158050
void CCanKrSeries::VolSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,5,&v1,1,a0);
  return;
}


// Function: CCanKrSeries::CarSet3 @ 0x157fb4
void CCanKrSeries::CarSet3(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,3,a0);
  return;
}


// Function: CCanKrSeries::BlanceSet @ 0x158064
void CCanKrSeries::BlanceSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,7,&v1,2,a0);
  return;
}


// Function: CCanKrSeries::EqSet @ 0x15807c
void CCanKrSeries::EqSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,8,&v1,3,a0);
  return;
}


// Function: CCanKrSeries::Stop @ 0x1569a0
int8 CCanKrSeries::Stop(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // stack - 0x1c
  int4 *v2; // stack - 0x20
  undefined3 v3; // stack - 0x1b
  unsigned int v4; // stack - 0x18
  
  v3 = (undefined3)((uint4)a1 >> 8) & 0xffff00;
  v1 = CONCAT31(v3,0x80);
  v2 = a0;
  v4 = a2;
  (**(code **)(*a0 + 0x2c))(a0,9,&v1,1);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x2c))(a0,9,&v1,1);
  _Z5Sleepi(1);
  v2 = (uint4)CONCAT13(1,(undefined3)v2);
  (**(code **)(*a0 + 0x2c))(a0,4,(int4)&v2 + 3);
  return (uint8)v2 << 0x20;
}


// Function: CCanKrSeries::Start @ 0x1569ee
unsigned int CCanKrSeries::Start(int4 *a0)
{
  unsigned int v1; // r0
  unsigned int v2; // r2
  char v3; // stack - 0x11
  unsigned int v4; // stack - 0x1c
  
  v3 = 0;
  (**(code **)(*a0 + 0x2c))(a0,4,&v3,1);
  _Z10Can_SoSynci(0);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 9) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)
      return 0;
    v2 = 1;
    v1 = 0x42;
    v4 = 1;
  }
  else {
    v1 = 0x40;
    v4 = 2;
    v2 = 3;
  }
  _Z17Can_SendCan360Msghhhhhhhh(v1,0,v2,1,1,1,1,v4);
  return 0;
}


// Function: CCanKrSeries::~CCanKrSeries @ 0x156a64
unsigned int * CCanKrSeries::~CCanKrSeries(unsigned int *a0)
{
  *a0 = 0x24acc0;
  _ZN10CCanTypeFDD2Ev(a0);
  return a0;
}


// Function: CCanKrSeries::~CCanKrSeries @ 0x156a80
unsigned int CCanKrSeries::~CCanKrSeries(unsigned int a0)
{
  _ZN12CCanKrSeriesD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanKrSeries::AmpInit @ 0x156b8c
void CCanKrSeries::AmpInit(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0x14
  int4 *v2;
  
  v2 = a0;
  v1 = a1;
  _Z5Sleepi(5);
  v1._0_1_ = 0x12;
  (**(code **)(*a0 + 0x2c))(a0,5,&v1,1,v2);
  _Z5Sleepi(5);
  v1 = CONCAT22(v1._2_2_,0x707);
  (**(code **)(*a0 + 0x2c))(a0,7,&v1,2);
  _Z5Sleepi(5);
  v1 = CONCAT13(v1._3_1_,0xa0a0a);
  (**(code **)(*a0 + 0x2c))(a0,8,&v1,3);
  _Z5Sleepi(5);
  return;
}


// Function: CCanKrSeries::SendSrc @ 0x156bf4
void * CCanKrSeries::SendSrc(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x31
  char v11; // stack - 0x30
  char v12; // stack - 0x2f
  int4 v13; // stack - 0x24
  void *v2;
  unsigned int v3; // r0
  char v4; // r1
  uint1 v5;
  int4 v6; // r4
  char v7; // stack - 0x34
  uint1 v8; // stack - 0x33
  char v9; // stack - 0x32
  
  v1 = dat_252818;
  v13 = *dat_252818;
  memset(&v7,0,0x10);
  _ZN4CCan9GetBtInfoEv(a0);
  v5 = 0;
  if (*(uint1 *)&a0[0x2f4] <= 4)
    v5 = *(uint1 *)(*(uint1 *)&a0[0x2f4] + 0x24259c);
  if (dat_25bcb8 != v5) {
    v7 = 7;
    dat_25bcb8 = v5;
    v8 = v5;
    (**(code **)(*a0 + 0x2c))(a0,9,&v7,2);
    v2 = NULL;
    goto label_156d74;
  }
  v3 = _Z13Can_GetUIModev(dat_25bcb8);
  switch(v3) {
    case 1:
      v7 = 2;
      _ZN4CCan12GetRadioInfoEv(a0);
      v8 = *(uint1 *)&a0[0x32a];
      if (4 <= v8) // branch-flip
        v8 -= 1;
      else if (v8 == 3)
        v8 = 2;
      v6 = a0[0x32b];
      v3 = 4;
      v9 = __aeabi_uidiv(v6,100);
      __aeabi_uidivmod(v6,100);
      v10 = v4;
      goto label_156d2e;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v7 = 1;
      goto label_156cce;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v7 = 0xd;
      goto label_156cce;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v7 = 0xc;
label_156cce:
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v8 = (uint1)((unsigned short *)a0)[0x3e1];
          v9 = (char)*(unsigned short *)&a0[0x1f0];
        }
        if (a0[0x1f1]) {
          v10 = *(char *)&a0[0x1f2];
          v11 = ((char *)a0)[0x7c9];
          v12 = ((char *)a0)[0x7ca];
        }
      }
      v3 = 6;
      goto label_156d2e;
    case 5:
      v7 = 0x11;
      break;
    case 6:
    case 10:
      v7 = 5;
      break;
    default:
      v7 = 3;
      break;
    case 8:
      v7 = 4;
      break;
    case 9:
      v7 = 8;
    
  }
  v3 = 1;
label_156d2e:
  if (memcmp(&v7,&dat_25bcb9,6)) { // branch-flip
    (**(code **)(*a0 + 0x2c))(a0,9,&v7,v3);
    v2 = memcpy(&dat_25bcb9,&v7,6);
    dat_25bcc9 = '\0';
  }
  else {
    v2 = NULL;
    if (!dat_25bcc9) {
      v2 = (void *)(**(code **)(*a0 + 0x2c))(a0,9,&v7,v3);
      dat_25bcc9 += '\x01';
    }
  }
label_156d74:
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return v2;
}


// Function: CCanKrSeries::SendTime @ 0x156d98
void CCanKrSeries::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [8];
  char v3; // stack - 0x24
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  uint2 v6; // stack - 0x18
  uint2 v7; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x418] + 500U)
    return;
  a0[0x418] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if ((*(uint1 *)&a0[0x41a] == v6) && (v7 == ((uint1 *)a0)[0x1069]))
    return;
  v4 = (char)v6;
  *(char *)&a0[0x41a] = v4;
  ((char *)a0)[0x1069] = (char)v7;
  v5 = 1;
  v3 = (char)v7;
  (**(code **)(*a0 + 0x2c))(a0,6,&v3,3);
  return;
}


// Function: CCanKrSeries::SendCompass @ 0x156e06
void CCanKrSeries::SendCompass(int4 *a0,unsigned int a1) // return-dupe, ternary
{
  uint4 v1; // r0
  uint4 v2; // r2
  unsigned int v3; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x419] + 400U)
    return;
  a0[0x419] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  if (0x150 <= (uint4)(v2 - 0xdU)) // branch-flip
    v3 = 0;
  else if (0x17 <= (uint4)(v2 - 0x147U)) { // branch-flip
    if (0x18 <= (uint4)(v2 - 0x130U)) { // branch-flip
      if (0x17 <= (uint4)(v2 - 0x11aU)) { // branch-flip
        if (0x18 <= (uint4)(v2 - 0x103U)) { // branch-flip
          if (0x17 <= (uint4)(v2 - 0xedU)) { // branch-flip
            if (0x18 <= (uint4)(v2 - 0xd6U)) { // branch-flip
              if (0x17 <= (uint4)(v2 - 0xc0U)) { // branch-flip
                if (0x18 <= (uint4)(v2 - 0xa9U)) { // branch-flip
                  if (0x17 <= (uint4)(v2 - 0x93U)) { // branch-flip
                    if (0x18 <= (uint4)(v2 - 0x7cU)) { // branch-flip
                      if (0x17 <= (uint4)(v2 - 0x66U)) { // branch-flip
                        if (0x18 <= (uint4)(v2 - 0x4fU)) { // branch-flip
                          if (0x17 <= (uint4)(v2 - 0x39U)) { // branch-flip
                            v3 = (0x18 <= (uint4)(v2 - 0x22U)) ? 0xf : 0xe; // branch-flip
                          }
                          else {
                            v3 = 0xd;
                          }
                        }
                        else {
                          v3 = 0xc;
                        }
                      }
                      else {
                        v3 = 0xb;
                      }
                    }
                    else {
                      v3 = 10;
                    }
                  }
                  else {
                    v3 = 9;
                  }
                }
                else {
                  v3 = 8;
                }
              }
              else {
                v3 = 7;
              }
            }
            else {
              v3 = 6;
            }
          }
          else {
            v3 = 5;
          }
        }
        else {
          v3 = 4;
        }
      }
      else {
        v3 = 3;
      }
    }
    else {
      v3 = 2;
    }
  }
  else {
    v3 = 1;
  }
  (**(code **)(*a0 + 0x30))(a0,0x86,v3);
  return;
}


// Function: CCanKrSeries::DealSWKey @ 0x156ef0
unsigned int CCanKrSeries::DealSWKey(unsigned int a0,unsigned int a1) // return-dupe x2
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3; // r3
  
  switch(a1) {
    case 0x10:
      v2 = 0x10000;
      break;
    case 0x11:
      v2 = 0x10005;
      break;
    case 0x12:
    case 0x1f:
    case 0x34:
      v2 = 0x10044;
      break;
    case 0x13:
    case 0x20:
    case 0x2f:
      v2 = 0x10043;
      break;
    case 0x14:
    case 0x19:
    case 0x84:
      v2 = 0x10001;
      break;
    case 0x15:
    case 0x1a:
    case 0x85:
      v2 = 0x10002;
      break;
    case 0x16:
    case 0x33:
      goto label_1570c4;
    case 0x17:
      v2 = 0x10004;
      break;
    case 0x18:
      v2 = 0x10014;
      break;
    case 0x1b:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) {
        v2 = 0x1001f; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe
        return 0;
      }
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = 0x10055;
      v2 = 0x10034;
      goto label_157052;
    case 0x1c:
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = 0x1001b;
      v2 = 0x10055;
      goto label_157052;
    case 0x1d:
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = 0x10043;
      v2 = 0x10003;
      goto label_15703c;
    case 0x1e:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v3 = 0x1002d;
        v2 = 0x10039;
        goto label_157052;
      }
      v2 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return 0;
    case 0x21:
    case 0x31:
      v2 = 0x1001b;
      break;
    case 0x22:
      v2 = 0x1001c;
      break;
    case 0x23:
    case 0x2e:
      v2 = 0x10023;
      break;
    case 0x24:
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = 0x10039;
      v2 = 0x10035;
label_15703c:
      if (v1 == 2)
        v2 = v3;
      break;
    case 0x25:
      v2 = 0x10029;
      break;
    case 0x26:
      v2 = 0x10059;
      break;
    case 0x27:
      v2 = 0x1005a;
      break;
    case 0x28:
    case 0x3a:
      v2 = 0x1002d;
      break;
    case 0x29:
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = 0x10034;
      v2 = 0x10047;
label_157052:
      if (v1 == 1)
        v2 = v3;
      break;
    case 0x2a:
      v2 = 0x1001f;
      break;
    case 0x2b:
      v2 = 0x10020;
      break;
    case 0x2c:
      v2 = 0x10035;
      break;
    case 0x2d:
      v2 = 0x10047;
      break;
    case 0x30:
      v2 = 0x10054;
      break;
    case 0x32:
      v2 = 0x10026;
      break;
    case 0x35:
      v2 = 0x10057;
      break;
    case 0x36:
      v2 = 0x10017;
      break;
    case 0x37:
      v2 = 0x10015;
      break;
    case 0x38:
      v2 = 0x10042;
      break;
    case 0x39:
      v2 = 0x10041;
      break;
    case 0x3b:
      v2 = 0x10061;
      break;
    case 0x3c:
      v2 = 0x1002c;
      break;
    default:
      return 0;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return 0;
label_1570c4:
  v2 = 0x10003;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return 0;
}


// Function: CCanKrSeries::DealCarSet @ 0x157148
void CCanKrSeries::DealCarSet(void *a0,uint1 *a1) // return-dupe x14
{
  uint1 v1;
  uint1 v2;
  
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  v1 = *a1;
  if (v1 == 0x34) {
    ((uint1 *)a0)[0xf5e] = a1[1];
    return;
  }
  if (0x34 < v1) {
    if (v1 == 0x72) {
      ((uint1 *)a0)[0xf71] = a1[1];
      return;
    }
    if (0x72 < v1) {
      if (v1 == 0x91) {
        ((uint1 *)a0)[0xf78] = a1[1];
        return;
      }
      if (0x91 < v1) {
        if (v1 == 0xa1) {
          ((uint1 *)a0)[0xf7b] = a1[1];
          return;
        }
        if (0xa1 < v1) {
          if (v1 == 0xa3) {
            ((uint1 *)a0)[0xf7d] = a1[1];
            return;
          }
          if (0xa3 <= v1) {
            if (v1 != 0xa4)
              return;
            ((uint1 *)a0)[0xf7e] = a1[1];
            return;
          }
          ((uint1 *)a0)[0xf7c] = a1[1];
          return;
        }
        if (v1 == 0x92) {
          ((uint1 *)a0)[0xf79] = a1[1];
          return;
        }
        if (v1 != 0xa0)
          return;
        ((uint1 *)a0)[0xf7a] = a1[1];
        return;
      }
      if (v1 == 0x81) {
        ((uint1 *)a0)[0xf74] = a1[1];
        return;
      }
      if (0x81 < v1) {
        if (v1 == 0x83) {
          ((uint1 *)a0)[0xf76] = a1[1];
          return;
        }
        if (0x83 <= v1) {
          if (v1 != 0x90)
            return;
          ((uint1 *)a0)[0xf77] = a1[1];
          return;
        }
        ((uint1 *)a0)[0xf75] = a1[1];
        return;
      }
      if (v1 == 0x73) {
        ((uint1 *)a0)[0xf72] = a1[1];
        return;
      }
      if (v1 != 0x80)
        return;
      ((uint1 *)a0)[0xf73] = a1[1];
      return;
    }
    if (v1 == 0x41) {
      ((uint1 *)a0)[0xf6a] = a1[1];
      return;
    }
    if (0x41 < v1) {
      if (v1 == 0x61) {
        ((uint1 *)a0)[0xf6d] = a1[1];
        return;
      }
      if (0x61 < v1) {
        if (v1 == 0x70) {
          ((uint1 *)a0)[0xf6f] = a1[1];
          return;
        }
        if (v1 <= 0x70) {
          if (v1 != 0x62)
            return;
          ((uint1 *)a0)[0xf6e] = a1[1];
          return;
        }
        ((uint1 *)a0)[0xf70] = a1[1];
        return;
      }
      if (v1 == 0x50) {
        ((uint1 *)a0)[0xf6b] = a1[1];
        return;
      }
      if (v1 != 0x60)
        return;
      ((uint1 *)a0)[0xf6c] = a1[1];
      return;
    }
    if (v1 == 0x37) {
      ((int4 *)a0)[0x3d9] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
      return;
    }
    if (0x37 < v1) {
      if (v1 == 0x38) {
        ((uint1 *)a0)[0xf68] = a1[2];
        return;
      }
      if (v1 != 0x40)
        return;
      ((uint1 *)a0)[0xf69] = a1[1];
      return;
    }
    if (v1 == 0x35) {
      ((uint1 *)a0)[0xf5f] = a1[1];
      return;
    }
    if (v1 != 0x36)
      return;
    ((uint1 *)a0)[0xf60] = a1[1];
    return;
  }
  if (v1 == 0xf) {
    ((char *)a0)[0xf44] = 1;
    ((char *)a0)[0xf45] = 1;
    ((uint1 *)a0)[0xf46] = a1[1];
    return;
  }
  if (0xf < v1) {
    if (v1 == 0x21) {
      ((uint1 *)a0)[0xf57] = a1[1];
      return;
    }
    if (0x21 < v1) {
      if (v1 == 0x30) {
        ((uint1 *)a0)[0xf5a] = a1[1];
        return;
      }
      if (0x30 < v1) {
        v2 = a1[1];
        if (v1 == 0x32) {
          ((uint1 *)a0)[0xf5c] = v2;
          return;
        }
        if (0x33 <= v1) {
          ((uint1 *)a0)[0xf5d] = v2;
          return;
        }
        ((uint1 *)a0)[0xf5b] = v2;
        return;
      }
      if (v1 == 0x22) {
        ((uint1 *)a0)[0xf58] = a1[1];
        return;
      }
      if (v1 != 0x23)
        return;
      ((uint1 *)a0)[0xf59] = a1[1];
      return;
    }
    if (v1 == 0x12) {
      ((char *)a0)[0xf4d] = 1;
      ((char *)a0)[0xf4e] = 1;
      ((uint1 *)a0)[0xf4f] = a1[1];
      return;
    }
    if (0x12 < v1) {
      if (v1 == 0x14) {
        ((char *)a0)[0xf53] = 1;
        ((char *)a0)[0xf54] = 1;
        ((uint1 *)a0)[0xf55] = a1[1];
        return;
      }
      if (0x14 <= v1) {
        if (v1 != 0x20)
          return;
        ((uint1 *)a0)[0xf56] = a1[1];
        return;
      }
      ((char *)a0)[0xf50] = 1;
      ((char *)a0)[0xf51] = 1;
      ((uint1 *)a0)[0xf52] = a1[1];
      return;
    }
    if (v1 == 0x10) {
      ((char *)a0)[0xf47] = 1;
      ((char *)a0)[0xf48] = 1;
      ((uint1 *)a0)[0xf49] = a1[1];
      return;
    }
    if (v1 != 0x11)
      return;
    ((char *)a0)[0xf4a] = 1;
    ((char *)a0)[0xf4b] = 1;
    ((uint1 *)a0)[0xf4c] = a1[1];
    return;
  }
  if (v1 == 6) {
    ((char *)a0)[0xf2f] = 1;
    ((char *)a0)[0xf30] = 1;
    ((uint1 *)a0)[0xf31] = a1[1];
    return;
  }
  if (6 < v1) {
    if (v1 == 0xb) {
      ((char *)a0)[0xf38] = 1;
      ((char *)a0)[0xf39] = 1;
      ((uint1 *)a0)[0xf3a] = a1[1];
      return;
    }
    if (0xb < v1) {
      if (v1 == 0xd) {
        ((char *)a0)[0xf3e] = 1;
        ((char *)a0)[0xf3f] = 1;
        ((uint1 *)a0)[0xf40] = a1[1];
        return;
      }
      if (0xe <= v1) {
        ((char *)a0)[0xf41] = 1;
        ((char *)a0)[0xf42] = 1;
        ((uint1 *)a0)[0xf43] = a1[1];
        return;
      }
      ((char *)a0)[0xf3b] = 1;
      ((char *)a0)[0xf3c] = 1;
      ((uint1 *)a0)[0xf3d] = a1[1];
      return;
    }
    if (v1 == 8) {
      ((char *)a0)[0xf32] = 1;
      ((char *)a0)[0xf33] = 1;
      ((uint1 *)a0)[0xf34] = a1[1];
      return;
    }
    if (v1 != 10)
      return;
    ((char *)a0)[0xf35] = 1;
    ((char *)a0)[0xf36] = 1;
    ((uint1 *)a0)[0xf37] = a1[1];
    return;
  }
  if (v1 == 3) {
    ((char *)a0)[0xf26] = 1;
    ((char *)a0)[0xf27] = 1;
    ((uint1 *)a0)[0xf28] = a1[1];
    return;
  }
  if (3 < v1) {
    if (v1 == 4) {
      ((char *)a0)[0xf29] = 1;
      ((char *)a0)[0xf2a] = 1;
      ((uint1 *)a0)[0xf2b] = a1[1];
      return;
    }
    if (v1 != 5)
      return;
    ((char *)a0)[0xf2c] = 1;
    ((char *)a0)[0xf2d] = 1;
    ((uint1 *)a0)[0xf2e] = a1[1];
    return;
  }
  if (v1 == 1) {
    ((uint1 *)a0)[0xf22] = a1[1];
    return;
  }
  if (v1 != 2)
    return;
  ((char *)a0)[0xf23] = 1;
  ((char *)a0)[0xf24] = 1;
  ((uint1 *)a0)[0xf25] = a1[1];
  return;
}


// Function: CCanKrSeries::CalcRadar @ 0x1574f4
bool CCanKrSeries::CalcRadar(unsigned int a0,int4 a1)
{
  if (!a1)
    return 0;
  if (a1 != 1) {
    if (a1 != 2)
      return a1 == 3;
    return (bool)3;
  }
  return (bool)6;
}


// Function: CCanKrSeries::DearRadar @ 0x157516
void CCanKrSeries::DearRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned long long v2;
  
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN12CCanKrSeries9CalcRadarEh(a0,v1 >> 6);
  v1 = *a1;
  ((unsigned int *)a0)[0xba] = _ZN12CCanKrSeries9CalcRadarEh(a0,(v1 & 0x3f) >> 4);
  v1 = *a1;
  ((unsigned int *)a0)[0xbb] = _ZN12CCanKrSeries9CalcRadarEh(a0,(v1 & 0xf) >> 2);
  v2 = _ZN12CCanKrSeries9CalcRadarEh(a0,*a1 & 3);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  v1 = a1[1];
  ((unsigned int *)a0)[0xc0] = _ZN12CCanKrSeries9CalcRadarEh(a0,v1 >> 6);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanKrSeries9CalcRadarEh(a0,(v1 & 0x3f) >> 4);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanKrSeries9CalcRadarEh(a0,(v1 & 0xf) >> 2);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanKrSeries9CalcRadarEh(a0,v1 & 3);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanKrSeries::DealBaseInfo @ 0x1575c6
void CCanKrSeries::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0x3f;
  if ((((uint1 *)a0)[0x105c] != v2) && (((uint1 *)a0)[0x105c] = v2, v1 & 0x3f)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanKrSeries::Temp2Str @ 0x157628
unsigned int CCanKrSeries::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r1
  int4 v2; // r4
  char *v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v3 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v3 = &((char *)a0)[0x204];
  }
  if (v2) { // branch-flip
    if (v2 != 0x1e) { // branch-flip
      if ((uint4)(v2 - 1U) <= 0x1c) {
        v5 = 0.5;
        v4 = (float8)(int8)v2;
        v6 = 17.0;
        if (_Z6GetYw3v()) { // branch-flip
          v6 = 32.0;
          v1 = "%.1f℉";
          v4 = v4 * 0.5 + 17.0;
          v5 = 1.8;
        }
        else {
          v1 = "%.1f℃";
        }
        v6 = v6 + v4 * v5;
        sprintf(v3,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20),a3);
        return 0;
      }
      if ((uint4)(v2 - 0x32U) <= 0x32) {
        sprintf(v3,"%d℉",v2,a3);
        return 0;
      }
      v1 = "--";
    }
    else {
      v1 = "High";
    }
  }
  else {
    v1 = "Low";
  }
  strcpy(v3,v1);
  return 0;
}


// Function: CCanKrSeries::CalcKeyCnt @ 0x1576e8
void CCanKrSeries::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r3
  
  if (((uint1)(*(char *)(a0 + 0x1070) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x1070) + 1, *(uint1 *)(a0 + 0x1070) = v1, 6 <= v1)) {
    *(char *)(a0 + 0x1070) = 0xff;
    _Z14Can_TurnToModei(0x14); // tail-call
    return;
  }
  return;
}


// Function: CCanKrSeries::DealKey @ 0x157714
void CCanKrSeries::DealKey(int4 a0,uint4 a1,int4 a2) // return-dupe
{
  unsigned int v1;
  
  if (!a2) {
    if ((uint1)(*(char *)(a0 + 0x1070) - 1U) <= 0xfd)
      _ZN4CCan15HandleKeyDirectEi(a0,0x10000);
    *(char *)(a0 + 0x1070) = 0;
  }
  if (a1 != 0x26) { // branch-flip
    if (0x27 <= a1) { // branch-flip
      if (a1 == 0x84) goto label_15775e;
      if (a1 != 0x85) {
        if (a1 != 0x27) goto label_1577ba;
        v1 = 0x10049;
        goto label_157780;
      }
    }
    else {
      if (a1 == 0x19) {
label_15775e:
        v1 = 0x10001;
        goto label_157780;
      }
      if (a1 != 0x1a) {
        if (a1 != 0x10) {
label_1577ba:
          if (a2 != 1)
            return;
          _ZN12CCanKrSeries9DealSWKeyEh(a0,a1); // tail-call
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) {
          if (a2 != 1)
            return;
          if (*(char *)(a0 + 0x1070))
            return;
          *(char *)(a0 + 0x1070) = 1;
          return;
        }
        if (a2 != 1)
          return;
        v1 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
    }
    if (!a2)
      return;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10048;
label_157780:
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanKrSeries::DealVer @ 0x1577d8
void CCanKrSeries::DealVer(void *a0,int4 a1)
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


// Function: CCanKrSeries::DealAvm @ 0x157826
void CCanKrSeries::DealAvm(void *a0,char *a1)
{
  ((char *)a0)[0xf80] = 1;
  ((char *)a0)[0xf81] = 1;
  ((char *)a0)[0xf82] = *a1;
  ((char *)a0)[0xf83] = a1[1];
  return;
}


// Function: CCanKrSeries::DealParkSet @ 0x15783e
void CCanKrSeries::DealParkSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf84] = 1;
  ((char *)a0)[0xf85] = 1;
  ((uint1 *)a0)[0xf86] = *a1 >> 7;
  ((uint1 *)a0)[0xf87] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf88] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf89] = a1[2] & 0xf;
  return;
}


// Function: CCanKrSeries::DealRearCamera @ 0x157872
void CCanKrSeries::DealRearCamera(void *a0,char *a1)
{
  ((char *)a0)[0xf8a] = 1;
  ((char *)a0)[0xf8b] = 1;
  ((char *)a0)[0xf8c] = *a1;
  ((char *)a0)[0xf8d] = a1[1];
  return;
}


// Function: CCanKrSeries::DealChairInfo @ 0x15788a
void CCanKrSeries::DealChairInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf8e] = 1;
  ((char *)a0)[0xf8f] = 1;
  ((uint1 *)a0)[0xf90] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf91] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf92] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf93] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf94] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf95] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf96] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf97] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf98] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf99] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  return;
}


// Function: CCanKrSeries::DealXnyInfo @ 0x1578fa
void CCanKrSeries::DealXnyInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf9a] = 1;
  ((char *)a0)[0xf9b] = 1;
  ((char *)a0)[0xf9c] = *a1;
  ((uint1 *)a0)[0xf9d] = (uint1)a1[1] >> 5;
  ((uint1 *)a0)[0xf9e] = a1[1] & 0x1f;
  ((uint1 *)a0)[3999] = (uint1)a1[2] >> 5;
  ((uint1 *)a0)[4000] = a1[2] & 0x1f;
  ((char *)a0)[0xfa1] = a1[3];
  ((uint1 *)a0)[0xfa2] = (uint1)a1[4] >> 5;
  ((uint1 *)a0)[0xfa3] = a1[4] & 0x1f;
  ((char *)a0)[0xfa4] = a1[5];
  ((uint1 *)a0)[0xfa5] = (uint1)a1[6] >> 5;
  ((uint1 *)a0)[0xfa6] = a1[6] & 0x1f;
  ((char *)a0)[0xfa7] = a1[7];
  ((uint1 *)a0)[0xfa8] = (uint1)a1[8] >> 5;
  ((uint1 *)a0)[0xfa9] = a1[8] & 0x1f;
  ((uint1 *)a0)[0xfaa] = (uint1)a1[9] >> 5;
  ((uint1 *)a0)[0xfab] = a1[9] & 0x1f;
  ((uint1 *)a0)[0xfb0] = (uint1)a1[10] >> 7;
  ((uint1 *)a0)[0xfb1] = (uint1)(((uint4)(uint1)a1[10] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfac] = (uint1)(((uint4)(uint1)a1[10] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfad] = (uint1)(((uint4)(uint1)a1[10] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfae] = (uint1)(((uint4)(uint1)a1[10] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfaf] = a1[10] & 3;
  ((char *)a0)[0xfb2] = a1[0xb];
  return;
}


// Function: CCanKrSeries::DealXnyInfo2 @ 0x1579cc
void CCanKrSeries::DealXnyInfo2(void *a0,char *a1)
{
  ((char *)a0)[0xfb4] = 1;
  ((char *)a0)[0xfb5] = 1;
  ((char *)a0)[0xfb6] = *a1;
  ((int4 *)a0)[0x3ee] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
  ((int4 *)a0)[0x3ef] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
  ((uint4 *)a0)[0x3f0] = (uint4)(uint1)a1[5];
  ((uint4 *)a0)[0x3f1] = (uint4)(uint1)a1[6];
  ((int4 *)a0)[0x3f2] = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[8] + (uint4)(uint1)a1[7] * 0x100) * 0x100;
  ((int4 *)a0)[0x3f3] = (uint4)(uint1)a1[0xb] + (uint4)(uint1)a1[10] * 0x100;
  return;
}


// Function: CCanKrSeries::DealXnyInfo3 @ 0x157a20
void CCanKrSeries::DealXnyInfo3(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfd0] = 1;
  ((char *)a0)[0xfd1] = 1;
  ((int4 *)a0)[0x3f5] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3f6] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3f7] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x3f8] = (uint4)a1[6];
  ((int4 *)a0)[0x3f9] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  ((int4 *)a0)[0x3fa] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  ((uint4 *)a0)[0x3fb] = (uint4)(a1[0xb] >> 4);
  ((uint4 *)a0)[0x3fc] = a1[0xb] & 0xf;
  return;
}


// Function: CCanKrSeries::DealXnyInfo4 @ 0x157a80
void CCanKrSeries::DealXnyInfo4(void *a0,uint1 *a1)
{
  ((char *)a0)[0xff4] = 1;
  ((char *)a0)[0xff5] = 1;
  ((uint4 *)a0)[0x3fe] = (uint4)*a1 << 2 | (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3ff] = a1[1] & 0x3f;
  ((uint4 *)a0)[0x400] = (uint4)a1[2] << 2 | (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x401] = a1[3] & 0x3f;
  ((int4 *)a0)[0x402] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x403] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x404] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((uint4 *)a0)[0x405] = (uint4)a1[10];
  ((uint4 *)a0)[0x406] = (uint4)a1[0xb];
  return;
}


// Function: CCanKrSeries::DealXnyInfo5 @ 0x157ae2
void CCanKrSeries::DealXnyInfo5(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x101c) = 1;
  *(char *)(a0 + 0x101d) = 1;
  *(uint4 *)(a0 + 0x1020) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1024) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1028) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x102c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1030) = (uint4)(a1[4] >> 6);
  *(uint4 *)(a0 + 0x1034) = (a1[4] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1038) = (a1[4] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x103c) = (a1[5] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1040) = (a1[5] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1044) = (a1[5] & 3) >> 1;
  *(uint4 *)(a0 + 0x1048) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x104c) = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  *(uint4 *)(a0 + 0x1050) = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanKrSeries::DealCarInfo @ 0x157b4e
void CCanKrSeries::DealCarInfo(void *a0,char *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2;
  
  if (*a1 != '\b')
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x21d <= v2) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= v2) goto label_157b9e;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_157b9e:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanKrSeries::HandleCanCmd @ 0x157bc0
unsigned int CCanKrSeries::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  void *v4; // r6
  
  ((void **)a0)[0x3c6] = a1;
  v4 = &((char *)a1)[3];
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[1];
  v1 = ((uint1 *)a1)[2];
  if (v1 == 0x51) {
    _ZN12CCanKrSeries13DealChairInfoEPh(a0,v4,a2,0x51,a3);
    return 0;
  }
  if (v1 <= 0x51) {
    if (v1 == 5) {
      _ZN12CCanKrSeries12DealBaseInfoEPh(a0,v4);
      return 0;
    }
    if (6 <= v1) { // branch-flip
      if (v1 == 0x40) {
        _ZN12CCanKrSeries7DealAvmEPh(a0,v4);
        return 0;
      }
      if (0x40 < v1) {
        if (v1 == 0x41) {
          _ZN12CCanKrSeries11DealParkSetEPh(a0,v4);
          return 0;
        }
        if (v1 != 0x42)
          return 0;
        _ZN12CCanKrSeries14DealRearCameraEPh(a0,v4);
        return 0;
      }
      if (v1 != 6)
        return 0;
      if (((char *)a1)[3] != '\x01')
        return 0;
    }
    else {
      if (v1 == 2) {
        if (((char *)a1)[1] == '\x05') {
          _ZN12CCanKrSeries9DealSWKeyEh(a0,(uint1)((char *)a1)[3]);
          return 0;
        }
        _ZN12CCanKrSeries7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 <= 2) {
        if (v1 != 1)
          return 0;
        if (2 <= (uint1)(((char *)a1)[1] - 5U))
          return 0;
        if (((char *)a1)[3] != '\xff') { // branch-flip
          ((unsigned int *)a0)[0x114] = 1;
          ((unsigned int *)a0)[0x117] = 0;
          ((unsigned int *)a0)[0x115] = 1;
          v2 = ((uint1 *)a1)[3] & 0x7f;
          ((uint4 *)a0)[0x116] = v2;
          if (((char *)a1)[3] <= '\xff')
            ((int4 *)a0)[0x116] = -v2;
          if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
            v3 = -1000;
          else {
            v3 = ((int4 *)a0)[0x116] * 10;
          }
          ((int4 *)a0)[0x116] = v3;
          v3 = ((int4 *)a0)[0x116];
        }
        else {
          if (((char *)a1)[1] != '\x06')
            return 0;
          if (((char *)a1)[4] == '\xff')
            return 0;
          ((unsigned int *)a0)[0x117] = 1;
          ((unsigned int *)a0)[0x114] = 1;
          ((unsigned int *)a0)[0x115] = 1;
          v3 = (uint4)((uint1 *)a1)[4] * 10;
          ((int4 *)a0)[0x116] = v3;
        }
        __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",v3);
        return 0;
      }
      if (v1 != 3) {
        if (v1 != 4)
          return 0;
        _ZN12CCanKrSeries9DearRadarEPh(a0,v4);
        return 0;
      }
      if (!memcmp((void *)((int4)a0 + 0x1054),v4,4))
        return 0;
      memcpy((void *)((int4)a0 + 0x1054),v4,4);
      ((unsigned int *)a0)[0x61] = 1;
      ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[3];
      ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[4];
      v2 = ((uint1 *)a1)[5];
      if (8 <= v2)
        v2 = 8;
      ((uint4 *)a0)[0x75] = v2;
      ((unsigned int *)a0)[0x76] = 8;
      ((int4 *)a0)[0x246] = (int4)a1 + 6;
      ((uint4 *)a0)[100] = (uint4)(((uint1 *)a1)[6] >> 7);
      ((uint4 *)a0)[0x6c] = (((uint1 *)a1)[6] & 0x7f) >> 6;
      ((uint4 *)a0)[0x69] = (((uint1 *)a1)[6] & 0x3f) >> 5;
      ((uint4 *)a0)[0x74] = (((uint1 *)a1)[6] & 0x1f) >> 4;
      ((uint4 *)a0)[0x73] = (((uint1 *)a1)[6] & 0xf) >> 3;
      ((uint4 *)a0)[0x66] = (((uint1 *)a1)[6] & 7) >> 2;
      ((uint4 *)a0)[0x67] = (((uint1 *)a1)[6] & 3) >> 1;
      ((uint4 *)a0)[99] = ((uint1 *)a1)[6] & 1;
      _ZN12CCanKrSeries8Temp2StrEi(a0);
      _ZN12CCanKrSeries8Temp2StrEi(a0,0);
      if (!((int4 *)a0)[0x75])
        return 0;
    }
    _ZN4CCan8HandleACEv(a0);
    return 0;
  }
  if (v1 == 0x56) {
    _ZN12CCanKrSeries12DealXnyInfo4EPh(a0,v4);
    return 0;
  }
  if (0x56 < v1) {
    if (v1 == 0x7d) {
      _ZN12CCanKrSeries11DealCarInfoEPh(a0,v4);
      return 0;
    }
    if (v1 <= 0x7d) {
      if (v1 != 0x57)
        return 0;
      _ZN12CCanKrSeries12DealXnyInfo5EPh(a0,v4);
      return 0;
    }
    if (v1 == 0x7f) {
      _ZN12CCanKrSeries7DealVerEPh(a0,v4);
      return 0;
    }
    if (v1 != 0xff)
      return 0;
    ((unsigned int *)a0)[0x10c] = 1;
    return 0;
  }
  if (v1 == 0x53) {
    _ZN12CCanKrSeries11DealXnyInfoEPh(a0,v4);
    return 0;
  }
  if (v1 <= 0x52) {
    _ZN12CCanKrSeries10DealCarSetEPh(a0,v4);
    return 0;
  }
  if (v1 == 0x54) {
    _ZN12CCanKrSeries12DealXnyInfo2EPh(a0,v4);
    return 0;
  }
  if (v1 != 0x55)
    return 0;
  _ZN12CCanKrSeries12DealXnyInfo3EPh(a0,v4);
  return 0;
}


// Function: CCanKrSeries::CarTypeDeal @ 0x157e54
void CCanKrSeries::CarTypeDeal(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // r0
  char v3; // r3
  unsigned int v4; // stack - 0x14
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v4 = a1;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x41b] + 1000U)
    return;
  a0[0x41b] = v2;
  v4 = CONCAT31(v4._1_3_,0x20);
  v3 = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
    v3 = 0x81;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) {
      v3 = 0x82;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12) {
        v3 = 0x83;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13) {
          v3 = 0x84;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
            v3 = 0x85;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1b) {
              v3 = 0x86;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1c) {
                if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 9) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) { // branch-flip
                    v3 = 8;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
                      v3 = 9;
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
                        v3 = 10;
                        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                          v3 = 0xb;
                          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) {
                            v3 = 0xc;
                            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) {
                              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11) {
                                if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 5)
                                  return;
                                if (0x15 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) // branch-flip
                                  v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\xf9';
                                else {
                                  v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\xfd';
                                }
                                v4._0_2_ = CONCAT11(v1,(char)v4);
                                (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5); // return-dupe
                                return;
                              }
                              v3 = 0xd;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    v3 = 7;
                  }
                }
                else {
                  v3 = 6;
                }
              }
            }
          }
        }
      }
    }
  }
  v4._0_2_ = CONCAT11(v3,(char)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5);
  return;
}


// Function: CCanKrSeries::SendSourceInfo @ 0x157f78
unsigned int CCanKrSeries::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanKrSeries7SendSrcEv(a0);
  _ZN12CCanKrSeries8SendTimeEv(a0);
  _ZN12CCanKrSeries11SendCompassEv(a0);
  _ZN12CCanKrSeries11CarTypeDealEv(a0);
  _ZN12CCanKrSeries10CalcKeyCntEv(a0);
  return 0;
}

