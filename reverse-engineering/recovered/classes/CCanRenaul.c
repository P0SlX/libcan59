// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRenaul::Query @ 0x15d98a
void CCanRenaul::Query(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaul::CarSet @ 0x15d978
void CCanRenaul::CarSet(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaul::CCanRenaul @ 0x15d184
unsigned int * CCanRenaul::CCanRenaul(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b210;
  _ZN4CCan10SetCanTypeEj(a0,0x75);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d8] = 0;
  memset((void *)((int4)a0 + 0xf61),0,8);
  a0[0x3db] = 0;
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0x20);
  memset(&a0[0x3d1],0,0x10);
  memset(&a0[0x3d5],0,0xc);
  a0[0x3dc] = 0;
  return a0;
}


// Function: CCanRenaul::AmpSet @ 0x15da2e
void CCanRenaul::AmpSet(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaul::Stop @ 0x15d150
unsigned int CCanRenaul::Stop(void)
{
  return 0;
}


// Function: CCanRenaul::~CCanRenaul @ 0x15d154
unsigned int * CCanRenaul::~CCanRenaul(unsigned int *a0)
{
  *a0 = 0x24b210;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRenaul::~CCanRenaul @ 0x15d170
unsigned int CCanRenaul::~CCanRenaul(unsigned int a0)
{
  _ZN10CCanRenaulD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRenaul::DealSWKey @ 0x15d20c
void CCanRenaul::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x12
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  switch(a1) { // branch-flip
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
        return;
      }
      if (a1 == 0x42) {
        v1 = 0x10034;
        break;
      }
      if (a1 <= 0x42) {
        if (a1 != 9) { // branch-flip
          if (9 < a1) {
            if (a1 != 0x16) {
              if (0x16 < a1) {
                if (a1 != 0x40) { // branch-flip
                  if (a1 != 0x41)
                    return;
                  v1 = 0x10023;
                }
                else {
                  v1 = 0x10029;
                }
                break;
              }
              if (a1 == 0x13) {
                v1 = 0x1003e; // return-dupe
                break;
              }
              if (a1 != 0x14)
                return;
              v1 = 0x1003f; // return-dupe
              break;
            }
            v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
            if ((int4)v2 != 3) {
              v1 = 0x1002c;
              break;
            }
            _ZN4CCan9GetBtInfoEv(a0,(int4)((uint8)v2 >> 0x20));
            if (2 <= ((uint1 *)a0)[0xbd0]) {
              v1 = 0x10004;
              break;
            }
            v1 = 0x10044; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
            return;
          }
          if (a1 != 6) {
            if (a1 <= 6) {
              if (a1 != 1) { // branch-flip
                if (a1 != 2)
                  return;
                v1 = 0x10002;
              }
              else {
                v1 = 0x10001;
              }
              break;
            }
            if (a1 != 7) {
              if (a1 != 8)
                return;
              v1 = 0x10054;
              break;
            }
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
              v1 = 0x10005;
              break;
            }
            v1 = 0x10055; // return-dupe
            break;
          }
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
            _ZN4CCan9GetBtInfoEv(a0);
            if (((uint1 *)a0)[0xbd0] <= 1) {
              v1 = 0x10000; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
          }
          else {
            _ZN4CCan9GetBtInfoEv(a0);
            if (((uint1 *)a0)[0xbd0] <= 1) {
              v1 = 0x10043; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
          }
        }
        else {
          v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
          if ((int4)v2 == 2) {
            v1 = 0x10016;
            break;
          }
          if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v2 >> 0x20)) == 3) {
            v1 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4) {
            v1 = 0x1001b; // return-dupe
            break;
          }
        }
        v1 = 0x10003;
        break;
      }
      if (a1 == 0x48) {
        v1 = 0x10039;
        break;
      }
      if (a1 <= 0x48) {
        if (a1 == 0x45) {
          v1 = 0x1001c;
          break;
        }
        if (a1 <= 0x45) {
          if (a1 != 0x43) {
            if (a1 != 0x44)
              return;
            v1 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x46) {
          v1 = 0x10047;
          break;
        }
        if (a1 != 0x47)
          return;
        v1 = 0x10000;
        break;
      }
      if (a1 == 0x4b) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x4b < a1) {
        if (a1 != 0x4c) {
          if (a1 != 0x4d)
            return;
          v1 = 0x1003e;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1003f;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x49) {
        v1 = 0x10035;
        break;
      }
      if (a1 != 0x4a)
        return;
      v1 = 0x10043;
      break;
    case 3:
      if (!a2)
        return;
      v1 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 4:
      if (!a2)
        return;
      v1 = 0x10044;
      break;
    case 0x4e:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0x4f:
      v1 = 0x1005a;
      if (!a2)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanRenaul::DealAmpInfo @ 0x15d450
void CCanRenaul::DealAmpInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x1c9] = 1;
  ((unsigned int *)a0)[0x1ca] = 1;
  ((uint4 *)a0)[0x1d1] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x1cc] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0x1cd] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0x1ce] = (uint4)((uint1 *)a1)[4];
  ((uint4 *)a0)[0x1d0] = (uint4)((uint1 *)a1)[5];
  ((uint4 *)a0)[0x1cb] = (uint4)(((uint1 *)a1)[7] >> 7);
  ((uint4 *)a0)[0x1d3] = (((uint1 *)a1)[7] & 0x3f) >> 4;
  return;
}


