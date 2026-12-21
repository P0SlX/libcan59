// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMG_GS::AC_SpeakSet @ 0x1310a8
void CCanMG_GS::AC_SpeakSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,3,a0);
  return;
}


// Function: CCanMG_GS::Avm_Set @ 0x131094
void CCanMG_GS::Avm_Set(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanMG_GS::Query @ 0x13104c
void CCanMG_GS::Query(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x90,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanMG_GS::AC_Set @ 0x13107c
void CCanMG_GS::AC_Set(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCanMG_GS::Car_Set @ 0x1310c4
void CCanMG_GS::Car_Set(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,3,a0);
  return;
}


// Function: CCanMG_GS::CCanMG_GS @ 0x1300ac
unsigned int * CCanMG_GS::CCanMG_GS(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248fb0;
  _ZN4CCan10SetCanTypeEj(a0,0x1a);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xf);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xfea] = 0;
  memset((void *)((int4)a0 + 0xfeb),0,8);
  a0[0x3fd] = 0;
  memset(&a0[0x3c8],0,0xe);
  memset((void *)((int4)a0 + 0xf2e),0,0x2c);
  memset((void *)((int4)a0 + 0xf5a),0,7);
  memset(&a0[0x3c6],0,8);
  memset((void *)((int4)a0 + 0xf61),0,3);
  memset(&a0[0x61],0,0x158);
  memset(&a0[0x3fe],0,8);
  memset(&a0[0x3d9],0,0x38);
  memset(&a0[999],0,6);
  memset((void *)((int4)a0 + 0xfa2),0,0x48);
  a0[0x400] = 0;
  a0[0x401] = 0;
  return a0;
}


// Function: CCanMG_GS::Stop @ 0x130076
unsigned int CCanMG_GS::Stop(void)
{
  return 0;
}


