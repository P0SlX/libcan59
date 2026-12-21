// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCheryAiRuize::CarSet @ 0x141736
void CCanCheryAiRuize::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanCheryAiRuize::CarVedioSet @ 0x141772
void CCanCheryAiRuize::CarVedioSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,1,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanCheryAiRuize::CarAcSet @ 0x14180a
void CCanCheryAiRuize::CarAcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanCheryAiRuize::Query @ 0x141828
void CCanCheryAiRuize::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanCheryAiRuize::DvrCmd @ 0x141840
void CCanCheryAiRuize::DvrCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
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
  (**(code **)(*a0 + 0x2c))(a0,0xa9,v1,5);
  return;
}


// Function: CCanCheryAiRuize::CCanCheryAiRuize @ 0x140590
unsigned int * CCanCheryAiRuize::CCanCheryAiRuize(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249c40;
  _ZN4CCan10SetCanTypeEj(a0,0x39);
  *(char *)&a0[0x467] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  ((char *)a0)[0x119d] = 0;
  a0[0x468] = 0;
  memset(&a0[0x469],0,8);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x19);
  memset(&a0[0x46b],0,8);
  memset(&a0[0x45a],0,0x34);
  *(char *)&a0[0x4d0] = 0;
  ((char *)a0)[0x1341] = 0;
  ((unsigned short *)a0)[0x9a1] = 0;
  a0[0x4d1] = 0;
  memset(&a0[0x46d],0,0x186);
  a0[0x4d2] = 0;
  *(char *)&a0[0x4d3] = 0xff;
  ((char *)a0)[0x134d] = 0;
  ((char *)a0)[0x134e] = 0;
  return a0;
}


// Function: CCanCheryAiRuize::CarSet2 @ 0x141754
void CCanCheryAiRuize::CarSet2(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,199,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanCheryAiRuize::DealCarType @ 0x141624
void CCanCheryAiRuize::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // r0
  char v3; // r3
  code *v4; // r4
  unsigned int v5; // stack - 0x14
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v5 = a1;
  v7 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x4d2] + 1000U)
    return;
  a0[0x4d2] = v2;
  v5 = CONCAT31(v5._1_3_,4);
  v3 = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5) {
    v5._0_2_ = CONCAT11(v3,(char)v5); // return-dupe
    v4 = *(code **)(*a0 + 0x2c);
    (*v4)(a0,0xee,&v5,2,v6); // return-dupe
    return;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) {
    v5._0_2_ = CONCAT11(2,(char)v5);
    v4 = *(code **)(*a0 + 0x2c);
    (*v4)(a0,0xee,&v5,2,v6);
    return;
  }
  v3 = 3;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
      v3 = 5;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
        v3 = 6;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
          v3 = 7;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
            v3 = 8;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
              v3 = 9;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                v3 = 10;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) {
                  v3 = 0xb;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) {
                    v3 = 0xc;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11) {
                      v3 = 0xd;
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12) {
                        v3 = 0xe;
                        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13) {
                          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
                            if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 0x15)
                              return;
                            v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
                            v5._0_2_ = CONCAT11(v1 + '\xfb',(char)v5);
                            goto label_141726;
                          }
                          v3 = 0xf;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v5._0_2_ = CONCAT11(v3,(char)v5);
      v4 = *(code **)(*a0 + 0x2c);
      (*v4)(a0,0xee,&v5,2,v6);
      return;
    }
    v5._0_2_ = CONCAT11(4,(char)v5);
  }
  else {
    v5._0_2_ = CONCAT11(v3,(char)v5);
  }
label_141726:
  v4 = *(code **)(*a0 + 0x2c);
  (*v4)(a0,0xee,&v5,2,v6);
  return;
}


// Function: CCanCheryAiRuize::CalcKeyCnt @ 0x14178c
void CCanCheryAiRuize::CalcKeyCnt(int4 a0) // ternary
{
  uint1 v1; // r1
  unsigned int v2; // r1
  uint1 v3; // r2
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7) {
    v1 = *(char *)(a0 + 0x134d) - 1;
    if ((v1 <= 0xfd) && (v3 = *(char *)(a0 + 0x134d) + 1, *(uint1 *)(a0 + 0x134d) = v3, 0xb <= v3)) {
      *(char *)(a0 + 0x134d) = 0xff;
      if (*(char *)(a0 + 0x134e) != '\x04') { // branch-flip
        if (*(char *)(a0 + 0x134e) == '\a')
          _ZN4CCan15HandleKeyDirectEi(a0,0x10000);
      }
      else {
        v2 = (_Z13Can_IsCamModev(v1)) ? 0x10 : 0x11; // branch-flip
        _ZN16CCanCheryAiRuize11CarVedioSetEh(a0,v2);
      }
      *(char *)(a0 + 0x134e) = 0;
    }
  }
  return;
}


