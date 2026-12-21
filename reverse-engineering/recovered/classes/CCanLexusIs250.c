// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLexusIs250::AudioSet @ 0x15c644
void CCanLexusIs250::AudioSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xef,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusIs250::RadioInfoSet @ 0x15c6f0
void CCanLexusIs250::RadioInfoSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x85,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusIs250::TouchKey @ 0x15c6cc
void CCanLexusIs250::TouchKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x91,a1,a2,a3);
  return;
}


// Function: CCanLexusIs250::Query @ 0x15c632
void CCanLexusIs250::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLexusIs250::AirKey @ 0x15c6fe
void CCanLexusIs250::AirKey(int4 *a0,int4 a1,unsigned int a2)
{
  unsigned int v1; // r2
  code *v2; // r4
  
  if (a1 == 1) {
    v2 = *(code **)(*a0 + 0x34);
    v1 = 0xa0;
    (*v2)(a0,0x83,v1,a2); // return-dupe
    return;
  }
  if (a1 == 2) {
    v2 = *(code **)(*a0 + 0x34);
    v1 = 0xa1;
    (*v2)(a0,0x83,v1,a2);
    return;
  }
  if (a1 == 3) {
    v2 = *(code **)(*a0 + 0x34);
    v1 = 0xa2;
    (*v2)(a0,0x83,v1,a2);
    return;
  }
  if (a1 == 4) {
    v2 = *(code **)(*a0 + 0x34);
    v1 = 0xa3;
    (*v2)(a0,0x83,v1,a2);
    return;
  }
  if (a1 != 5) { // branch-flip
    if (a1 != 6) { // branch-flip
      if (a1 != 7) { // branch-flip
        if (a1 != 8) { // branch-flip
          if (a1 != 9) {
            if (a1 != 10) { // branch-flip
              if (a1 != 0xb) { // branch-flip
                if (a1 != 0xc)
                  return;
                v2 = *(code **)(*a0 + 0x34);
                if (!a0[0x66]) {
                  (*v2)(a0,0x83,0xab,1);
                  return;
                }
                v1 = 0xab;
              }
              else {
                v2 = *(code **)(*a0 + 0x34);
                if (!a0[0x95]) {
                  v1 = 0xaa;
                  a2 = 1; // return-dupe
                  (*v2)(a0,0x83,v1,a2);
                  return;
                }
                v1 = 0xaa;
              }
            }
            else {
              v2 = *(code **)(*a0 + 0x34);
              if (!a0[0x67]) {
                v1 = 0xa9;
                a2 = 1;
                (*v2)(a0,0x83,v1,a2);
                return;
              }
              v1 = 0xa9;
            }
            a2 = 0; // return-dupe
            (*v2)(a0,0x83,v1,a2);
            return;
          }
          v1 = 0xa8;
          v2 = *(code **)(*a0 + 0x34);
        }
        else {
          v2 = *(code **)(*a0 + 0x34);
          if (a0[0x69]) {
            v1 = 0xa7;
            a2 = 0;
            (*v2)(a0,0x83,v1,a2);
            return;
          }
          v1 = 0xa7;
        }
      }
      else {
        v2 = *(code **)(*a0 + 0x34);
        if (a0[0x6c]) {
          v1 = 0xa6;
          a2 = 0;
          (*v2)(a0,0x83,v1,a2);
          return;
        }
        v1 = 0xa6;
      }
    }
    else {
      if (a0[0x65]) {
        v2 = *(code **)(*a0 + 0x34);
        v1 = 0xa5;
        a2 = 0;
        (*v2)(a0,0x83,v1,a2);
        return;
      }
      v2 = *(code **)(*a0 + 0x34);
      if (!a0[100]) {
        v1 = 0xa5;
        a2 = 2;
        (*v2)(a0,0x83,v1,a2);
        return;
      }
      v1 = 0xa5;
    }
  }
  else {
    v2 = *(code **)(*a0 + 0x34);
    if (a0[99]) {
      v1 = 0xa4;
      a2 = 0;
      (*v2)(a0,0x83,v1,a2);
      return;
    }
    v1 = 0xa4;
  }
  a2 = 1;
  (*v2)(a0,0x83,v1,a2);
  return;
}