// Function: CCanMG_GS::~CCanMG_GS @ 0x13007c
unsigned int * CCanMG_GS::~CCanMG_GS(unsigned int *a0)
{
  *a0 = 0x248fb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMG_GS::~CCanMG_GS @ 0x130098
unsigned int CCanMG_GS::~CCanMG_GS(unsigned int a0)
{
  _ZN9CCanMG_GSD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMG_GS::DealSWKey @ 0x13018c
void CCanMG_GS::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x8
{
  unsigned int v1; // r1
  bool v2;
  
  if (a1 != 0x21) { // branch-flip
    if (0x22 <= a1) { // branch-flip
      if (a1 == 0x81) goto label_1301a6;
      v2 = a1 == 0x82;
    }
    else {
      v2 = a1 == 0x20;
    }
    if (v2) {
      if (!a2)
        return;
    }
    else {
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
        return;
      }
      if (a1 == 0x10) {
        v1 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
      if (0x10 < a1) {
        if (a1 == 0x15) {
          v1 = 0x10025;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x15) {
          if (a1 != 0x12) { // branch-flip
            if ((0x12 <= a1) && (a1 != 0x13)) {
              if (a1 != 0x14)
                return;
              _ZN4CCan7GotoWinEi(a0,0); // tail-call
              return;
            }
            v1 = 0x10047;
          }
          else {
            v1 = 0x10023;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x1f) {
          if (a1 <= 0x1f) {
            if (a1 != 0x16)
              return;
            v1 = 0x10000; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x32) {
            if (a1 != 0x80)
              return;
            v1 = 0x10012;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        v1 = 0x1001b;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 4) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (4 < a1) {
        if (a1 == 7) {
          v1 = 0x10005;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (8 <= a1) { // branch-flip
          if (a1 == 8) {
            v1 = 0x10040;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 9)
            return;
        }
        else {
          if (a1 != 6)
            return;
          _ZN4CCan9GetBtInfoEv(a0);
          if (((uint1 *)a0)[0xbd0] <= 1) {
            v1 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 2) {
        if (3 <= a1) {
          v1 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 1)
          return;
        v1 = 0x10001; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10002;
  }
  else {
label_1301a6:
    if (!a2)
      return;
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanMG_GS::Temp2Str @ 0x1302e0
void CCanMG_GS::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0xf) { // branch-flip
    if (v3 != 0x10) { // branch-flip
      if (v3) { // branch-flip
        if (v3 <= 0xf) {
          sprintf(v1,0x240246);
          return;
        }
        v2 = 0x22c0ab;
      }
      else {
        v2 = 0x22c0a5;
      }
    }
    else {
      v2 = 0x240315;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanMG_GS::DealAC @ 0x13033c
void CCanMG_GS::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3;
  
  v3 = 1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  if (6 <= ((int4 *)a0)[0x3bf]) { // branch-flip
    v1 = *a1;
    ((unsigned int *)a0)[100] = 0;
    v2 = (v1 & 7) >> 1;
    ((unsigned int *)a0)[0x65] = 0;
    if (!v2) goto label_130386;
    if (v2 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    v3 = (*a1 & 0x3f) >> 5;
label_130386:
    ((uint4 *)a0)[100] = v3;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 0xf) >> 3;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  ((unsigned int *)a0)[0x85] = 0;
  switch((int4)a1[1] >> 4) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1303de;
    case 2:
      goto label_1303de;
    case 3:
      ((unsigned int *)a0)[0x72] = 1;
label_1303de:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 0xf:
      ((unsigned int *)a0)[0x85] = 1;
    
  }
  ((unsigned int *)a0)[0x87] = 0;
  if ((a1[1] & 0xf) != 0xf) // branch-flip
    ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  else {
    ((unsigned int *)a0)[0x87] = 1;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
    if ((a1[1] & 0xf) == 0xf)
      ((unsigned int *)a0)[0x66] = 3;
    ((unsigned int *)a0)[0x76] = 8;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x6d] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6c] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x79] = (a1[3] & 0x1f) >> 3;
  ((uint4 *)a0)[0x7a] = (a1[3] & 7) >> 1;
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN9CCanMG_GS8Temp2StrEi(a0,1);
  _ZN9CCanMG_GS8Temp2StrEi(a0,0);
  if (9 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 8;
  v3 = ((uint4 *)a0)[0x3bf];
  if ((memcmp((void *)((int4)a0 + 0xfeb),a1,v3)) && (memcpy((void *)((int4)a0 + 0xfeb),a1,v3), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanMG_GS::DealRearAc @ 0x1304be
void CCanMG_GS::DealRearAc(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0xa1] = *a1 & 0xf;
  return;
}


// Function: CCanMG_GS::CalcRadar @ 0x1304d0
int4 CCanMG_GS::CalcRadar(unsigned int a0,int4 a1)
{
  if (7 <= (a1 - 1U & 0xffU))
    a1 = 0;
  return a1;
}


// Function: CCanMG_GS::DealRadar @ 0x1304de
void CCanMG_GS::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN9CCanMG_GS9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanMG_GS9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanMG_GS9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanMG_GS9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMG_GS::DealBaseInfo @ 0x13053e
void CCanMG_GS::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xfea] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xfea] = *a1 & 0xf8;
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) && ((((int2 *)a0)[0x21d] || (((int2 *)a0)[0x21e])))) {
      ((char *)a0)[0x43b] = 1;
      ((char *)a0)[0x43a] = 1;
      ((char *)a0)[0x43d] = 1;
      ((char *)a0)[0x43c] = 1;
    }
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMG_GS::DealOutTemp @ 0x1305c4
void CCanMG_GS::DealOutTemp(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  v1 = *a1 & 0x7f;
  if ((int4)((uint4)*a1 << 0x18) <= -1)
    v1 = -v1;
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0x7f <= (uint1)(v1 + 0x28))
    return;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (char)v1 * 10;
  return;
}


// Function: CCanMG_GS::DealTpms @ 0x130608
void CCanMG_GS::DealTpms(void *a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  void *v3;
  int4 v4; // r4
  
  ((char *)a0)[0xf64] = 1;
  ((char *)a0)[0xf65] = 1;
  v4 = 0;
  ((uint4 *)a0)[0x3da] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3db] = *a1 & 0xf;
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3dd] = a1[1] & 0xf;
  v2 = a1;
  v3 = a0;
  do {
    v4 += 1;
    ((uint4 *)v3)[0x3de] = (uint4)v2[2];
    v1 = &v2[6];
    v2 = &v2[1];
    ((uint4 *)v3)[0x3e2] = (uint4)*v1;
    v3 = &((char *)v3)[4];
  } while (v4 != 4);
  ((uint1 *)a0)[0xf98] = a1[10];
  return;
}


// Function: CCanMG_GS::DealJsmsInfo @ 0x13065c
void CCanMG_GS::DealJsmsInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf9c] = 1;
  ((char *)a0)[0xf9d] = 1;
  ((char *)a0)[0xf9e] = *a1;
  ((uint1 *)a0)[3999] = (uint1)a1[1] >> 6;
  ((uint1 *)a0)[4000] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xfa1] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  return;
}


// Function: CCanMG_GS::DealEPS @ 0x13068c
void CCanMG_GS::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned int v3; // r2
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  v3 = 0x1e32;
  ((char *)a0)[0x443] = v1;
  v2 = ((int2 *)a0)[0x221] + -0x7fbd;
  ((int2 *)a0)[0x221] = v2;
  if ((0x1e32 < v2) || (v3 = 0xffffe1ce, v2 <= -0x1e33))
    ((unsigned short *)a0)[0x221] = (int2)v3;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMG_GS::DealCarSet @ 0x130704
void CCanMG_GS::DealCarSet(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf20),0,0xe);
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint1 *)a0)[0xf22] = *a1 >> 7;
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf26] = a1[1] >> 7;
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf29] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf2a] = a1[2] >> 7;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = a1[2] & 0xf;
  return;
}