// Function: CCanCheryAiRuize::SendSourceInfo @ 0x1417e8
void CCanCheryAiRuize::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanCheryAiRuize7TimeSetEv(a0);
  _ZN16CCanCheryAiRuize7SendSRCEv(a0);
  _ZN16CCanCheryAiRuize11SendID3InfoEv(a0);
  _ZN16CCanCheryAiRuize11DealCarTypeEv(a0);
  _ZN16CCanCheryAiRuize10CalcKeyCntEv(a0);
  return;
}


// Function: CCanCheryAiRuize::Stop @ 0x140540
unsigned int CCanCheryAiRuize::Stop(void)
{
  return 0;
}


// Function: CCanCheryAiRuize::Start @ 0x140544
unsigned int CCanCheryAiRuize::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCheryAiRuize::~CCanCheryAiRuize @ 0x140560
unsigned int * CCanCheryAiRuize::~CCanCheryAiRuize(unsigned int *a0)
{
  *a0 = 0x249c40;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCheryAiRuize::~CCanCheryAiRuize @ 0x14057c
unsigned int CCanCheryAiRuize::~CCanCheryAiRuize(unsigned int a0)
{
  _ZN16CCanCheryAiRuizeD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCheryAiRuize::Temp2Str @ 0x140628
void CCanCheryAiRuize::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x1e) { // branch-flip
      if (v3 <= 0x1e) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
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


// Function: CCanCheryAiRuize::DealAC @ 0x140698
void CCanCheryAiRuize::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  int4 *v1;
  uint1 v2;
  uint4 v3; // r7
  int4 v4; // r8
  uint1 *v5; // stack - 0x24
  unsigned int v6; // stack - 0x20
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v5 = a1;
  v6 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6b] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  if ((*a1 & 0x3f) >> 4 == 1)
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  v2 = a1[1] & 0x7f;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) {
          if (v2 != 5) { // branch-flip
            if (v2 == 6)
              ((unsigned int *)a0)[0x68] = 1;
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
          goto label_140762;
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
label_140762:
  ((uint4 *)a0)[0x88] = (uint4)(a1[1] >> 7);
  v2 = a1[2];
  a1[2] = v2 & 0x7f;
  ((uint4 *)a0)[0xa7] = (v2 & 0x7f) >> 6;
  v2 = a1[2];
  ((uint4 *)a0)[0x75] = v2 & 0xf;
  if (8 <= (v2 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  v4 = ((int4 *)a0)[0x75];
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN16CCanCheryAiRuize8Temp2StrEi(a0,1);
  _ZN16CCanCheryAiRuize8Temp2StrEi(a0,0);
  if (6 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 6);
    ((uint4 *)a0)[0x7a] = (a1[5] & 0x3f) >> 4;
    ((unsigned int *)a0)[0x3bf] = 6;
  }
  v3 = ((uint4 *)a0)[0x3bf];
  v5 = NULL;
  v6 = 0;
  memcpy(&v5,a1,v3);
  if ((memcmp((void *)((int4)a0 + 0x11ac),&v5,v3)) && (memcpy((void *)((int4)a0 + 0x11ac),&v5,v3), v4)) {
    if (v7 == *v1) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v7 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanCheryAiRuize::DealCarInfo @ 0x140830
void CCanCheryAiRuize::DealCarInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r0
  uint4 *v3; // r0
  unsigned int *v4; // r0
  bool v5; // zr
  bool v6; // cy
  
  v1 = *a1;
  if (v1 == 0x1c) {
    v4 = &((unsigned int *)a0)[0x420];
    ((unsigned int *)a0)[0x41f] = 1;
    *v4 = 1;
label_140c42:
    v4[1] = (uint4)a1[1];
    return;
  }
  if (0x1d <= v1) { // branch-flip
    if (v1 == 0x2b) {
      ((unsigned int *)a0)[0x3c6] = 1;
      ((unsigned int *)a0)[0x3c7] = 1;
      ((uint4 *)a0)[0x44c] = (uint4)a1[1];
      return;
    }
    if (0x2b < v1) {
      if (v1 != 0x32) {
        if (v1 <= 0x32) {
          if (v1 == 0x2e) {
            ((unsigned int *)a0)[0x3c6] = 1;
            ((unsigned int *)a0)[0x3c7] = 1;
            ((uint4 *)a0)[0x44f] = (uint4)a1[1];
            return;
          }
          if (v1 <= 0x2e) {
            if (v1 != 0x2c) {
              if (v1 != 0x2d)
                return;
              ((unsigned int *)a0)[0x3c6] = 1;
              ((unsigned int *)a0)[0x3c7] = 1;
              ((uint4 *)a0)[0x44e] = (uint4)a1[1];
              return;
            }
            ((unsigned int *)a0)[0x3c6] = 1;
            ((unsigned int *)a0)[0x3c7] = 1;
            v2 = (int4)a0 + 0x1100;
label_140bfa:
            *(uint4 *)(v2 + 0x34) = (uint4)a1[1];
            return;
          }
          if (v1 != 0x30) {
            if (v1 <= 0x30) {
              ((unsigned int *)a0)[0x3c6] = 1;
              ((unsigned int *)a0)[0x3c7] = 1;
              ((uint4 *)a0)[0x450] = (uint4)a1[1];
              return;
            }
            ((unsigned int *)a0)[0x3c6] = 1;
            ((unsigned int *)a0)[0x3c7] = 1;
            ((uint4 *)a0)[0x452] = (uint4)a1[1];
            return;
          }
          ((unsigned int *)a0)[0x3c6] = 1;
          ((unsigned int *)a0)[0x3c7] = 1;
          v4 = &((unsigned int *)a0)[0x450];
          goto label_140c42;
        }
        if (v1 == 0x36) {
          ((unsigned int *)a0)[0x3c6] = 1;
          ((unsigned int *)a0)[0x3c7] = 1;
          v2 = (int4)a0 + 0x1140;
          goto label_140ca6;
        }
        if (v1 <= 0x36) {
          if (v1 == 0x34) {
            ((unsigned int *)a0)[0x3c6] = 1;
            ((unsigned int *)a0)[0x3c7] = 1;
            ((uint4 *)a0)[0x455] = (uint4)a1[1];
            return;
          }
          if (v1 <= 0x34) {
            ((unsigned int *)a0)[0x3c6] = 1;
            ((unsigned int *)a0)[0x3c7] = 1;
            ((uint4 *)a0)[0x454] = (uint4)a1[1];
            return;
          }
          ((unsigned int *)a0)[0x3c6] = 1;
          ((unsigned int *)a0)[0x3c7] = 1;
          ((uint4 *)a0)[0x456] = (uint4)a1[1];
          return;
        }
        if (v1 == 0x38) {
          ((unsigned int *)a0)[0x3c6] = 1;
          ((unsigned int *)a0)[0x3c7] = 1;
          ((uint4 *)a0)[0x459] = (uint4)a1[1];
          return;
        }
        if (0x38 <= v1) {
          if (v1 != 0xfe)
            return;
          ((unsigned int *)a0)[0x41c] = 1;
          ((unsigned int *)a0)[0x41d] = 1;
          ((uint4 *)a0)[0x41e] = (uint4)a1[1];
          return;
        }
        ((unsigned int *)a0)[0x3c6] = 1;
        ((unsigned int *)a0)[0x3c7] = 1;
        v3 = &((uint4 *)a0)[0x458];
        goto label_140cba;
      }
      ((unsigned int *)a0)[0x3c6] = 1;
      ((unsigned int *)a0)[0x3c7] = 1;
      v2 = (int4)a0 + 0x1140;
      goto label_140c64;
    }
    if (v1 == 0x23) {
      v2 = (int4)a0 + 0x10c0;
      goto label_140b7c;
    }
    if (0x23 < v1) {
      if (v1 == 0x27) {
        v4 = &((unsigned int *)a0)[0x440];
        goto label_140bae;
      }
      if (v1 <= 0x27) {
        v2 = (int4)a0 + 0x10c0;
        if (v1 == 0x25) goto label_140b96;
        if (0x25 < v1) goto label_140ba0;
        v4 = &((unsigned int *)a0)[0x438];
        ((unsigned int *)a0)[0x437] = 1;
        goto label_140b8e;
      }
      v6 = 0x29 <= v1;
      v5 = v1 == 0x29;
      v2 = (int4)a0 + 0x1100;
      if (!v5) goto label_140952;
      ((unsigned int *)a0)[0x446] = 1;
      v3 = &((uint4 *)a0)[0x448];
      ((unsigned int *)a0)[0x447] = 1;
      goto label_140cba;
    }
    if (v1 == 0x1f) {
      ((unsigned int *)a0)[0x428] = 1;
      ((unsigned int *)a0)[0x429] = 1;
      ((uint4 *)a0)[0x42a] = (uint4)a1[1];
      return;
    }
    if (v1 <= 0x1f) {
      if (v1 == 0x1d) {
        ((unsigned int *)a0)[0x422] = 1;
        ((unsigned int *)a0)[0x423] = 1;
        ((uint4 *)a0)[0x424] = (uint4)a1[1];
        return;
      }
      if (v1 != 0x1e)
        return;
      v2 = (int4)a0 + 0x1080;
      ((unsigned int *)a0)[0x425] = 1;
      ((unsigned int *)a0)[0x426] = 1;
label_140ca6:
      *(uint4 *)(v2 + 0x1c) = (uint4)a1[1];
      return;
    }
    if (v1 == 0x21) {
      v3 = &((uint4 *)a0)[0x430];
      ((unsigned int *)a0)[0x42e] = 1;
      ((unsigned int *)a0)[0x42f] = 1;
      goto label_140cba;
    }
    if (v1 <= 0x21) {
      v2 = (int4)a0 + 0x1080;
      ((unsigned int *)a0)[0x42b] = 1;
      ((unsigned int *)a0)[0x42c] = 1;
      goto label_140bfa;
    }
    v2 = (int4)a0 + 0x10c0;
  }
  else {
    if (v1 == 0xd) {
      ((unsigned int *)a0)[0x3ef] = 1;
      ((unsigned int *)a0)[0x3f0] = 1;
      ((uint4 *)a0)[0x3f1] = (uint4)a1[1];
      return;
    }
    if (v1 <= 0xd) {
      if (v1 == 6) {
        ((unsigned int *)a0)[0x3da] = 1;
        ((unsigned int *)a0)[0x3db] = 1;
        ((uint4 *)a0)[0x3dc] = (uint4)a1[1];
        return;
      }
      if (6 < v1) {
        if (v1 == 9) {
          ((unsigned int *)a0)[0x3e3] = 1;
          ((unsigned int *)a0)[0x3e4] = 1;
          ((uint4 *)a0)[0x3e5] = (uint4)a1[1];
          return;
        }
        if (9 < v1) {
          if (v1 == 0xb) {
            ((unsigned int *)a0)[0x3e9] = 1;
            ((unsigned int *)a0)[0x3ea] = 1;
            ((uint4 *)a0)[0x3eb] = (uint4)a1[1];
            return;
          }
          if (v1 <= 0xb) {
            ((unsigned int *)a0)[0x3e6] = 1;
            ((unsigned int *)a0)[999] = 1;
            ((uint4 *)a0)[1000] = (uint4)a1[1];
            return;
          }
          ((unsigned int *)a0)[0x3ec] = 1;
          ((unsigned int *)a0)[0x3ed] = 1;
          ((uint4 *)a0)[0x3ee] = (uint4)a1[1];
          return;
        }
        if (v1 == 7) {
          ((unsigned int *)a0)[0x3dd] = 1;
          ((unsigned int *)a0)[0x3de] = 1;
          ((uint4 *)a0)[0x3df] = (uint4)a1[1];
          return;
        }
        if (v1 != 8)
          return;
        ((unsigned int *)a0)[0x3e0] = 1;
        ((unsigned int *)a0)[0x3e1] = 1;
        ((uint4 *)a0)[0x3e2] = (uint4)a1[1];
        return;
      }
      if (v1 == 2) {
        ((unsigned int *)a0)[0x3ce] = 1;
        ((unsigned int *)a0)[0x3cf] = 1;
        ((uint4 *)a0)[0x3d0] = (uint4)a1[1];
        return;
      }
      if (2 < v1) {
        if (v1 == 4) {
          ((unsigned int *)a0)[0x3d4] = 1;
          ((unsigned int *)a0)[0x3d5] = 1;
          ((uint4 *)a0)[0x3d6] = (uint4)a1[1];
          return;
        }
        if (v1 <= 4) {
          ((unsigned int *)a0)[0x3d1] = 1;
          ((unsigned int *)a0)[0x3d2] = 1;
          ((uint4 *)a0)[0x3d3] = (uint4)a1[1];
          return;
        }
        ((unsigned int *)a0)[0x3d7] = 1;
        ((unsigned int *)a0)[0x3d8] = 1;
        ((uint4 *)a0)[0x3d9] = (uint4)a1[1];
        return;
      }
      if (!v1) {
        ((unsigned int *)a0)[0x3c8] = 1;
        ((unsigned int *)a0)[0x3c9] = 1;
        ((uint4 *)a0)[0x3ca] = (uint4)a1[1];
        return;
      }
      if (v1 != 1)
        return;
      ((unsigned int *)a0)[0x3cb] = 1;
      ((unsigned int *)a0)[0x3cc] = 1;
      ((uint4 *)a0)[0x3cd] = (uint4)a1[1];
      return;
    }
    if (v1 == 0x14) {
      v2 = (int4)a0 + 0x1000;
label_140b7c:
      *(unsigned int *)(v2 + 0x10) = 1;
      *(unsigned int *)(v2 + 0x14) = 1;
      *(uint4 *)(v2 + 0x18) = (uint4)a1[1];
      return;
    }
    if (0x14 < v1) {
      if (v1 == 0x18) {
        v4 = &((unsigned int *)a0)[0x410];
label_140bae:
        *v4 = 1;
        v4[1] = 1;
        v4[2] = (uint4)a1[1];
        return;
      }
      if (v1 <= 0x18) {
        v2 = (int4)a0 + 0x1000;
        if (v1 == 0x16) {
label_140b96:
          *(unsigned int *)(v2 + 0x28) = 1;
          *(unsigned int *)(v2 + 0x2c) = 1;
          *(uint4 *)(v2 + 0x30) = (uint4)a1[1];
          return;
        }
        if (0x16 < v1) {
label_140ba0:
          *(unsigned int *)(v2 + 0x34) = 1;
          *(unsigned int *)(v2 + 0x38) = 1;
          *(uint4 *)(v2 + 0x3c) = (uint4)a1[1];
          return;
        }
        ((unsigned int *)a0)[0x407] = 1;
        v4 = &((unsigned int *)a0)[0x408];
label_140b8e:
        *v4 = 1;
        *(uint4 *)(v2 + 0x24) = (uint4)a1[1];
        return;
      }
      v6 = 0x1a <= v1;
      v5 = v1 == 0x1a;
      v2 = (int4)a0 + 0x1040;
      if (!v5) {
label_140952:
        if (!v6 || v5) {
          *(unsigned int *)(v2 + 0xc) = 1;
          *(unsigned int *)(v2 + 0x10) = 1;
          *(uint4 *)(v2 + 0x14) = (uint4)a1[1];
          return;
        }
        *(unsigned int *)(v2 + 0x24) = 1;
        *(unsigned int *)(v2 + 0x28) = 1;
        *(uint4 *)(v2 + 0x2c) = (uint4)a1[1];
        return;
      }
      ((unsigned int *)a0)[0x416] = 1;
      v3 = &((uint4 *)a0)[0x418];
      ((unsigned int *)a0)[0x417] = 1;
label_140cba:
      *v3 = (uint4)a1[1];
      return;
    }
    if (v1 == 0x10) {
      ((unsigned int *)a0)[0x3f8] = 1;
      ((unsigned int *)a0)[0x3f9] = 1;
      ((uint4 *)a0)[0x3fa] = (uint4)a1[1];
      return;
    }
    if (v1 <= 0x10) {
      if (v1 == 0xe) {
        ((unsigned int *)a0)[0x3f2] = 1;
        ((unsigned int *)a0)[0x3f3] = 1;
        ((uint4 *)a0)[0x3f4] = (uint4)a1[1];
        return;
      }
      if (v1 != 0xf)
        return;
      ((unsigned int *)a0)[0x3f5] = 1;
      ((unsigned int *)a0)[0x3f6] = 1;
      ((uint4 *)a0)[0x3f7] = (uint4)a1[1];
      return;
    }
    if (v1 == 0x12) {
      ((unsigned int *)a0)[0x3fe] = 1;
      ((unsigned int *)a0)[0x3ff] = 1;
      v3 = &((uint4 *)a0)[0x400];
      goto label_140cba;
    }
    if (v1 <= 0x12) {
      ((unsigned int *)a0)[0x3fb] = 1;
      ((unsigned int *)a0)[0x3fc] = 1;
      ((uint4 *)a0)[0x3fd] = (uint4)a1[1];
      return;
    }
    v2 = (int4)a0 + 0x1000;
  }
  *(unsigned int *)(v2 + 4) = 1;
  *(unsigned int *)(v2 + 8) = 1;
label_140c64:
  *(uint4 *)(v2 + 0xc) = (uint4)a1[1];
  return;
}


// Function: CCanCheryAiRuize::DealSet2 @ 0x140ce4
void CCanCheryAiRuize::DealSet2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1168) = 1;
  *(unsigned int *)(a0 + 0x116c) = 1;
  *(uint4 *)(a0 + 0x1170) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1174) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1178) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x117c) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1180) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1184) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1188) = *a1 & 1;
  *(uint4 *)(a0 + 0x118c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1190) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1194) = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x1198) = (uint4)a1[5];
  return;
}


