// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB50_2016::Camera360Set @ 0x1480ee
void CCanB50_2016::Camera360Set(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,1,a0);
  return;
}


// Function: CCanB50_2016::AcKey @ 0x148102
void CCanB50_2016::AcKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  return;
}


// Function: CCanB50_2016::CCanB50_2016 @ 0x1476cc
unsigned int * CCanB50_2016::CCanB50_2016(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a180;
  _ZN4CCan10SetCanTypeEj(a0,0x47);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  memset((void *)((int4)a0 + 0xf1b),0,8);
  ((char *)a0)[0xf23] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,3);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanB50_2016::HandleCanCmd @ 0x147d46
unsigned int CCanB50_2016::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN12CCanB50_201610DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x30) {
      _ZN12CCanB50_20167DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x30) {
      if (v1 != 0x28)
        return 0;
      _ZN12CCanB50_201612DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x40) {
      _ZN12CCanB50_201610CameraModeEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN12CCanB50_20167DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN12CCanB50_20167_DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN12CCanB50_20168_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN12CCanB50_201613DealRearRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x23)
    return 0;
  _ZN12CCanB50_201613DealForeRadarEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanB50_2016::SendPhoneInfo @ 0x147dd4
unsigned int CCanB50_2016::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  uint1 v11 [196];
  uint1 v12;
  uint1 v13; // stack - 0xf3
  int4 v14; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  uint1 *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r6
  char v9; // stack - 0xf4
  
  v1 = dat_252818;
  v14 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(&v9,0,0x14);
    memset(&v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    if (v10[0] != 3) { // branch-flip
      if (v10[0] != 4) { // branch-flip
        if (v10[0] != 2) // branch-flip
          v13 |= 5;
        else {
          v13 |= 1;
        }
      }
      else {
        v13 |= 4;
      }
    }
    else {
      v13 |= 2;
    }
    (**(code **)(*a0 + 0x2c))(a0,0xc5,&v9,2);
    memset(&v9,0,0x14);
    v2 = strlen((char *)v11);
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v9 = 4;
      v5 = &v13;
      v6 = 0;
      do {
        v4 = &v4[1];
        v6 += 1;
        v5 = &v5[1];
        *v5 = *v4;
      } while (v6 < v2);
      v7 = v2 + 2;
      v8 = *(code **)(*a0 + 0x2c);
    }
    else {
      v8 = *(code **)(*a0 + 0x2c);
      v7 = 4;
    }
    v13 = 2;
    (*v8)(a0,0xca,&v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v14 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanB50_2016::SendHostInfo @ 0x147ee0
void CCanB50_2016::SendHostInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  int4 v2; // r0
  char *v3; // r1
  char v4; // r3
  unsigned int v5; // stack - 0x24
  unsigned long long v6;
  unsigned int v7; // stack - 0x20
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v6 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v6 <= 599) goto label_147ff2;
  v5 = 0;
  v7 = 0;
  v2 = _Z13Can_GetUIModev((int4)((uint8)v6 >> 0x20));
  switch(v2) {
    case 1:
      v5 = CONCAT31(v5._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v5._0_3_ = CONCAT12(v4,(unsigned short)v5);
      break;
    case 2:
    case 3:
    case 4:
      v4 = 8;
      goto label_147f3c;
    case 5:
      v4 = 0xb;
label_147f3c:
      v5 = CONCAT31(v5._1_3_,v4);
      break;
    default:
      v5 = (uint4)v5._1_3_ << 8;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v5,8);
  v7 = 0;
  v5 = 2;
  if (v2 != 1) { // branch-flip
    if ((1 <= v2) && (v2 <= 4)) {
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1f1]) {
        sprintf(&((char *)&v5)[1],"%02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
        goto label_147fe4;
      }
      v3 = "00:00";
    }
    else {
      v3 = "\t\t\t";
    }
    strcpy(&((char *)&v5)[1],v3);
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
      sprintf(&((char *)&v5)[1],"%d",a0[0x32b]);
    else {
      sprintf(&((char *)&v5)[1],"%.1f",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
    }
  }
label_147fe4:
  (**(code **)(*a0 + 0x2c))(a0,0x70,&v5,8);
label_147ff2:
  if (v8 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanB50_2016::TimeSet @ 0x148028
void CCanB50_2016::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  uint1 v2; // stack - 0x29
  int2 v3 [10]; // stack - 0x20
  char v4 [8]; // stack - 0x28
  unsigned long long v5;
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3c9] + 800U)
    return;
  v5 = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  a0[0x3c9] = (int4)v5;
  v2 = _Z10Can_GetVolv((int4)((uint8)v5 >> 0x20));
  if (_Z13Gan_IsVolMutev(v1))
    v2 |= 0x80;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&v2,1);
  _Z5Sleepi(0x32);
  memset(v3,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v4[0] = (char)v3[0] + '0';
  if (100 <= (uint2)(v3[0] - 2000U))
    v4[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v4,6);
  return;
}


