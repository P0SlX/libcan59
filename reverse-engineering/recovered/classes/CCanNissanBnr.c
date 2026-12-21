// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanBnr::AirCmd @ 0x1cf42c
void CCanNissanBnr::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xe0,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanBnr::CarSet @ 0x1cf172
void CCanNissanBnr::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanBnr::Query @ 0x1cf190
void CCanNissanBnr::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanBnr::SendCameraKey @ 0x1cf13c
void CCanNissanBnr::SendCameraKey(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,2,a1);
  return;
}


// Function: CCanNissanBnr::CCanNissanBnr @ 0x1ce9e4
unsigned int * CCanNissanBnr::CCanNissanBnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250250;
  _ZN4CCan10SetCanTypeEj(a0,0x151);
  _ZN4CCan13SetSubTypeMaxEj(a0,10);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d8] = 0;
  *(char *)&a0[0x3ed] = 0xff;
  ((char *)a0)[0xfb5] = 0xff;
  ((char *)a0)[0xf69] = 0;
  ((char *)a0)[0xf6a] = 0;
  a0[0x3eb] = 0;
  a0[0x3ec] = 0;
  memset((void *)((int4)a0 + 0xf61),0,8);
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3d2],0,0x18);
  memset((void *)((int4)a0 + 0xf6b),0,0x40);
  return a0;
}


// Function: CCanNissanBnr::Stop @ 0x1ce93e
unsigned int CCanNissanBnr::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanNissanBnr::Start @ 0x1ce948
int8 CCanNissanBnr::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint1 v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // r1
  code *v4; // r5
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v5 = a1;
  v6 = a2;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  v1 = _Z10Can_GetVolv(v2);
  v5._3_1_ = v1;
  if (_Z13Gan_IsVolMutev(v3))
    v5._3_1_ |= 0x80;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,(int4)&v5 + 3,1);
  _Z5Sleepi(10);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
    v4 = *(code **)(*a0 + 0x30);
    (*v4)(a0,0xe2,(uint1)_ZNK4CCan13GetCanSubTypeEv(a0));
    _Z5Sleepi(0x14);
  }
  return ZEXT48(a0) << 0x20;
}