// Function: CCanCheryAiRuize::DealSWKey @ 0x140d40
void CCanCheryAiRuize::DealSWKey(void *a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  int4 v3;
  
  v3 = 0;
  v2 = a1 - 0x20U & 0xff;
  if ((v2 <= 0xd) && (v3 = *(int4 *)(v2 * 4 + 0x242088), *(char *)(v2 + 0x2420c0))) {
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v3); // return-dupe, tail-call
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    _ZN4CCan10DealVolKeyEiiii(a0,0x2e,0x2f,a1,a2 == 2);
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
      return;
    if (a2)
      return;
    if ((uint1)(((char *)a0)[0x134d] - 1U) <= 0xfd) {
      if (((char *)a0)[0x134e] != '\x04') { // branch-flip
        if (((char *)a0)[0x134e] != '\a') goto label_140dce;
        v1 = 0x10005;
      }
      else {
        v1 = 0x10043;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    }
label_140dce:
    ((char *)a0)[0x134d] = 0;
    ((char *)a0)[0x134e] = 0;
    return;
  }
  switch(a1) {
    case 1:
    case 0x2e:
      v3 = 0x10001;
      break;
    case 2:
    case 0x2f:
      v3 = 0x10002;
      break;
    case 3:
    case 0x14:
      v3 = 0x10044;
      break;
    case 4:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
        v3 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
      if (!((char *)a0)[0x134d]) {
        ((char *)a0)[0x134e] = 4;
label_140e62:
        ((char *)a0)[0x134d] = 1;
      }
      goto label_140eb0;
    case 5:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12) {
        v3 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
      _ZN4CCan9GetBtInfoEv(a0);
      if (1 < ((uint1 *)a0)[0xbd0]) goto label_140e9e;
      v3 = 0x10000; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v3);
      return;
    case 0x15:
      v3 = 0x10000;
      break;
    case 6:
      v3 = 0x10004;
      break;
    case 7:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
        v3 = 0x10005; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
      if (!((char *)a0)[0x134d]) {
        ((char *)a0)[0x134e] = 7;
        goto label_140e62;
      }
      goto label_140eb0;
    case 8:
      v3 = 0x10054;
      break;
    default:
label_140eb0:
      if (!v3)
        return;
      break;
    case 0x10:
      v3 = 0x1001f;
      break;
    case 0x11:
      v3 = 0x10020;
      break;
    case 0x12:
      v3 = 0x10014;
      break;
    case 0x13:
      v3 = 0x10043;
      break;
    case 0x16:
      v3 = 0x10040;
      break;
    case 0x17:
      v3 = 0x10005;
      break;
    case 0x18:
      v3 = 0x1002d;
      break;
    case 0x19:
    case 0x2b:
      v3 = 0x10035;
      break;
    case 0x22:
      v3 = 0x1001c;
      break;
    case 0x23:
    case 0x26:
      v3 = 0x10047;
      break;
    case 0x24:
    case 0x27:
      v3 = 0x10003;
      break;
    case 0x25:
      v3 = 0x10016;
      break;
    case 0x28:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] < 2) {
        v3 = 0x1001b; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v3);
        return;
      }