// Function: CCanB50_2016::SendSourceInfo @ 0x1480d6
unsigned int CCanB50_2016::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanB50_201613SendPhoneInfoEv(a0);
  _ZN12CCanB50_201612SendHostInfoEv(a0);
  _ZN12CCanB50_20167TimeSetEv(a0);
  return 0;
}


// Function: CCanB50_2016::Stop @ 0x14766a
unsigned int CCanB50_2016::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanB50_2016::Start @ 0x147674
unsigned int CCanB50_2016::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z17Can_SendCan360Msghhhhhhhh(0x40,0,7,2,3,4,5,6);
  return 0;
}


// Function: CCanB50_2016::~CCanB50_2016 @ 0x14769c
unsigned int * CCanB50_2016::~CCanB50_2016(unsigned int *a0)
{
  *a0 = 0x24a180;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanB50_2016::~CCanB50_2016 @ 0x1476b8
unsigned int CCanB50_2016::~CCanB50_2016(unsigned int a0)
{
  _ZN12CCanB50_2016D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB50_2016::_DealKey @ 0x14772c
unsigned int CCanB50_2016::_DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x3
{
  uint1 v1;
  unsigned int v2;
  unsigned int v3; // r3
  unsigned long long v4;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return 0;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((int4)v4 != 3) {
        v2 = 0x10043;
        break;
      }
      _ZN4CCan9GetBtInfoEv(a0,(int4)((uint8)v4 >> 0x20));
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10003;
      v2 = 0x10043;
      goto label_147798;
    case 4:
      v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((int4)v4 != 3) {
        v2 = 0x10044;
        break;
      }
      _ZN4CCan9GetBtInfoEv(a0,(int4)((uint8)v4 >> 0x20));
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10004;
      v2 = 0x10044;
label_147798:
      if (2 <= v1)
        v2 = v3;
      break;
    default:
      return 0;
    case 6:
      v2 = 0x10000;
      break;
    case 7:
      v2 = 0x10005;
      break;
    case 9:
      v2 = 0x10003;
      break;
    case 10:
      v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((int4)v4 != 2) // branch-flip
        v2 = 0x10004;
      else {
        _ZN4CCan9GetBtInfoEv(a0,(int4)((uint8)v4 >> 0x20));
        if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
          v2 = 0x10004;
        else {
          v2 = 0x10000;
        }
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return 0;
}


// Function: CCanB50_2016::CameraMode @ 0x147800
void CCanB50_2016::CameraMode(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  return;
}


// Function: CCanB50_2016::Temp2Str @ 0x147814
void CCanB50_2016::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3;
  int4 v4; // r3
  float8 v5;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v3 &= 0x7f;
  v4 = ((uint4 *)a0)[0x77] << 0x18;
  if (0 <= v4) { // branch-flip
    if (v3) { // branch-flip
      if (v3 != 0x10) { // branch-flip
        if (v3 <= 0x10) {
          v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v4,v3 + 0x11) }).to;
          v2 = 0x240246;
          sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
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
  }
  else if (v3 != 0x71) { // branch-flip
    if (v3 != 0x72) { // branch-flip
      if (v3 <= 0x1c) {
        v2 = 0x22c0bc;
        v5 = (float8)(int8)(int4)v3 * 0.5 + 18.0;
        sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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


// Function: CCanB50_2016::_DealAC @ 0x1478bc
unsigned int CCanB50_2016::_DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf1b),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf1b),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6d] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  if ((*a1 & 0x3f) >> 4 == 1)
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_14796c;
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
label_14796c:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN12CCanB50_20168Temp2StrEi(a0,1);
  _ZN12CCanB50_20168Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x75])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanB50_2016::CalcRadar @ 0x1479a4
char CCanB50_2016::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242264);
  return 0;
}


