// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJACRefine::CarSet @ 0x131d34
void CCanJACRefine::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanJACRefine::AvmSet @ 0x131d46
void CCanJACRefine::AvmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x84,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanJACRefine::Query @ 0x131d54
void CCanJACRefine::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanJACRefine::RecordSet @ 0x131d66
void CCanJACRefine::RecordSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xa0,v1,6);
  return;
}


// Function: CCanJACRefine::ChargSet @ 0x131d9a
void CCanJACRefine::ChargSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x85,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanJACRefine::ChargTimeSet @ 0x131da8
void CCanJACRefine::ChargTimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x86,v1,6);
  return;
}


// Function: CCanJACRefine::CCanJACRefine @ 0x131158
unsigned int * CCanJACRefine::CCanJACRefine(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249010;
  _ZN4CCan10SetCanTypeEj(a0,0x1b);
  _ZN4CCan13SetSubTypeMaxEj(a0,7);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x406] = 0;
  memset((void *)((int4)a0 + 0x1019),0,8);
  memset((void *)((int4)a0 + 0x1021),0,8);
  ((char *)a0)[0x1021] = 0xff;
  a0[0x40b] = 0;
  a0[0x40c] = 0;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x18);
  memset(&a0[0x3d6],0,0x30);
  memset(&a0[0x3e2],0,0x14);
  memset(&a0[999],0,0x10);
  memset(&a0[0x3eb],0,0x10);
  memset(&a0[0x3ef],0,0x2c);
  memset(&a0[0x3fa],0,0x18);
  memset(&a0[0x400],0,0x18);
  return a0;
}


// Function: CCanJACRefine::DealTpmsWarn @ 0x131840
void CCanJACRefine::DealTpmsWarn(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  
  memset((void *)((int4)a0 + 0xf40),0,0x18);
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3d2] = (uint4)v1;
  v2 = a1[1];
  ((uint4 *)a0)[0x3d3] = (uint4)v2;
  v3 = a1[2];
  ((uint4 *)a0)[0x3d4] = (uint4)v3;
  v4 = a1[3];
  ((uint4 *)a0)[0x3d5] = (uint4)v4;
  if ((((3 <= (uint4)v1 - 1) && (3 <= (uint4)v2 - 1)) && (3 <= (uint4)v3 - 1)) && (3 <= (uint4)v4 - 1)) {
    dat_25bbd8 = 0;
    return;
  }
  if (dat_25bbd8)
    return;
  dat_25bbd8 = 1;
  _ZN4CCan7GotoWinEi(a0,3,1,a3); // tail-call
  return;
}


// Function: CCanJACRefine::DealSetData @ 0x1318b8
void CCanJACRefine::DealSetData(void *a0,char *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  switch(*a1) {
    case 1:
      ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[1];
      return;
    case 2:
      ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
      return;
    case 3:
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    
  }
}


// Function: CCanJACRefine::DealSet2 @ 0x13192a
void CCanJACRefine::DealSet2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1000) = 1;
  *(unsigned int *)(a0 + 0x1004) = 1;
  *(uint4 *)(a0 + 0x1008) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x100c) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1010) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1014) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanJACRefine::DealAvmData @ 0x131952
void CCanJACRefine::DealAvmData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  ((uint4 *)a0)[0x3e4] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e5] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e6] = *a1 & 0xf;
  return;
}


// Function: CCanJACRefine::DealDriveData @ 0x13197c
void CCanJACRefine::DealDriveData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[999] = 1;
  ((unsigned int *)a0)[1000] = 1;
  ((uint4 *)a0)[0x3e9] = (uint4)*a1;
  ((uint4 *)a0)[0x3ea] = (uint4)a1[1];
  return;
}


// Function: CCanJACRefine::DealChargData @ 0x131994
void CCanJACRefine::DealChargData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ed] = (uint4)*a1;
  ((int4 *)a0)[0x3ee] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanJACRefine::DealPowerData @ 0x1319b2
void CCanJACRefine::DealPowerData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ef] = 1;
  ((unsigned int *)a0)[0x3f0] = 1;
  ((int4 *)a0)[0x3f1] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x3f2] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3f3] = (uint4)a1[5];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[6];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[7];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[8];
  ((uint4 *)a0)[0x3f7] = (uint4)a1[9];
  ((uint4 *)a0)[0x3f8] = (uint4)a1[10];
  ((uint4 *)a0)[0x3f9] = (uint4)a1[0xb];
  return;
}