label_140e9e:
      _ZN4CCan15HandleKeyDirectEi(a0,0x10003);
      goto label_140eb0;
    case 0x29:
      v3 = 0x1001b;
      break;
    case 0x2a:
      v3 = 0x10039;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3);
  return;
}


// Function: CCanCheryAiRuize::DealBaseInfo @ 0x140f30
void CCanCheryAiRuize::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x119c] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x119c] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCheryAiRuize::DealOutTemp @ 0x140f90
void CCanCheryAiRuize::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((uint4 *)a0)[0x117] = *a1 & 1;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[1] == 0xff) || (v1 = (uint4)a1[1] * 5, ((int4 *)a0)[0x116] = v1 + -0x226, 0x641 <= (uint4)(v1 - 0x96U)))
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanCheryAiRuize::DealEPS @ 0x140fe8
void CCanCheryAiRuize::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  uint2 v3; // r2
  int4 v4; // r2
  unsigned short v5; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((char *)a0)[0x443] = v1;
  v5 = 0x1f8c;
  v3 = ((uint2 *)a0)[0x221] ^ 0x8000;
  ((uint2 *)a0)[0x221] = v3;
  v4 = (int2)v3;
  if ((0x1f8c < v4) || (v5 = 0xe074, v4 <= -0x1f8d))
    ((unsigned short *)a0)[0x221] = v5;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1f8c,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCheryAiRuize::DealVer @ 0x14105c