// Function: CCanB50_2016::DealForeRadar @ 0x1479bc
void CCanB50_2016::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanB50_2016::DealRearRadar @ 0x147a1c
void CCanB50_2016::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanB50_20169CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanB50_2016::DealPanKey @ 0x147a7c
void CCanB50_2016::DealPanKey(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe, ternary
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 2:
      v1 = 0x10001;
      if (!a2)
        return;
      break;
    case 3:
      v1 = 0x10002;
      if (!a2)
        return;
      break;
    default:
      if (a2 != 1)
        return;
      switch(a1) {
        case 1:
          v1 = 0x10012;
          break;
        default:
          return;
        case 4:
          v1 = 0x10000;
          break;
        case 5:
          v1 = 0x1002d;
          break;
        case 6:
          v1 = 0x10043;
          break;
        case 7:
          v1 = 0x10044;
          break;
        case 8:
        case 0x19:
          v1 = 0x1001c;
          break;
        case 0xb:
          v1 = 0x10007;
          break;
        case 0xc:
          v1 = 0x10008;
          break;
        case 0xd:
          v1 = 0x10009;
          break;
        case 0xe:
          v1 = 0x1000a;
          break;
        case 0xf:
          v1 = 0x1000b;
          break;
        case 0x10:
          v1 = 0x1000c;
          break;
        case 0x11:
          v1 = 0x1003f;
          break;
        case 0x12:
          v1 = 0x1003e;
          break;
        case 0x13:
          v1 = 0x10034;
          break;
        case 0x14:
        case 0x22:
          v1 = 0x10057;
          break;
        case 0x15:
          v1 = 0x10042;
          break;
        case 0x16:
          v1 = 0x10041;
          break;
        case 0x17:
        case 0x21:
          v1 = 0x1001b;
          break;
        case 0x18:
          v1 = 0x10005;
          break;
        case 0x1a:
          a2 = 0x10003;
          v1 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x10003 : 0x10039; // branch-flip
          break;
        case 0x1b:
          v1 = 0x10040;
          break;
        case 0x1c:
          v1 = 0x10039;
          break;
        case 0x1d:
          v1 = 0x10003;
          break;
        case 0x1e:
          v1 = 0x10004;
          break;
        case 0x1f:
          v1 = 0x10023;
          break;
        case 0x20:
          v1 = 0x10047;
        
      }
      break;
    case 9:
      v1 = 0x10048;
      if (!a2)
        return;
      break;
    case 10:
      v1 = 0x10049;
      if (!a2)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3); // tail-call
  return;
}


// Function: CCanB50_2016::DealBaseInfo @ 0x147be0
void CCanB50_2016::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf23] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf23] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  if (a1[1] <= 0xfd) {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((int4 *)a0)[0x116] = ((uint4)a1[1] - 0x28) * 10;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
    return;
  }
  return;
}


// Function: CCanB50_2016::DealEPS @ 0x147c84
void CCanB50_2016::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned int v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 0x1518;
  if ((0x1518 < v3) || (v4 = 0xffffeae8, v3 <= -0x1519))
    ((unsigned short *)a0)[0x221] = (int2)v4;
  v2 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5,v3,v4,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanB50_2016::DealVer @ 0x147cf8
void CCanB50_2016::DealVer(void *a0,int4 a1)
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