// Function: CCanMG_GS::DealCarSet1 @ 0x13079a
void CCanMG_GS::DealCarSet1(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf2e),0,0x2c);
  ((char *)a0)[0xf2e] = 1;
  ((char *)a0)[0xf2f] = 1;
  ((uint1 *)a0)[0xf30] = *a1 >> 7;
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf36] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf37] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf33] = a1[1] >> 7;
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf38] = a1[2] >> 7;
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf4c] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = a1[3] >> 7;
  ((uint1 *)a0)[0xf3b] = a1[4] >> 7;
  ((uint1 *)a0)[0xf4d] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf4e] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = a1[5];
  ((uint1 *)a0)[0xf40] = a1[6] >> 7;
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf44] = (uint1)(((uint4)a1[6] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf50] = (uint1)(((uint4)a1[6] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf45] = a1[7] >> 7;
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf51] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf52] = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf53] = (uint1)(((uint4)a1[7] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf54] = (uint1)(((uint4)a1[7] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf48] = a1[8] >> 7;
  ((uint1 *)a0)[0xf49] = (uint1)(((uint4)a1[8] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf4a] = (uint1)(((uint4)a1[8] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf4f] = (uint1)(((uint4)a1[8] << 0x1d) >> 0x1e);
  ((uint1 *)a0)[0xf4b] = a1[9];
  ((uint1 *)a0)[0xf55] = a1[10] >> 7;
  ((uint1 *)a0)[0xf56] = (uint1)(((uint4)a1[10] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf57] = (uint1)(((uint4)a1[10] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf58] = (uint1)(((uint4)a1[10] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf59] = a1[0xb];
  return;
}


// Function: CCanMG_GS::DealCarSet2 @ 0x130952
void CCanMG_GS::DealCarSet2(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf5a),0,7);
  ((char *)a0)[0xf5a] = 1;
  ((char *)a0)[0xf5b] = 1;
  ((uint1 *)a0)[0xf5c] = *a1 >> 7;
  ((uint1 *)a0)[0xf5d] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf5e] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf5f] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf60] = a1[1] >> 7;
  return;
}


// Function: CCanMG_GS::DealCarSet4 @ 0x1309a4
void CCanMG_GS::DealCarSet4(void *a0,char *a1) // return-dupe x13
{
  char v1;
  
  ((char *)a0)[0xfa2] = 1;
  ((char *)a0)[0xfa3] = 1;
  switch(*a1) {
    case 1:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfa4] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfa5] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfa6] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfa7] = a1[2];
          return;
        default:
          return;
        
      }
    case 2:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfa8] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfa9] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfaa] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfab] = a1[2];
          return;
        default:
          return;
        
      }
    case 3:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfac] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfad] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfae] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfaf] = a1[2];
          return;
        default:
          return;
        
      }
    case 4:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfb0] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfb1] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfb2] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfb3] = a1[2];
          return;
        case 5:
          ((char *)a0)[0xfda] = a1[2];
          return;
        default:
          return;
        
      }
    case 5:
      goto label_130aaa;
    case 6:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfb7] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfb8] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfb9] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfba] = a1[2];
          return;
        case 5:
          ((char *)a0)[0xfbb] = a1[2];
          return;
        case 6:
          ((char *)a0)[0xfbc] = a1[2];
          return;
        case 7:
          ((char *)a0)[0xfbd] = a1[2];
          return;
        case 8:
          ((char *)a0)[0xfbe] = a1[2];
          return;
        case 9:
          ((char *)a0)[0xfbf] = a1[2];
          return;
        case 10:
          ((char *)a0)[0xfc0] = a1[2];
          return;
        case 0xb:
          ((char *)a0)[0xfc1] = a1[2];
          return;
        case 0xc:
          ((char *)a0)[0xfc2] = a1[2];
          return;
        case 0xd:
          ((char *)a0)[0xfc3] = a1[2];
          return;
        case 0xe:
          ((char *)a0)[0xfc4] = a1[2];
          return;
        case 0xf:
          ((char *)a0)[0xfc5] = a1[2];
          return;
        case 0x10:
          ((char *)a0)[0xfc6] = a1[2];
          return;
        case 0x11:
          ((char *)a0)[0xfc7] = a1[2];
          return;
        case 0x12:
          ((char *)a0)[0xfc8] = a1[2];
          return;
        case 0x13:
          ((char *)a0)[0xfc9] = a1[2];
          return;
        case 0x14:
          ((char *)a0)[0xfca] = a1[2];
          return;
        case 0x15:
          ((char *)a0)[0xfcb] = a1[2];
          return;
        case 0x16:
          ((char *)a0)[0xfcc] = a1[2];
          return;
        case 0x17:
          ((char *)a0)[0xfe8] = a1[2];
          return;
        default:
          return;
        
      }
    case 7:
      if (a1[1] != '\x01')
        return;
      ((char *)a0)[0xfcd] = a1[2];
      return;
    case 8:
      if (a1[1] != '\x01')
        return;
      ((char *)a0)[0xfce] = a1[2];
      return;
    case 9:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfcf] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfd0] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfd1] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfd2] = a1[2];
          return;
        case 5:
          ((char *)a0)[0xfd3] = a1[2];
          return;
        case 6:
          ((char *)a0)[0xfd4] = a1[2];
          return;
        case 7:
          ((char *)a0)[0xfe9] = a1[2];
          return;
        default:
          return;
        
      }
    case 10:
      if (a1[1] != '\x01')
        return;
      ((char *)a0)[0xfd5] = a1[2];
      return;
    case 0xb:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfd6] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfd7] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfd8] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfd9] = a1[2];
          return;
        default:
          return;
        
      }
    case 0xc:
      ((char *)a0)[0xfdb] = a1[1];
      return;
    case 0xd:
      switch(a1[1]) {
        case 1:
          ((char *)a0)[0xfdc] = a1[2];
          return;
        case 2:
          ((char *)a0)[0xfdd] = a1[2];
          return;
        case 3:
          ((char *)a0)[0xfde] = a1[2];
          return;
        case 4:
          ((char *)a0)[0xfdf] = a1[2];
          return;
        case 5:
          ((char *)a0)[0xfe0] = a1[2];
          return;
        case 6:
          ((char *)a0)[0xfe1] = a1[2];
          return;
        case 7:
          ((char *)a0)[0xfe2] = a1[2];
          return;
        case 8:
          ((char *)a0)[0xfe3] = a1[2];
          return;
        case 9:
          ((char *)a0)[0xfe4] = a1[2];
          return;
        case 10:
          ((char *)a0)[0xfe5] = a1[2];
          return;
        case 0xb:
          ((char *)a0)[0xfe6] = a1[2];
          return;
        case 0xc:
          ((char *)a0)[0xfe7] = a1[2];
          return;
        default:
          return;
        
      }
    default:
      return;
    
  }
