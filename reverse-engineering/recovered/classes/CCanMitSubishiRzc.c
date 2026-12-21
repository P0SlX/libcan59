// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMitSubishiRzc::AmpSet @ 0x1afcae
void CCanMitSubishiRzc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanMitSubishiRzc::AvmCtrl @ 0x1afc8e
void CCanMitSubishiRzc::AvmCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,199,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanMitSubishiRzc::Query @ 0x1afc9c
void CCanMitSubishiRzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanMitSubishiRzc::CarSet @ 0x1afd04
void CCanMitSubishiRzc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanMitSubishiRzc::CCanMitSubishiRzc @ 0x1af2e4
unsigned int * CCanMitSubishiRzc::CCanMitSubishiRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e810;
  _ZN4CCan10SetCanTypeEj(a0,0x109);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x18);
  memset(&a0[0x3d0],0,0x18);
  memset(&a0[0x3d6],0,0x88);
  memset(&a0[0x3f8],0,5);
  memset((void *)((int4)a0 + 0xfe5),0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanMitSubishiRzc::AirKey @ 0x1afd16
void CCanMitSubishiRzc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa8,a1,a2,a3);
  return;
}


// Function: CCanMitSubishiRzc::Stop @ 0x1af2ae
unsigned int CCanMitSubishiRzc::Stop(void)
{
  return 0;
}


// Function: CCanMitSubishiRzc::~CCanMitSubishiRzc @ 0x1af2b4
unsigned int * CCanMitSubishiRzc::~CCanMitSubishiRzc(unsigned int *a0)
{
  *a0 = 0x24e810;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMitSubishiRzc::~CCanMitSubishiRzc @ 0x1af2d0
unsigned int CCanMitSubishiRzc::~CCanMitSubishiRzc(unsigned int a0)
{
  _ZN17CCanMitSubishiRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMitSubishiRzc::DealSWKey @ 0x1af368
void CCanMitSubishiRzc::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x8
{
  unsigned int v1; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 0x83:
      v1 = 0x10002; // return-dupe
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      if (a1 == 0x15) {
        v1 = 0x10023;
        break;
      }
      if (0x15 < a1) {
        if (a1 != 0x89) { // branch-flip
          if (0x8a <= a1) { // branch-flip
            if (a1 != 0x8c) { // branch-flip
              if (0x8c <= a1) { // branch-flip
                if (a1 != 0x8e) { // branch-flip
                  if (0x8e <= a1) { // branch-flip
                    if (a1 != 0x8f)
                      return;
                    v1 = 0x1002d;
                  }
                  else {
                    v1 = 0x10055;
                  }
                }
                else {
                  v1 = 0x10039;
                }
              }
              else {
                v1 = 0x10047;
              }
            }
            else {
              v1 = 0x10035;
            }
          }
          else {
            if (a1 != 0x84) {
              if (0x84 < a1) {
                if (a1 != 0x87) { // branch-flip
                  if (a1 != 0x88)
                    return;
                  v1 = 0x1001c;
                }
                else {
                  v1 = 0x10034;
                }
                break;
              }
              if (a1 != 0x16) {
                if (a1 != 0x81)
                  return;
                v1 = 0x10012;
                break;
              }
            }
            v1 = 0x1002c;
          }
        }
        else {
          v1 = 0x1001b;
        }
        break;
      }
      if (a1 == 6) {
        v1 = 0x10044;
        break;
      }
      if (6 < a1) {
        if (a1 != 9) { // branch-flip
          if (10 <= a1) { // branch-flip
            if (a1 != 10) { // branch-flip
              if (a1 != 0x12)
                return;
              v1 = 0x10054;
            }
            else {
              v1 = 0x10004;
            }
          }
          else if (a1 != 7) { // branch-flip
            if (a1 != 8)
              return;
            v1 = 0x10000;
          }
          else {
            v1 = 0x10005;
          }
        }
        else {
          v1 = 0x10003;
        }
        break;
      }
      if (a1 == 3) {
        v1 = 0x1003f;
        break;
      }
      if (3 < a1) {
        if (a1 != 4) { // branch-flip
          if (a1 != 5)
            return;
          v1 = 0x10043;
        }
        else {
          v1 = 0x1003e;
        }
        break;
      }
      if (a1 != 1) {
        if (a1 != 2)
          return;
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
        return;
      }
      v1 = 0x10001; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x82:
      v1 = 0x10001;
      break;
    case 0x85:
      v1 = 0x10059;
      break;
    case 0x86:
      v1 = 0x1005a;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanMitSubishiRzc::DealAMPSta @ 0x1af4dc
void CCanMitSubishiRzc::DealAMPSta(void *a0,char *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x10);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((char *)a0)[0xf1e] = a1[4];
  ((char *)a0)[0xf1f] = a1[5];
  ((char *)a0)[0xf20] = a1[6];
  ((char *)a0)[0xf21] = a1[7];
  ((char *)a0)[0xf22] = a1[8];
  ((char *)a0)[0xf23] = a1[9];
  ((char *)a0)[0xf24] = a1[10];
  ((char *)a0)[0xf25] = a1[0xb];
  ((char *)a0)[0xf26] = a1[0xc];
  ((char *)a0)[0xf27] = a1[0xd];
  return;
}


// Function: CCanMitSubishiRzc::DealTouch @ 0x1af550
void CCanMitSubishiRzc::DealTouch(void *a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)*a1;
  ((uint4 *)a0)[0x3cc] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[2];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[3];
  v2 = a1[4];
  ((uint4 *)a0)[0x3cf] = v2;
  if (0xf <= v2) { // branch-flip
    if (v2 != 0x20) { // branch-flip
      if (0x21 <= v2) { // branch-flip
        if (v2 == 0x60) goto label_1af5be;
        if (v2 != 0x80) {
          if (v2 != 0x40) goto label_1af5cc;
          goto label_1af5b8;
        }
      }
      else if (1 < v2 - 0x11) goto label_1af5cc;
      v1 = 0x10043;
    }
    else {
label_1af5b2:
      v1 = 0x10047;
    }
  }
  else if (0xd <= v2) { // branch-flip
label_1af5be:
    v1 = 0x10023;
  }
  else {
    if (v2 <= 4) goto label_1af5cc;
    if (v2 < 7) goto label_1af5b2;
    if (1 < v2 - 9) goto label_1af5cc;
label_1af5b8:
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_1af5cc:
  if (!memcmp((void *)((int4)a0 + 0xfe0),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xfe0),a1,5);
  _ZN4CCan7GotoWinEi(a0,0xde); // tail-call
  return;
}


// Function: CCanMitSubishiRzc::DealFuleInfo @ 0x1af604
void CCanMitSubishiRzc::DealFuleInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf40] = 1;
  ((char *)a0)[0xf41] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)*a1;
  ((int4 *)a0)[0x3d2] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d3] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3d4] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3d5] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanMitSubishiRzc::DealSetInfo @ 0x1af646