void CCanCheryAiRuize::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanCheryAiRuize::CalcRadar @ 0x141094
uint4 CCanCheryAiRuize::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 4)
    return (a1 * 10 & 0x3ff) >> 2;
  return 0;
}


// Function: CCanCheryAiRuize::DealRadar @ 0x1410a6
void CCanCheryAiRuize::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN16CCanCheryAiRuize9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN16CCanCheryAiRuize9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN16CCanCheryAiRuize9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN16CCanCheryAiRuize9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCheryAiRuize::HandleCanCmd @ 0x141104
unsigned int CCanCheryAiRuize::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x30) {
        _ZN16CCanCheryAiRuize7DealVerEPh(a0,v2,a1,0x30,a3);
        return 0;
      }
      if (0x30 < v1) {
        if (v1 == 0x40) {
          _ZN16CCanCheryAiRuize11DealCarInfoEPh();
          return 0;
        }
        if (v1 != 0x41)
          return 0;
        _ZN16CCanCheryAiRuize8DealSet2EPh(a0,v2);
        return 0;
      }
      if (v1 == 0x24) {
        _ZN16CCanCheryAiRuize12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x29)
        return 0;
      _ZN16CCanCheryAiRuize7DealEPSEPh();
      return 0;
    }
    if (v1 == 0x20) {
      _ZN16CCanCheryAiRuize9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x10)
        return 0;
      _ZN16CCanCheryAiRuize11DealOutTempEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN16CCanCheryAiRuize6DealACEPh();
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN16CCanCheryAiRuize9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanCheryAiRuize::TimeSet @ 0x14118a
void CCanCheryAiRuize::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [5]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x468] + 800U)
    return;
  a0[0x468] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  v4 = 0;
  v5 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v1,7);
  return;
}