label_130aaa:
  v1 = a1[1];
  if (v1 == '\x02') {
    ((char *)a0)[0xfb5] = a1[2];
    return;
  }
  if (v1 != '\x03') {
    if (v1 != '\x01')
      return;
    ((char *)a0)[0xfb4] = a1[2];
    return;
  }
  ((char *)a0)[0xfb6] = a1[2];
  return;
}


// Function: CCanMG_GS::DealCarPm25 @ 0x130cda
void CCanMG_GS::DealCarPm25(void *a0,char *a1)
{
  ((char *)a0)[0xf61] = 1;
  ((char *)a0)[0xf62] = 1;
  ((char *)a0)[0xf63] = *a1;
  return;
}


// Function: CCanMG_GS::DealCarAvm @ 0x130cec
void CCanMG_GS::DealCarAvm(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,8);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = a1[1];
  return;
}


// Function: CCanMG_GS::DealVer @ 0x130d44
void CCanMG_GS::DealVer(void *a0,int4 a1)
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


// Function: CCanMG_GS::HandleCanCmd @ 0x130d92
unsigned int CCanMG_GS::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x39) { // branch-flip
    if (0x3a <= v1) { // branch-flip
      if (v1 != 0x43) { // branch-flip
        if (0x44 <= v1) { // branch-flip
          if (v1 != 0x52) { // branch-flip
            if (0x53 <= v1) { // branch-flip
              if (v1 != 0x53) { // branch-flip
                if (v1 == 0x7f)
                  _ZN9CCanMG_GS7DealVerEPh(a0,v2,0x7f);
              }
              else {
                _ZN9CCanMG_GS12DealJsmsInfoEPh(a0,v2);
              }
            }
            else if (v1 == 0x50)
              _ZN9CCanMG_GS10DealCarAvmEPh(a0,v2,0x50);
          }
          else {
            _ZN9CCanMG_GS8DealTpmsEPh(a0,v2);
          }
        }
        else if (v1 != 0x41) { // branch-flip
          if (0x42 <= v1) // branch-flip
            _ZN9CCanMG_GS11DealCarSet2EPh(a0,v2,v1);
          else if (v1 == 0x40)
            _ZN9CCanMG_GS10DealCarSetEPh(a0,v2,0x40);
        }
        else {
          _ZN9CCanMG_GS11DealCarSet1EPh(a0,v2,0x41);
        }
      }
      else {
        _ZN9CCanMG_GS11DealCarPm25EPh(a0,v2);
      }
    }
    else if (v1 != 0x22) { // branch-flip
      if (0x23 <= v1) { // branch-flip
        if (v1 != 0x27) { // branch-flip
          if (v1 != 0x29) { // branch-flip
            if (v1 == 0x24)
              _ZN9CCanMG_GS12DealBaseInfoEPh(a0,v2);
          }
          else {
            _ZN9CCanMG_GS7DealEPSEPh();
          }
        }
        else {
          _ZN9CCanMG_GS11DealOutTempEPh(a0,v2,0x27);
        }
      }
      else if (v1 != 0x20) { // branch-flip
        if (0x21 <= v1) // branch-flip
          _ZN9CCanMG_GS6DealACEPh(a0,v2,v1);
        else if (v1 == 0x11)
          _ZN9CCanMG_GS10DealRearAcEPh(a0,v2);
      }
      else {
        _ZN9CCanMG_GS9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN9CCanMG_GS9DealRadarEPh(a0,v2,0x22);
    }
  }
  else {
    _ZN9CCanMG_GS11DealCarSet4EPh(a0,v2,a1,0x39,a3);
  }
  return 0;
}