// Function: CCanLexusIs250::AmpSet @ 0x15c6de
void CCanLexusIs250::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanLexusIs250::CCanLexusIs250 @ 0x15c248
unsigned int * CCanLexusIs250::CCanLexusIs250(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b150;
  _ZN4CCan10SetCanTypeEj(a0,0x73);
  memset(&a0[1000],0,8);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0xc);
  memset(&a0[0x3cd],0,0x38);
  memset(&a0[0x3db],0,0x28);
  ((char *)a0)[0xfa9] = 0;
  a0[0x3cc] = 0xff;
  return a0;
}


// Function: CCanLexusIs250::SendSourceInfo @ 0x15c654
unsigned int CCanLexusIs250::SendSourceInfo(void *a0) // warn: iteboolean: re-rolled 1 0/1 select diamond(s) to a boolean assignment in CCanLexusIs250::SendSourceInfo
{
  uint1 v1;
  char v2;
  unsigned int v3; // r0
  uint4 v4;
  uint4 v5; // r1
  unsigned long long v6;
  
  v3 = _ZN4CCan9GetBtInfoEv();
  v1 = ((uint1 *)a0)[0xbd0];
  v4 = (uint4)dat_25ae08;
  if (v4 != v1) {
    dat_25ae08 = v1;
    v3 = !((3 <= ((uint4)v1 - 2 & 0xff)) && (_Z13Can_GetUIModev(v3) == 0xc));
    _ZN14CCanLexusIs2508AudioSetEh(a0,v3);
    v4 = v5;
  }
  v6 = _Z13Can_GetUIModev(v4);
  if (((((uint4)v6 != (uint4)((uint1 *)a0)[0xfa8]) && (v2 = ((char *)a0)[0xbd0], v2 != '\x02')) && (v2 != '\x03')) && (v2 != '\x04')) {
    v2 = _Z13Can_GetUIModev((int4)((uint8)v6 >> 0x20));
    ((char *)a0)[0xfa8] = v2;
    _ZN14CCanLexusIs2508AudioSetEh(a0,v2 != '\f');
  }
  return 0;
}


// Function: CCanLexusIs250::Stop @ 0x15c1f8
unsigned int CCanLexusIs250::Stop(void)
{
  return 0;
}


// Function: CCanLexusIs250::Start @ 0x15c1fc
unsigned int CCanLexusIs250::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLexusIs250::~CCanLexusIs250 @ 0x15c218
unsigned int * CCanLexusIs250::~CCanLexusIs250(unsigned int *a0)
{
  *a0 = 0x24b150;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLexusIs250::~CCanLexusIs250 @ 0x15c234
unsigned int CCanLexusIs250::~CCanLexusIs250(unsigned int a0)
{
  _ZN14CCanLexusIs250D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLexusIs250::DealSWKey @ 0x15c2bc
void CCanLexusIs250::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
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
      case 9:
        v1 = 0x10004;
        break;
      case 10:
        v1 = 0x10054;
        break;
      case 0xb:
        _ZN4CCan8HandleACEv(a0); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanLexusIs250::Temp2Str @ 0x15c30c
void CCanLexusIs250::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r3
  uint4 v4; // r4
  float8 v5;
  
  if (a1) { // branch-flip
    v4 = ((uint4 *)a0)[0x77];
    v1 = (int4)a0 + 0x1fc;
  }
  else {
    v4 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 &= 0x7f;
  if (!v4) {
    v2 = 0x22c0a5;
    strcpy(v1,v2); // return-dupe
    return;
  }
  if (v4 == 0x1f) {
    v2 = 0x22c0a8;
    strcpy(v1,v2);
    return;
  }
  v3 = v4 - 1;
  if (0x24 <= v3) {
    v2 = 0x22c0ab;
    strcpy(v1,v2);
    return;
  }
  if (0x1c <= v3) { // branch-flip
    if (4 < v4 - 0x20)
      return;
    v5 = 14.0;
  }
  else {
    if (a2) {
      v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v4 + 0x3b) }).to;
      v2 = 0x22c0b6;
      sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
      return;
    }
    v5 = 15.5;
  }
  v2 = 0x22c0bc;
  v5 = v5 + (float8)(int8)(int4)v4 * 0.5;
  sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
  return;
}