// Function: CCanNissanBnr::~CCanNissanBnr @ 0x1ce9b4
unsigned int * CCanNissanBnr::~CCanNissanBnr(unsigned int *a0)
{
  *a0 = 0x250250;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanBnr::~CCanNissanBnr @ 0x1ce9d0
unsigned int CCanNissanBnr::~CCanNissanBnr(unsigned int a0)
{
  _ZN13CCanNissanBnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanBnr::DealKey @ 0x1cea74
unsigned long long CCanNissanBnr::DealKey(uint4 a0,uint4 a1,int4 a2) // ternary
{
  unsigned int v1; // r0
  bool v2;
  uint4 v3;
  
  if (a2 != 1) {
    v3 = a2 == 2;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,v3,a1,a2);
    v1 = 0;
    if (!a2) {
      if ((uint1)(*(char *)(a0 + 0xf60) - 1U) <= 0xfd)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10043);
      v1 = 0;
      *(char *)(a0 + 0xf60) = 0;
    }
    return CONCAT44(v3,v1); // return-dupe
  }
  v3 = a0;
  if (a1 != 0x60) { // branch-flip
    if (0x60 < a1) {
      if (a1 != 0x71) { // branch-flip
        if (0x72 <= a1) { // branch-flip
          if (a1 != 0x74) { // branch-flip
            if (0x75 <= a1) { // branch-flip
              if (a1 != 0x75) { // branch-flip
                if (a1 != 0x87) goto label_1ceb76;
                v1 = 0x10012;
              }
              else {
                v1 = 0x1005a;
              }
            }
            else if (a1 != 0x72) { // branch-flip
              if (a1 != 0x73) goto label_1ceb76;
              v1 = 0x10047;
            }
            else {
              v1 = 0x1001b;
            }
          }
          else {
            v1 = 0x10059;
          }
        }
        else if (a1 != 100) { // branch-flip
          if (a1 <= 100) {
            if (a1 == 0x62) goto label_1ceb52;
            goto label_1ceb76;
          }
          if (a1 != 0x66) {
            v2 = a1 == 0x70;
            goto label_1ceb04;
          }
          v1 = 0x10043;
        }
        else {
          v1 = 0x1003e;
        }
      }
      else {
label_1ceb62:
        v1 = 0x10023;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe
      v1 = 1;
      return CONCAT44(v3,v1);
    }
    if (a1 == 7) {
      v1 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      v1 = 1;
      return CONCAT44(v3,v1);
    }
    if (7 < a1) {
      if (a1 != 10) {
        if (0xb <= a1) { // branch-flip
          if (a1 == 0x15) goto label_1ceb62;
          v2 = a1 == 0x16;
label_1ceb04:
          if (v2) {
            v1 = 0x1002c;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            v1 = 1;
            return CONCAT44(v3,v1);
          }
        }
        else if (a1 == 9) {
          v1 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          v1 = 1;
          return CONCAT44(v3,v1);
        }
        goto label_1ceb76;
      }
      v1 = (_ZNK4CCan13GetCanSubTypeEv() != 10) ? 0x10004 : 0x10003; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      v1 = 1;
      return CONCAT44(v3,v1);
    }
    if (a1 == 2) {
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      v1 = 1;
      return CONCAT44(v3,v1);
    }
    if (3 <= a1) { // branch-flip
      if (a1 == 3) {
label_1ceb52:
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        v1 = 1;
        return CONCAT44(v3,v1);
      }
      if ((a1 == 4) && (!*(char *)(a0 + 0xf60)))
        *(char *)(a0 + 0xf60) = 1;
    }
    else if (a1 == 1) {
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      v1 = 1;
      return CONCAT44(v3,v1);
    }
  }
  else {
    v1 = 0x1003f;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
  }
label_1ceb76:
  v1 = 1;
  return CONCAT44(v3,v1);
}


// Function: CCanNissanBnr::DealMode @ 0x1cebc8
void CCanNissanBnr::DealMode(void *a0,char *a1) // return-dupe x2
{
  unsigned int v1; // r0
  
  if (((char *)a0)[0xf6a] == *a1)
    return;
  ((char *)a0)[0xf6a] = *a1;
  switch(*a1) {
    case 1:
      v1 = 1;
      break;
    case 2:
      v1 = 1;
      _Z14Can_SoToArmCmdiii(2,v1,0); // return-dupe, tail-call
      return;
    case 3:
      v1 = 0;
      _Z14Can_SoToArmCmdiii(2,v1,0);
      return;
    case 4:
      v1 = 4;
      break;
    case 5:
      v1 = 5;
      break;
    case 6:
      v1 = 6;
      break;
    case 7:
      v1 = 7;
      break;
    case 8:
      v1 = 8;
      break;
    case 9:
      v1 = 9;
      break;
    case 10:
      v1 = 10;
      break;
    case 0xb:
      v1 = 0x10018;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    case 0xc:
      v1 = 0x10057;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0xd:
      v1 = 0x1001b;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0xe:
      v1 = 0x1005b;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0xf:
      v1 = 0x10055;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x10:
      v1 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x11:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x12:
      v1 = 0x10004;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    default:
      return;
    
  }
  _Z14Can_TurnToModei(v1); // tail-call
  return;
}


// Function: CCanNissanBnr::DealBaseInfo @ 0x1cec8c
void CCanNissanBnr::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf69] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf69] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanBnr::DealSet @ 0x1cece2
void CCanNissanBnr::DealSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[2];
  ((uint4 *)a0)[0x3c9] = (uint4)a1[3];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[5];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[7];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[8];
  return;
}


// Function: CCanNissanBnr::DealTpmsInfo @ 0x1ced24
void CCanNissanBnr::DealTpmsInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  int4 v3;
  int4 v4; // r3
  
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  ((uint1 *)a0)[0xf4a] = *a1;
  v2 = a1;
  v3 = 0;
  do {
    v4 = v3 + 4;
    v1 = &v2[1];
    v2 = &v2[2];
    *(uint4 *)((int4)a0 + v3 + 0xf4c) = (uint4)*v2 + (uint4)*v1;
    v3 = v4;
  } while (v4 != 0x10);
  ((uint1 *)a0)[0xf5c] = a1[9];
  return;
}


// Function: CCanNissanBnr::DealEPS @ 0x1ced56
void CCanNissanBnr::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1641 <= v1) // branch-flip
    v2 = 0x1640;
  else {
    if (-0x1640 <= v1) goto label_1ceda0;
    v2 = 0xe9c0;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ceda0:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1640);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanBnr::CalcRadar @ 0x1cedd0