// Function: CCanRenaul::DealBaseInfo @ 0x15d48c
void CCanRenaul::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x20] = 0xff;
  v1 = a1[1];
  if (0 <= (int4)((uint4)v1 << 0x1f)) { // branch-flip
    v2 = v1 & 2;
    if (v1 & 2) goto label_15d4ac;
  }
  else {
    v2 = 1;
  }
  ((uint4 *)a0)[0x20] = v2;
label_15d4ac:
  ((uint4 *)a0)[0x21] = (a1[1] & 7) >> 2;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf60] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf60] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  ((uint4 *)a0)[0x45] = (uint4)((uint1 *)a0)[0x43a];
  ((uint4 *)a0)[0x46] = (uint4)((uint1 *)a0)[0x43b];
  ((uint4 *)a0)[0x47] = (uint4)((uint1 *)a0)[0x43c];
  ((uint4 *)a0)[0x48] = (uint4)((uint1 *)a0)[0x43d];
  ((uint4 *)a0)[0x49] = (uint4)((uint1 *)a0)[0x43e];
  ((uint4 *)a0)[0x4a] = (uint4)((uint1 *)a0)[0x43f];
  return;
}


// Function: CCanRenaul::DealOutTemp @ 0x15d54c
void CCanRenaul::DealOutTemp(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2;
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  v2 = (v1 & 0x7f) * 5;
  ((int4 *)a0)[0x116] = v2;
  if ((char)*a1 <= '\xff') {
    if (v2 != 400) // branch-flip
      v2 = (v1 & 0x7f) * -5;
    else {
      v2 = -1000;
    }
    ((int4 *)a0)[0x116] = v2;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
  }
  ((uint4 *)a0)[0x4b] = (uint4)*a1;
  return;
}


// Function: CCanRenaul::DealEPS @ 0x15d5ac
void CCanRenaul::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1701 <= v1) // branch-flip
    v2 = 0x1700;
  else {
    if (-0x1700 <= v1) goto label_15d5f6;
    v2 = 0xe900;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_15d5f6:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1700);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRenaul::DealCarSet @ 0x15d624
void CCanRenaul::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 3) >> 1;
  return;
}


// Function: CCanRenaul::DealLang @ 0x15d63a
void CCanRenaul::DealLang(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = (uint4)*a1;
  return;
}