// Function: CCanMG_GS::CarTypeSet @ 0x130e54
void CCanMG_GS::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  code *v2; // r4
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
    v1 = 0x51;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) {
      v3._0_2_ = CONCAT11(2,v1); // return-dupe
      v2 = *(code **)(*a0 + 0x2c); // return-dupe
      (*v2)(a0,0xee,&v3,2,v4); // return-dupe
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
      v1 = 0x51;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
        v1 = 0x51;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8) {
            v1 = 0x50;
            v3._0_2_ = CONCAT11(2,v1);
            v2 = *(code **)(*a0 + 0x2c);
            (*v2)(a0,0xee,&v3,2,v4);
            return;
          }
          if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) {
            v1 = 0x50;
            v3 = CONCAT31(v3._1_3_,v1); // return-dupe
            v1 = 4;
            v3._0_2_ = CONCAT11(v1,(char)v3); // return-dupe
            v2 = *(code **)(*a0 + 0x2c);
            (*v2)(a0,0xee,&v3,2,v4);
            return;
          }
          if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) {
            v3 = CONCAT22(v3._2_2_,0x651);
            v2 = *(code **)(*a0 + 0x2c);
            (*v2)(a0,0xee,&v3,2,v4);
            return;
          }
          v1 = 0x51;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xd) {
              v1 = 0x50;
              v3 = CONCAT31(v3._1_3_,v1); // return-dupe
              v1 = 5;
              v3._0_2_ = CONCAT11(v1,(char)v3);
              v2 = *(code **)(*a0 + 0x2c);
              (*v2)(a0,0xee,&v3,2,v4);
              return;
            }
            if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xe) {
              v3 = CONCAT31(v3._1_3_,0x50);
              v1 = 6;
              v3._0_2_ = CONCAT11(v1,(char)v3);
              v2 = *(code **)(*a0 + 0x2c);
              (*v2)(a0,0xee,&v3,2,v4);
              return;
            }
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf)
              return;
            v1 = 0x50;
          }
          v3 = CONCAT31(v3._1_3_,v1);
          v1 = 7;
        }
        else {
          v3 = CONCAT31(v3._1_3_,v1);
          v1 = 5;
        }
      }
      else {
        v3 = CONCAT31(v3._1_3_,v1);
        v1 = 4;
      }
    }
    else {
      v3 = CONCAT31(v3._1_3_,0x51);
      v1 = 3;
    }
  }
  else {
    v3 = CONCAT31(v3._1_3_,0x51);
    v1 = 1;
  }
  v3._0_2_ = CONCAT11(v1,(char)v3);
  v2 = *(code **)(*a0 + 0x2c);
  (*v2)(a0,0xee,&v3,2,v4);
  return;
}


// Function: CCanMG_GS::Start @ 0x130f4c
unsigned int CCanMG_GS::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN9CCanMG_GS10CarTypeSetEv(a0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 8) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x50,0,1,1,1,1,1,1);
  return 0;
}


// Function: CCanMG_GS::DealCarType @ 0x130f9c
void CCanMG_GS::DealCarType(int4 a0)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv();
  if (*(int4 *)(a0 + 0x1004) + 0x9c4U < v1) {
    *(uint4 *)(a0 + 0x1004) = v1;
    _ZN9CCanMG_GS10CarTypeSetEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanMG_GS::SendSourceInfo @ 0x130fc4
unsigned int CCanMG_GS::SendSourceInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x2c
  char v4 [8]; // stack - 0x1c
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3fd] + 1000U < v2) {
    a0[0x3fd] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    if (2000 <= v3[0]) // branch-flip
      v4[0] = (char)v3[0] + '0';
    else {
      v4[0] = '\0';
    }
    (**(code **)(*a0 + 0x2c))(a0,0xa6,v4,5);
  }
  _ZN9CCanMG_GS11DealCarTypeEv(a0);
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanMG_GS::Query3 @ 0x131060
void CCanMG_GS::Query3(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,3,a0);
  return;
}