void CCanMitSubishiRzc::DealSetInfo(void *a0,char *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  switch(*a1) {
    case 0:
      ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[1];
      return;
    case 1:
      ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
      return;
    case 2:
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[1];
      return;
    case 3:
      ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((uint4 *)a0)[0x3e2] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((uint4 *)a0)[0x3e3] = (uint4)(uint1)a1[1];
      return;
    case 0xc:
      ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[1];
      return;
    case 0xd:
      ((uint4 *)a0)[0x3e5] = (uint4)(uint1)a1[1];
      return;
    case 0xe:
      ((uint4 *)a0)[0x3e6] = (uint4)(uint1)a1[1];
      return;
    case 0xf:
      ((uint4 *)a0)[999] = (uint4)(uint1)a1[1];
      return;
    case 0x10:
      ((uint4 *)a0)[1000] = (uint4)(uint1)a1[1];
      return;
    case 0x11:
      ((uint4 *)a0)[0x3e9] = (uint4)(uint1)a1[1];
      return;
    case 0x12:
      ((uint4 *)a0)[0x3ea] = (uint4)(uint1)a1[1];
      return;
    case 0x13:
      ((uint4 *)a0)[0x3eb] = (uint4)(uint1)a1[1];
      return;
    case 0x14:
      ((uint4 *)a0)[0x3ec] = (uint4)(uint1)a1[1];
      return;
    case 0x15:
      ((uint4 *)a0)[0x3ed] = (uint4)(uint1)a1[1];
      return;
    case 0x16:
      ((uint4 *)a0)[0x3ee] = (uint4)(uint1)a1[1];
      return;
    case 0x17:
      ((uint4 *)a0)[0x3ef] = (uint4)(uint1)a1[1];
      return;
    case 0x18:
      ((uint4 *)a0)[0x3f0] = (uint4)(uint1)a1[1];
      return;
    case 0x19:
      ((uint4 *)a0)[0x3f1] = (uint4)(uint1)a1[1];
      return;
    case 0x1a:
      ((uint4 *)a0)[0x3f2] = (uint4)(uint1)a1[1];
      return;
    case 0x1b:
      ((uint4 *)a0)[0x3f3] = (uint4)(uint1)a1[1];
      return;
    case 0x1c:
      ((uint4 *)a0)[0x3f4] = (uint4)(uint1)a1[1];
      return;
    case 0x1d:
      ((uint4 *)a0)[0x3f5] = (uint4)(uint1)a1[1];
      return;
    case 0x1e:
      ((uint4 *)a0)[0x3f6] = (uint4)(uint1)a1[1];
      return;
    case 0x1f:
      ((uint4 *)a0)[0x3f7] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    
  }
}