// Function: CCanCheryAiRuize::SendSRC @ 0x14120c
void CCanCheryAiRuize::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  uint1 *v10;
  int4 v11; // r2
  char *v12;
  char v13; // r3
  uint4 v14; // r3
  int4 v15; // r3
  code *v16; // r5
  uint1 v17; // stack - 0x105
  uint1 v18; // stack - 0xfc
  uint1 v19 [4]; // stack - 0xe8
  uint1 v2;
  uint1 v20 [196];
  unsigned int v21; // stack - 0xe4
  char v22; // stack - 0xfb
  unsigned int v23; // stack - 0x104
  unsigned long long v24;
  unsigned int v25; // stack - 0x100
  int4 v26; // stack - 0x1c
  uint1 v27 [18]; // stack - 0xfa
  unsigned int v3;
  uint4 v4; // r0
  uint1 v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r1
  uint1 *v8;
  char *v9;
  
  v1 = dat_252818;
  v26 = *dat_252818;
  v24 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v24 < dat_25bc14 + 300) goto label_141468;
  v17 = 0;
  dat_25bc14 = (uint4)v24;
  v17 = _Z10Can_GetVolv((int4)((uint8)v24 >> 0x20));
  v24 = _Z13Gan_IsVolMutev(v6);
  v3 = (unsigned int)((uint8)v24 >> 0x20);
  if ((int4)v24)
    v17 = 0;
  if (v17 != dat_25bc18) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
      if (0x20 <= v17)
        v17 = 0x1f;
    }
    else if (0x1d <= v17)
      v17 = 0x1c;
    dat_25bc18 = v17;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&v17,1);
    _Z5Sleepi(0x32);
    v3 = v7;
  }
  v23 = 0;
  v25 = 0;
  v3 = _Z13Can_GetUIModev(v3);
  switch(v3) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v13 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v23._0_3_ = CONCAT12(v13,0x101);
      v23 = CONCAT13((char)a0[0x32b],(undefined3)v23);
      v25._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_14130a;
    default:
      v13 = 7;
      break;
    case 3:
      v13 = 8;
      goto label_1412f8;
    case 4:
      v13 = 9;