// Function: CCanJACRefine::DealRecordData @ 0x131a06
void CCanJACRefine::DealRecordData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fa] = 1;
  ((unsigned int *)a0)[0x3fb] = 1;
  ((uint4 *)a0)[0x3fc] = (uint4)*a1;
  ((uint4 *)a0)[0x3fd] = a1[1] & 1;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3ff] = (a1[1] & 7) >> 2;
  return;
}


// Function: CCanJACRefine::DealVer @ 0x131a36
void CCanJACRefine::DealVer(void *a0,int4 a1)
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


// Function: CCanJACRefine::HandleCanCmd @ 0x131a84
unsigned int CCanJACRefine::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x39) {
    _ZN13CCanJACRefine12DealTpmsWarnEPh(a0,v2,a1,0x39,a3);
    return 0;
  }
  if (0x39 < v1) {
    if (v1 == 0x3d) {
      _ZN13CCanJACRefine13DealChargDataEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x3d) {
      if (v1 == 0x3b) {
        _ZN13CCanJACRefine11DealAvmDataEPh(a0,v2);
        return 0;
      }
      if (v1 <= 0x3b) {
        _ZN13CCanJACRefine11DealSetDataEPh(a0,v2);
        return 0;
      }
      _ZN13CCanJACRefine13DealDriveDataEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x40) {
      _ZN13CCanJACRefine8DealSet2EPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x40) {
      if (v1 != 0x3e)
        return 0;
      _ZN13CCanJACRefine13DealPowerDataEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x50) {
      _ZN13CCanJACRefine14DealRecordDataEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN13CCanJACRefine7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 0x11) {
        _ZN13CCanJACRefine6DealACEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x21) {
        if (v1 != 2)
          return 0;
        _ZN13CCanJACRefine8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      _ZN13CCanJACRefine9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 == 0x28) {
      _ZN13CCanJACRefine12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (0x28 < v1) {
      if (v1 == 0x30) {
        _ZN13CCanJACRefine7DealEPSEPh();
        return 0;
      }
      if (v1 != 0x38)
        return 0;
      _ZN13CCanJACRefine7DealPmsEPh(a0,v2,0x38);
      return 0;
    }
    if (v1 != 0x23)
      return 0;
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN13CCanJACRefine9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanJACRefine::SendTime @ 0x131b58
void CCanJACRefine::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  char v3 [2]; // stack - 0x2c
  unsigned int v4; // stack - 0x1c
  char v5; // stack - 0x2a
  char v6; // stack - 0x26
  char v7; // stack - 0x24
  char v8; // stack - 0x22
  unsigned int v9; // stack - 0x18
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x40b] + 500U < v2) {
    a0[0x40b] = v2;
    v4 = 0;
    v9 = 0;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4._0_2_ = CONCAT11(v5 << 4 | SUB21(v3._0_2_,1),SUB21(v3._0_2_,0));
    v4._0_3_ = CONCAT12(v6,(unsigned short)v4);
    v4 = CONCAT13(v7,(undefined3)v4);
    v9 = CONCAT31(v9._1_3_,v8);
    if (memcmp((void *)((int4)a0 + 0x1021),&v4,5)) {
      memcpy((void *)((int4)a0 + 0x1021),&v4,5);
      (**(code **)(*a0 + 0x2c))(a0,0x82,&v4,6);
    }
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanJACRefine::SendSrcInfo @ 0x131bf8
unsigned int CCanJACRefine::SendSrcInfo(int4 *a0)
{
  int4 *v1;
  char v2; // r0
  unsigned int v3; // r0
  uint4 v4; // r0
  unsigned int v5; // stack - 0x1c
  int4 *v6;
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v5 = 0;
  v7 = 0;
  v8 = *dat_252818;
  v6 = a0;
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      v5 = CONCAT31(v5._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v5._0_2_ = CONCAT11(3,(char)v5);
        v5 = (uint4)(uint2)v5;
      }
      else {
        v5._0_2_ = CONCAT11(1,(char)v5);
        v4 = __aeabi_uidiv(v4,10);
      }
      v5._0_3_ = CONCAT12((char)(v4 >> 8),(unsigned short)v5);
      v5 = CONCAT13((char)v4,(undefined3)v5);
      v7 = CONCAT31(v7._1_3_,((char *)a0)[0xca9]);
      goto label_131c8e;
    case 2:
      v2 = 2;
      break;
    case 3:
    case 4:
      v2 = 4;
      break;
    default:
      v5 = (uint4)v5._1_3_ << 8;
      goto label_131c8e;
    
  }
  v5 = CONCAT31(v5._1_3_,v2);
  _ZN4CCan12GetMediaInfoEv(a0);
  if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
    v7._0_2_ = CONCAT11(((char *)a0)[0x7c9],(char)v7);
    v7._0_3_ = CONCAT12(((char *)a0)[0x7ca],(unsigned short)v7);
  }