// Function: CCanLexusIs250::DealAC @ 0x15c3c0
unsigned int CCanLexusIs250::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  unsigned int v2; // r3
  
  if (!memcmp(a1,(void *)((int4)a0 + 4000),5))
    return 0;
  memcpy((void *)((int4)a0 + 4000),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  v2 = 1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  v1 = (*a1 & 0x3f) >> 4;
  if (v1) {
    if (v1 != 1) {
      if (v1 == 2)
        ((unsigned int *)a0)[0x65] = 1;
      goto label_15c424;
    }
    v2 = 0;
  }
  ((unsigned int *)a0)[100] = v2;
label_15c424:
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x95] = (a1[4] & 0x3f) >> 5;
  _ZN14CCanLexusIs2508Temp2StrEii(a0,1,a1[4] & 1);
  _ZN14CCanLexusIs2508Temp2StrEii(a0,0,a1[4] & 1);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLexusIs250::DealVol @ 0x15c4ac
void CCanLexusIs250::DealVol(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  v2 = v1;
  ((uint4 *)a0)[0x3c8] = v2;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  if ((((uint1 *)a0)[0xfa9] != v2) && (((uint1 *)a0)[0xfa9] = v1, v2 == 1)) {
    _ZN4CCan7GotoWinEi(a0,0xd5); // tail-call
    return;
  }
  return;
}


// Function: CCanLexusIs250::DealAmp @ 0x15c4da
void CCanLexusIs250::DealAmp(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3db] = 1;
  ((unsigned int *)a0)[0x3dc] = 1;
  ((uint4 *)a0)[0x3dd] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3de] = *a1 & 0xf;
  ((uint4 *)a0)[0x3df] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3e0] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3e2] = (uint4)((a1[2] & 0xf) == 8);
  if (a1[3] <= 3)
    ((uint4 *)a0)[0x3e3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3e4] = (uint4)a1[4];
  return;
}


// Function: CCanLexusIs250::DealMedia @ 0x15c536
void CCanLexusIs250::DealMedia(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3ce] = 1;
  ((uint4 *)a0)[0x3cf] = (uint4)*a1;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3d1] = a1[1] & 0xf;
  ((int4 *)a0)[0x3d2] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[7];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[8];
  ((uint4 *)a0)[0x3d8] = a1[9] & 0xf;
  ((uint4 *)a0)[0x3d9] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x3da] = (a1[9] & 0x7f) >> 6;
  return;
}


// Function: CCanLexusIs250::DealAudio @ 0x15c5a0
void CCanLexusIs250::DealAudio(void *a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3ca] = 1;
  ((unsigned int *)a0)[0x3cb] = 1;
  v2 = *a1;
  if (((uint4 *)a0)[0x3cc] != v2) {
    ((uint4 *)a0)[0x3cc] = v2;
    v1 = 0xd1;
    if (v2)
      v1 = 0xd2;
    _ZN4CCan7GotoWinEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanLexusIs250::DealRadioArea @ 0x15c5c4
void CCanLexusIs250::DealRadioArea(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e5] = 1;
  ((unsigned int *)a0)[0x3e6] = 1;
  ((uint4 *)a0)[999] = (uint4)*a1;
  return;
}


// Function: CCanLexusIs250::HandleCanCmd @ 0x15c5d6
unsigned int CCanLexusIs250::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x32) {
    _ZN14CCanLexusIs25013DealRadioAreaEPh(a0,v2,a1,0x32,a3);
    return 0;
  }
  if (v1 <= 0x32) {
    if (v1 == 0x23) {
      _ZN14CCanLexusIs2506DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x31) {
      if (v1 != 0x20)
        return 0;
      _ZN14CCanLexusIs2509DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN14CCanLexusIs2507DealAmpEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x79) {
    _ZN14CCanLexusIs2507DealVolEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x78)
    return 0;
  if (v1 == 0x7b) {
    _ZN14CCanLexusIs2509DealAudioEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x7c)
    return 0;
  _ZN14CCanLexusIs2509DealMediaEPh(a0,v2);
  return 0;
}