label_1412f8:
      v23._0_2_ = CONCAT11(0xff,v13);
      goto label_14130a;
    case 5:
      v13 = 0xb;
      break;
    case 9:
      v13 = 6;
    
  }
  v23 = CONCAT31(v23._1_3_,v13);
label_14130a:
  memset(&v18,0,0x14);
  memset(v19,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v19);
  v2 = v19[0];
  if (*(uint1 *)&a0[0x4d3] != v19[0]) {
    *(uint1 *)&a0[0x4d3] = v19[0];
    v4 = strlen((char *)v20);
    v18 = 1;
    if (v2 != 2) {
      if (v2 != 3) { // branch-flip
        v18 = 2;
        if (v2 != 4)
          v18 = 0;
      }
      else {
        v18 = v2;
      }
    }
    if ((v4 && v2) && (v4 <= 0xc)) {
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
        v9 = &((char *)&v21)[3];
        v22 = 1;
        v12 = &v22;
        v14 = 0;
        do {
          v9 = &v9[1];
          v14 += 1;
          v12 = &v12[1];
          *v12 = *v9;
        } while (v14 < v4);
        v11 = *a0;
        v15 = v4 + 2;
      }
      else {
        v8 = &((uint1 *)&v21)[3];
        v22 = 0x11;
        v10 = &v18;
        v14 = 0;
        do {
          v8 = &v8[1];
          v14 += 1;
          v10[3] = *v8;
          v10 = &v10[2];
        } while (v14 < v4);
        v11 = *a0;
        v15 = (v4 + 1) * 2;
      }
      v16 = *(code **)(v11 + 0x2c);
    }
    else {
      v16 = *(code **)(*a0 + 0x2c);
      v15 = 1;
    }
    (*v16)(a0,0xc5,&v18,v15);
  }
  if (2 <= v19[0]) {
    v23 = CONCAT31(v23._1_3_,5);
    __aeabi_idivmod(v21,0x3c);
    v18 = v5;
    v22 = __aeabi_idiv(v21,0x3c);
    v27[0] = __aeabi_idiv(v21,0xe10);
    v27[1] = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc3,&v18,4);
  }
  if (memcmp(&a0[0x469],&v23,8)) {
    memcpy(&a0[0x469],&v23,8);
    ((char *)a0)[0x119d] = 0;
  }
  if (((uint1 *)a0)[0x119d] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v23,8);
    ((char *)a0)[0x119d] = ((char *)a0)[0x119d] + '\x01';
    _Z5Sleepi(10);
  }