label_131c8e:
  v4 = _Z13Gan_IsVolMutev();
  if (v4) // branch-flip
    v2 = 2;
  else {
    v2 = 1;
  }
  v7 = CONCAT13(v2,(undefined3)v7);
  (**(code **)(*a0 + 0x2c))(a0,0x75,&v5,8,v6);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanJACRefine::SendCarType @ 0x131cc4
void CCanJACRefine::SendCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  code *v2; // r4
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x40c] + 1000U)
    return;
  v3 = CONCAT31(v3._1_3_,0x53);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)
      return;
    v3._0_2_ = CONCAT11(2,(char)v3);
    v2 = *(code **)(*a0 + 0x2c);
  }
  else {
    v3._0_2_ = CONCAT11(1,(char)v3);
    v2 = *(code **)(*a0 + 0x2c);
  }
  (*v2)(a0,0xee,&v3,2,v4);
  return;
}


// Function: CCanJACRefine::SendSourceInfo @ 0x131d1c
unsigned int CCanJACRefine::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanJACRefine8SendTimeEv(a0);
  _ZN13CCanJACRefine11SendSrcInfoEv(a0);
  _ZN13CCanJACRefine11SendCarTypeEv(a0);
  return 0;
}


// Function: CCanJACRefine::Stop @ 0x1310e0
unsigned int CCanJACRefine::Stop(void)
{
  return 0;
}


// Function: CCanJACRefine::~CCanJACRefine @ 0x1310e4
unsigned int * CCanJACRefine::~CCanJACRefine(unsigned int *a0)
{
  *a0 = 0x249010;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJACRefine::~CCanJACRefine @ 0x131100
unsigned int CCanJACRefine::~CCanJACRefine(unsigned int a0)
{
  _ZN13CCanJACRefineD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJACRefine::Start @ 0x131112
unsigned int CCanJACRefine::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x3b,0,0x40,0x40,0x40,0x40,0x40,0x40);
  return 0;
}