// Function: CCanRenaul::DealDriveInfo @ 0x15d64c
void CCanRenaul::DealDriveInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  int4 v4; // r2
  int4 v5; // r3
  int4 v6; // r4
  int4 v7; // r5
  uint4 v8; // r7
  
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  v8 = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cb] = v8;
  v1 = *a1;
  ((uint4 *)a0)[0x3cc] = v1 & 3;
  v7 = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3cd] = v7;
  v6 = (uint4)a1[5] + ((uint4)a1[4] + (uint4)a1[3] * 0x100) * 0x100;
  ((int4 *)a0)[0x3ce] = v6;
  v4 = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3cf] = v4;
  v3 = a1[8];
  v2 = a1[9];
  ((uint4 *)a0)[0x17] = v8;
  v5 = (uint4)v2 + (uint4)v3 * 0x100;
  ((uint4 *)a0)[0x12] = v1 & 3;
  ((int4 *)a0)[0x3d0] = v5;
  ((int4 *)a0)[0x13] = v7;
  ((int4 *)a0)[0x16] = v6;
  ((int4 *)a0)[0x14] = v4;
  ((int4 *)a0)[0x2f] = v5;
  return;
}


// Function: CCanRenaul::DealAvmInfo @ 0x15d6b4
void CCanRenaul::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)*a1;
  ((uint4 *)a0)[0x3d4] = (uint4)a1[1];
  return;
}


// Function: CCanRenaul::Temp2Str @ 0x15d6d0
void CCanRenaul::Temp2Str(void *a0,int4 a1)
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
    if (v4 != 0xff) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x15d726;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x15d734;
      }
      sprintf(v3,v1 + 0xce988,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanRenaul::DealAC @ 0x15d760
void CCanRenaul::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanRenaul8Temp2StrEi(a0,1);
  _ZN10CCanRenaul8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  if (memcmp((void *)((int4)a0 + 0xf61),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf61),a1,5);
    if (((int4 *)a0)[0x62]) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanRenaul::CalcRadar @ 0x15d838
char CCanRenaul::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242704);
  return 0;
}


// Function: CCanRenaul::DealRadar @ 0x15d850
void CCanRenaul::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanRenaul9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanRenaul9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanRenaul9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanRenaul9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRenaul::DealVer @ 0x15d8aa
void CCanRenaul::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanRenaul::HandleCanCmd @ 0x15d8e2
unsigned int CCanRenaul::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN10CCanRenaul10DealCarSetEPh(a0,v2,a1,0x25,a3);
    return 0;
  }
  if (0x25 < v1) {
    if (v1 == 0x30) {
      _ZN10CCanRenaul7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (0x30 < v1) {
      if (v1 == 0x38) {
        _ZN10CCanRenaul13DealDriveInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x94) {
        if (v1 != 0x33)
          return 0;
        _ZN10CCanRenaul8DealLangEPh(a0,v2);
        return 0;
      }
      _ZN10CCanRenaul11DealAvmInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x27) {
      _ZN10CCanRenaul11DealOutTempEPh(a0,v2,0x27);
      return 0;
    }
    if (v1 != 0x29)
      return 0;
    _ZN10CCanRenaul7DealEPSEPh();
    return 0;
  }
  if (v1 == 0x21) {
    _ZN10CCanRenaul6DealACEPh(a0,v2);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0x22) {
      _ZN10CCanRenaul9DealRadarEPhi(a0,v2,0);
      return 0;
    }
    if (v1 != 0x24)
      return 0;
    _ZN10CCanRenaul12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x17) {
    _ZN10CCanRenaul11DealAmpInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x20)
    return 0;
  _ZN10CCanRenaul9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanRenaul::QueryInfo @ 0x15d99c
unsigned int CCanRenaul::QueryInfo(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < ((int4 *)a0)[0x3dc] + 2000U)
    return 0;
  ((uint4 *)a0)[0x3dc] = v1;
  return _ZN10CCanRenaul5QueryEii(a0,0x38,0);
}


// Function: CCanRenaul::SendSourceInfo @ 0x15d9c4
unsigned int CCanRenaul::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanRenaul9QueryInfoEv(a0);
  return 0;
}


// Function: CCanRenaul::Start @ 0x15d9ce
unsigned int CCanRenaul::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN10CCanRenaul5QueryEii(a0,0x27,0);
  _Z5Sleepi(10);
  _ZN10CCanRenaul5QueryEii(a0,0x38,0);
  _Z5Sleepi(10);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x94,0,0xff,1,1,1,1,1);
  return 0;
}