label_141468:
  if (v26 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanCheryAiRuize::SendID3 @ 0x141488
unsigned int CCanCheryAiRuize::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [68];
  char v5; // stack - 0x6c
  char v6 [79];
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v5,0,0x4e);
  memset(v4,0,0x44);
  memset(&v5,0,0x4e);
  memset(v4,0,0x44);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
    memcpy(v4,a2,0x32);
    _Z13UnicodeToUtf8PcS_h(v6,v4,0);
    v5 = 0x12;
  }
  else {
    _Z8ucsncpyhPcPKtj(v6,a2,0x10);
    v5 = 0x11;
  }
  if (a1) { // branch-flip
    if (a1 != 1) goto label_141518;
    v2 = 0x71;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0x70;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,&v5,0x33);
label_141518:
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanCheryAiRuize::SendID3Info @ 0x141530
unsigned int CCanCheryAiRuize::SendID3Info(void *a0)
{
  uint1 v1;
  unsigned long long v10;
  uint4 v2; // r0
  uint4 v3; // r0
  char v4; // r1
  char v5;
  char *v6;
  char v7 [40];
  char v8 [130];
  char v9 [262];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v2 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x4cf] != v2) {
    ((char *)a0)[0x1340] = 0;
    ((char *)a0)[0x1341] = 0;
    ((int4 *)a0)[0x4cf] = v2;
  }
  if (3 <= (uint4)(v2 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v3 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v3 < ((int4 *)a0)[0x4d1] + 300U)
    return 0;
  ((uint4 *)a0)[0x4d1] = v3;
  memset(v7,0,0x28);
  memset(v8,0,0x186);
  memset(v8,0,0x186);
  (*((code **)a0)[0x2d1])(v8);
  if ((memcmp((void *)((int4)a0 + 0x11b4),v8,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x9a1])) {
    memcpy((void *)((int4)a0 + 0x11b4),v8,0x186);
    ((char *)a0)[0x1341] = 0;
    ((char *)a0)[0x1340] = 0;
    ((unsigned short *)a0)[0x9a1] = ((unsigned short *)a0)[0x3e0];
  }
  v1 = ((uint1 *)a0)[0x1341];
  if (3 <= v1)
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1340],3);
  if (v4 != '\x01') { // branch-flip
    if (v4 == '\x02') {
      ((char *)a0)[0x1341] = v1 + 1;
      goto label_141610;
    }
    v5 = 0;
    v6 = v8;
  }
  else {
    v6 = v9;
    v5 = 1;
  }
  _ZN16CCanCheryAiRuize7SendID3EhPKt(a0,(uint1)v5,v6);
label_141610:
  *(char *)((int4)a0 + 0x1340) = *(char *)((int4)a0 + 0x1340) + '\x01';
  return 1;
}