char CCanNissanBnr::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245cec);
  return 0;
}


// Function: CCanNissanBnr::DealRadar @ 0x1cede8
void CCanNissanBnr::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN13CCanNissanBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanNissanBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanNissanBnr9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanNissanBnr9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanBnr::Temp2Str @ 0x1cee38
void CCanNissanBnr::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0x7f) {
      sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanNissanBnr::DealAC @ 0x1cee8c
void CCanNissanBnr::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = a1[5];
  ((uint4 *)a0)[0x116] = v2;
  if (0x7e <= v2 + 0x27) // branch-flip
    v3 = -1000;
  else {
    v3 = v2 * 10;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((int4 *)a0)[0x84] = ((int4)((uint4)a1[4] << 0x19) >> 0x1f) + 1;
  ((uint4 *)a0)[0xa7] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  _ZN13CCanNissanBnr8Temp2StrEi(a0,1);
  _ZN13CCanNissanBnr8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf61),a1,5)) && (memcpy((void *)((int4)a0 + 0xf61),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanBnr::DealDriveInfo @ 0x1cefc8
void CCanNissanBnr::DealDriveInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x15] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x13] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[4] + ((uint4)a1[5] + (uint4)a1[6] * 0x100) * 0x100;
  return;
}


// Function: CCanNissanBnr::DealVer @ 0x1ceff6
void CCanNissanBnr::DealVer(void *a0,int4 a1)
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