// Function: CCanJACRefine::DealSWKey @ 0x131240
void CCanJACRefine::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x8
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  if (a1 == 0x82) {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)) {
      v1 = 0x10023; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    }
    v1 = 0x10043; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x82 < a1) {
    if (a1 == 0x88) {
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3))
        v1 = 0x10035;
      else {
        v1 = 0x10039;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x89 <= a1) { // branch-flip
      if (a1 == 0x8b) {
        v1 = 0x10001; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x8b < a1) {
        if (a1 != 0x8d) {
          if (a1 <= 0x8c) {
            v1 = 0x10002; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x8e)
            return;
          v1 = 0x10054; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1001b; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x89) {
        if (a1 != 0x8a)
          return;
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 != 0x85) {
        if (0x86 <= a1) { // branch-flip
          if (a1 == 0x86) {
            v1 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x87)
            return;
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)) {
            v1 = 0x10000; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else {
          if (a1 != 0x83) {
            if (a1 != 0x84)
              return;
            if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)) {
              v1 = 0x10034; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x10023;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) {
            v1 = 0x10044;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        v1 = 0x10055;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10003; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 != 10) { // branch-flip
    if (0xb <= a1) { // branch-flip
      if (a1 != 0x12) {
        if (0x12 < a1) {
          if (a1 == 0x80) {
            v1 = 0x10012;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x81)
            return;
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)) {
            v1 = 0x10047;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10034;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0xb) {
          v1 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0xc)
          return;
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 == 6) {
        v1 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 6) {
        if (a1 != 1) {
          if (a1 != 2)
            return;
          v1 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10001;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 7) {
        if (a1 != 9)
          return;
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
        v1 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10054;
  }
  else {
    _ZN4CCan9GetBtInfoEv();
    if (2 <= ((uint1 *)a0)[0xbd0]) {
      v1 = 0x10004;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10000;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanJACRefine::DealPKey @ 0x131444
void CCanJACRefine::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  int4 v1; // r1
  uint4 v2; // r1
  
  if (!a2)
    return;
  if (a1 != 2) { // branch-flip
    if (a1 != 3) { // branch-flip
      if (((a2 != 1) || (v2 = a1 - 1U & 0xff, 0xb <= v2)) || (v1 = *(int4 *)(v2 * 4 + 0x241e8c), v1 == 0xffff))
        return;
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanJACRefine::CalcRadar @ 0x131484
char CCanJACRefine::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x241eb8);
  return 0;
}


// Function: CCanJACRefine::DealRadar @ 0x1314a0
void CCanJACRefine::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN13CCanJACRefine9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanJACRefine9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanJACRefine9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanJACRefine9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanJACRefine::DealBaseInfo @ 0x1314f0
void CCanJACRefine::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x1018] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x1018] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanJACRefine::DealEPS @ 0x131548
void CCanJACRefine::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 12000;
  if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,12000,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJACRefine::Temp2Str @ 0x1315c8
void CCanJACRefine::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  char *v2; // r1
  unsigned int v3; // r3
  uint4 v4; // r4
  int4 v5; // r6
  float8 v6;
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((uint4 *)a0)[0x77];
  }
  else {
    v4 = ((uint4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) { // branch-flip
    if (!v4) {
      v1 = 0x22c0a5;
      strcpy(v5,v1); // return-dupe
      return;
    }
    if (v4 == 0x1e) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
    if (0x1f <= (int4)v4) {
      v1 = 0x22c0ab;
      strcpy(v5,v1);
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4) {
      v6 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v4) }).to;
      v2 = "Lev %d";
      sprintf(v5,v2,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20)); // return-dupe
      return;
    }
    v6 = 17.0;
  }
  else {
    if (v4 == 0x80) {
      v1 = 0x22c0a5;
      strcpy(v5,v1);
      return;
    }
    if (v4 == 0xa0) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
    v4 -= 0x80;
    if (0x21 <= v4) {
      v1 = 0x22c0ab;
      strcpy(v5,v1);
      return;
    }
    v6 = 16.0;
  }
  v2 = "%.1f℃";
  v6 = v6 + (float8)(int8)(int4)v4 * 0.5;
  sprintf(v5,v2,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
  return;
}


// Function: CCanJACRefine::DealAC @ 0x1316a8
void CCanJACRefine::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 *v2;
  unsigned int v3;
  unsigned int v4; // stack - 0x24
  unsigned int v5; // stack - 0x20
  int4 v6; // stack - 0x1c
  
  v2 = dat_252818;
  v6 = *dat_252818;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) goto label_131728;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_131728;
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
label_131728:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN13CCanJACRefine8Temp2StrEi(a0,1);
  _ZN13CCanJACRefine8Temp2StrEi(a0,0);
  v4 = 0;
  v5 = 0;
  memcpy(&v4,a1,5);
  if ((memcmp((void *)((int4)a0 + 0x1019),&v4,5)) && (memcpy((void *)((int4)a0 + 0x1019),&v4,5), ((int4 *)a0)[0x75]))
    _ZN4CCan8HandleACEv(a0);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfe <= a1[5]) // branch-flip
    v3 = 0xfffffc18;
  else {
    v3 = (unsigned int)(int8)(((float8)(int8)a1[5] - 40.0) * 10.0);
  }
  ((unsigned int *)a0)[0x116] = v3;
  if (v6 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanJACRefine::DealPms @ 0x1317f0
void CCanJACRefine::DealPms(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x28);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[6];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[7];
  return;
}