// Function: CCanMitSubishiRzc::CalcRadar @ 0x1af7a0
int4 CCanMitSubishiRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2450e8);
  return 0;
}


// Function: CCanMitSubishiRzc::DealRadar @ 0x1af7b8
void CCanMitSubishiRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN17CCanMitSubishiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN17CCanMitSubishiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN17CCanMitSubishiRzc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN17CCanMitSubishiRzc9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMitSubishiRzc::Temp2Str @ 0x1af808
void CCanMitSubishiRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2) { // branch-flip
      v3 = (int4)a0 + 0x204;
      v4 = ((int4 *)a0)[0x78];
    }
    else {
      v3 = (int4)a0 + 0x244;
      v4 = ((int4 *)a0)[0x90];
    }
  }
  else {
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  if (v4) { // branch-flip
    if (v4 != 0xff) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x1af86c;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x1af87a;
      }
      sprintf(v3,&((char *)0x7c842)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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


// Function: CCanMitSubishiRzc::DealAC @ 0x1af8a8
void CCanMitSubishiRzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xfe5),5))
    return;
  memcpy((void *)((int4)a0 + 0xfe5),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((unsigned int *)a0)[0xb2] = 1;
  ((uint4 *)a0)[0x66] = (v1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (*a1 & 7) >> 2;
  if ((*a1 & 3) == 2)
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  v1 = a1[1] & 0xf;
  if (a1[1] & 0xf) { // branch-flip
    if (v1 != 1) { // branch-flip
      if (v1 != 2) {
        if (v1 != 3) { // branch-flip
          if (v1 != 4) goto label_1af970;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1af970;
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
label_1af970:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN17CCanMitSubishiRzc8Temp2StrEh(a0,0);
  _ZN17CCanMitSubishiRzc8Temp2StrEh(a0,1);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanMitSubishiRzc::DealOutTemp @ 0x1af9a8
void CCanMitSubishiRzc::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r1
  uint4 v2; // r2
  int4 v3; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  v2 = (uint4)(int2)((uint2)a1[2] + (uint2)a1[1] * 0x100);
  ((uint4 *)a0)[0x116] = v2;
  v1 = 1 - v2;
  if (2 <= v2)
    v1 = 0;
  if (0x4c4 <= (int4)v2)
    v1 |= 1;
  v3 = v2 - 400;
  if (v1)
    v3 = -1000;
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanMitSubishiRzc::DealVer @ 0x1afa0c
void CCanMitSubishiRzc::DealVer(void *a0,int4 a1)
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


// Function: CCanMitSubishiRzc::HandleCanCmd @ 0x1afa5a
unsigned int CCanMitSubishiRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x40) {
        _ZN17CCanMitSubishiRzc12DealFuleInfoEPh(a0,v2,a1,0x40,a3);
        return 0;
      }
      if (0x40 < v1) {
        if (v1 == 0x50) {
          _ZN17CCanMitSubishiRzc11DealSetInfoEPh(a0,v2);
          return 0;
        }
        if (v1 != 0x7f)
          return 0;
        _ZN17CCanMitSubishiRzc7DealVerEPh(a0,v2,0x7f);
        return 0;
      }
      if (v1 == 0x25) {
        _ZN17CCanMitSubishiRzc9DealTouchEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x26)
        return 0;
      _ZN17CCanMitSubishiRzc11DealOutTempEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN17CCanMitSubishiRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x17)
        return 0;
      _ZN17CCanMitSubishiRzc10DealAMPStaEPh(a0,v2,0x17);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN17CCanMitSubishiRzc6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN17CCanMitSubishiRzc9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanMitSubishiRzc::SendSrcInfo @ 0x1afae0
void CCanMitSubishiRzc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x2
{
  uint1 v1;
  int4 v10; // stack - 0x14
  int4 *v2;
  uint4 v3; // r0
  char v4; // r3
  char v5; // stack - 0x28
  char v6; // stack - 0x27
  char v7; // stack - 0x26
  char v8; // stack - 0x25
  char v9; // stack - 0x24
  
  v2 = dat_252818;
  v10 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < dat_25bf64 + 1000) goto label_1afbd8;
  dat_25bf64 = v3;
  memset(&v5,0,0x14);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v5 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v7 = (char)a0[0x32b];
      v8 = (char)((uint4)a0[0x32b] >> 8);
      v9 = ((char *)a0)[0xca9];
      break;
    case 2:
    case 3:
    case 4:
      v5 = 8;
      goto label_1afb5c;
    case 5:
      v5 = 0xb;
label_1afb5c:
      v6 = 0x10;
      v7 = 0;
      break;
    default:
      v5 = 7;
    
  }
  _ZN4CCan9GetBtInfoEv(a0);
  v1 = *(uint1 *)&a0[0x2f4];
  if (2 <= v1) {
    memset(&v5,0,0x14);
    v5 = 5;
    v4 = 1;
    if (v1 != 2) { // branch-flip
      if (v1 != 3) { // branch-flip
        if (v1 == 4) {
          v4 = (dat_25ae35 != 2) ? 4 : 2; // branch-flip
          v6 = v4; // crossjump-dupe
        }
      }
      else {
        v6 = 3;
      }
    }
    else {
      v6 = v4;
    }
    v7 = 0x10;
    v8 = 0;
    dat_25ae35 = v1;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v5,5);
label_1afbd8:
  if (v10 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanMitSubishiRzc::SendTimer @ 0x1afbf8
void CCanMitSubishiRzc::SendTimer(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [20];
  char v3 [4];
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < dat_25bf68 + 2000)
    return;
  dat_25bf68 = v1;
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  (**(code **)(*a0 + 0x2c))(a0,200,v3,2);
  return;
}


// Function: CCanMitSubishiRzc::DealCarType @ 0x1afc48
void CCanMitSubishiRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  undefined3 v4; // stack - 0x13
  unsigned int v5; // stack - 0x10
  
  v4 = (undefined3)((uint4)a1 >> 8);
  v2 = CONCAT31(v4,0x60);
  v3 = a0;
  v5 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT11(v1 == 2,v2);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v2,2,v3);
  return;
}


// Function: CCanMitSubishiRzc::Start @ 0x1afc74
unsigned int CCanMitSubishiRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  _ZN17CCanMitSubishiRzc11DealCarTypeEv(a0);
  return 0;
}


// Function: CCanMitSubishiRzc::SendAmpInfo @ 0x1afcc0
unsigned int CCanMitSubishiRzc::SendAmpInfo(unsigned int a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < dat_25bf6c + 1000)
    return 0;
  dat_25bf6c = v1;
  return _ZN17CCanMitSubishiRzc6AmpSetEhh(a0,9,1);
}


// Function: CCanMitSubishiRzc::SendSourceInfo @ 0x1afcec
unsigned int CCanMitSubishiRzc::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanMitSubishiRzc11SendAmpInfoEv(a0);
  _ZN17CCanMitSubishiRzc9SendTimerEv(a0);
  _ZN17CCanMitSubishiRzc11SendSrcInfoEv(a0);
  return 0;
}