// Function: CCanNissanBnr::HandleCanCmd @ 0x1cf044
unsigned int CCanNissanBnr::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  unsigned int v2; // r2
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN13CCanNissanBnr7DealEPSEPh(a0,(int4)a1 + 3,a2,0x29,a3);
    return 1;
  }
  if (v1 <= 0x29) {
    if (v1 != 0x22) { // branch-flip
      if (v1 <= 0x22) {
        if (v1 == 0x20) {
          _ZN13CCanNissanBnr7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 1;
        }
        if (v1 != 0x21)
          return 1;
        _ZN13CCanNissanBnr6DealACEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (v1 != 0x23) {
        if (v1 != 0x24)
          return 1;
        _ZN13CCanNissanBnr12DealBaseInfoEPh(a0,(int4)a1 + 3);
        return 1;
      }
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN13CCanNissanBnr9DealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 1;
  }
  if (v1 == 0x70) {
    _ZN13CCanNissanBnr12DealTpmsInfoEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (0x70 < v1) {
    if (v1 == 0x71) {
      _ZN13CCanNissanBnr13DealDriveInfoEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 != 0x93)
      return 1;
    _ZN13CCanNissanBnr7DealSetEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 == 0x2f) {
    _ZN13CCanNissanBnr8DealModeEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 != 0x30)
    return 1;
  _ZN13CCanNissanBnr7DealVerEPh(a0,(int4)a1 + 3);
  return 1;
}


// Function: CCanNissanBnr::SendTime @ 0x1cf0e0
bool CCanNissanBnr::SendTime(int4 *a0,unsigned int a1)
{
  uint4 v1; // r0
  uint4 v2; // r3
  char v3 [8];
  char v4; // stack - 0x24
  char v5; // stack - 0x23
  char v6; // stack - 0x22
  char v7; // stack - 0x21
  char v8; // stack - 0x18
  char v9; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  v2 = a0[0x3ec];
  if (v2 + 800U < v1) {
    a0[0x3ec] = v1;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4 = 1;
    ((char *)a0)[0xfb5] = v9;
    v6 = v9;
    v7 = 0;
    *(char *)&a0[0x3ed] = v8;
    v5 = v8;
    (**(code **)(*a0 + 0x2c))(a0,0xc6,&v4,4);
  }
  return v2 + 800U < v1;
}


// Function: CCanNissanBnr::CalcKeyCnt @ 0x1cf14c
void CCanNissanBnr::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf60] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf60] + 1, ((uint1 *)a0)[0xf60] = v1, 9 <= v1)) {
    ((char *)a0)[0xf60] = 0xff;
    _ZN13CCanNissanBnr13SendCameraKeyEh(a0,1); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanBnr::QueryEPS @ 0x1cf1aa
void CCanNissanBnr::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanNissanBnr5QueryEh(a0,0x29); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanBnr::SendSourceInfo @ 0x1cf1e8
unsigned int CCanNissanBnr::SendSourceInfo(int4 *a0) // ternary
{
  int4 *v1;
  int4 v10;
  char v11;
  char v12 [48]; // stack - 0x4c
  unsigned int v13; // stack - 0x54
  unsigned long long v14;
  unsigned int v15; // stack - 0x50
  int4 v16; // stack - 0x1c
  int4 v2;
  unsigned int v3; // r0
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r1
  uint4 v7;
  char *v8;
  char v9; // r3
  
  v1 = dat_252818;
  v16 = *dat_252818;
  _ZN13CCanNissanBnr10CalcKeyCntEv(a0);
  _ZN13CCanNissanBnr8QueryEPSEv(a0);
  v10 = dat_25ae50;
  v14 = _Z13Gan_IsVolMutev(v4);
  v2 = dat_25ae54;
  v3 = (unsigned int)((uint8)v14 >> 0x20);
  if (v10 != (int4)v14) { // branch-flip
label_1cf21a:
    v14 = _Z13Can_IsVolShowv(v3);
    if ((int4)v14) {
      v14 = _Z10Can_GetVolv((int4)((uint8)v14 >> 0x20));
      dat_25ae54 = (int4)v14;
      v14 = _Z13Gan_IsVolMutev((int4)((uint8)v14 >> 0x20));
      dat_25ae50 = (int4)v14;
      *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v14 >> 0x20));
      if (_Z13Gan_IsVolMutev(v5))
        *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
      (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
      _Z5Sleepi(2);
    }
  }
  else {
    v14 = _Z10Can_GetVolv(v3);
    v3 = (unsigned int)((uint8)v14 >> 0x20);
    if (v2 != (int4)v14) goto label_1cf21a;
  }
  v11 = '\0';
  _ZN4CCan9GetBtInfoEv(a0);
  v7 = (uint4)*(uint1 *)&a0[0x2f4] - 2 & 0xff;
  if (v7 <= 2)
    v11 = *(char *)(v7 + 0x245cf0);
  dat_25c04c = v11;
  memset(v12,0,0x30);
  memset(v12,0,0x30);
  v12[1] = 1;
  v7 = 0;
  v12[0] = v11;
  if (v11) {
    v7 = strlen((char *)&a0[0x2f6]);
    v8 = &v12[1];
    for (v10 = 0; v10 < (int4)v7; v10 = v10 + 1) {
      v8 = &v8[1];
      *v8 = ((char *)a0)[v10 + 0xbd8];
    }
  }
  if (memcmp((void *)((int4)a0 + 0xf6b),v12,0x30)) {
    memcpy((void *)((int4)a0 + 0xf6b),v12,0x30);
    a0[0x3eb] = 0;
  }
  if (a0[0x3eb] <= 2) {
    a0[0x3eb] = a0[0x3eb] + 1;
    (**(code **)(*a0 + 0x2c))(a0,0xc5,v12,v7 + 2);
  }
  _ZN13CCanNissanBnr8SendTimeEv(a0);
  v13 = 0;
  v15 = 0;
  v3 = _Z13Can_GetUIModev(v6);
  switch(v3) {
    case 1:
      v13 = CONCAT22(v13._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v9 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v13._0_3_ = CONCAT12(v9,(unsigned short)v13);
      v13 = CONCAT13((char)a0[0x32b],(undefined3)v13);
      v15._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1cf3f8;
    case 2:
      v13 = CONCAT22(v13._2_2_,0x1002);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_1cf3f8;
      if (a0[0x1ef]) {
        v13 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v13);
        v15 = CONCAT31(v15._1_3_,(char)((unsigned short *)a0)[0x3e1]);
      }
      goto label_1cf3c0;
    case 3:
    case 4:
      v13 = CONCAT22(v13._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_1cf3f8;
      if (a0[0x1ef]) {
        v13._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v13);
        v13 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v13);
      }
label_1cf3c0:
      if (a0[0x1f1]) {
        v15._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v15);
        v15._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v15);
        v15 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v15);
      }
      goto label_1cf3f8;
    case 5:
      v9 = 0xb;
      break;
    case 6:
    case 10:
      v9 = 3;
      break;
    default:
      v9 = 7;
      break;
    case 9:
      v9 = 6;
    
  }
  v13._0_2_ = CONCAT11(0x30,v9);
label_1cf3f8:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v13,8);
  if (v16 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}

