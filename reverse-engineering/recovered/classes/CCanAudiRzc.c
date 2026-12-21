// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudiRzc::CarSet @ 0x1bdc48
void CCanAudiRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanAudiRzc::Query @ 0x1bdc30
void CCanAudiRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanAudiRzc::CCanAudiRzc @ 0x1bd314
unsigned int * CCanAudiRzc::CCanAudiRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f2f0;
  _ZN4CCan10SetCanTypeEj(a0,0x127);
  _ZN4CCan13SetSubTypeMaxEj(a0,6);
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,5);
  memset(&a0[0x3c8],0,0x1c);
  memset(&a0[0x3cf],0,4);
  memset(&a0[0x3d0],0,7);
  memset((void *)((int4)a0 + 0xf47),0,4);
  memset(&a0[0x3d3],0,8);
  ((char *)a0)[0xf4b] = 0;
  a0[0x3d5] = 0;
  return a0;
}


// Function: CCanAudiRzc::Stop @ 0x1bd2c6
unsigned int CCanAudiRzc::Stop(void)
{
  return 1;
}


// Function: CCanAudiRzc::Start @ 0x1bd2ca
unsigned int CCanAudiRzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanAudiRzc::~CCanAudiRzc @ 0x1bd2e4
unsigned int * CCanAudiRzc::~CCanAudiRzc(unsigned int *a0)
{
  *a0 = 0x24f2f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAudiRzc::~CCanAudiRzc @ 0x1bd300
unsigned int CCanAudiRzc::~CCanAudiRzc(unsigned int a0)
{
  _ZN11CCanAudiRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudiRzc::Deal_Speed @ 0x1bd3a0
void CCanAudiRzc::Deal_Speed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  ((int4 *)a0)[4] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  return;
}


// Function: CCanAudiRzc::Deal_ParkAssist @ 0x1bd3b4
void CCanAudiRzc::Deal_ParkAssist(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf47] = 1;
  ((char *)a0)[0xf48] = 1;
  ((uint1 *)a0)[0xf49] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf4a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  return;
}


// Function: CCanAudiRzc::Deal_SWKey @ 0x1bd3d4
void CCanAudiRzc::Deal_SWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      case 5:
      case 9:
        v1 = 0x10003;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 10:
      case 0xb:
        v1 = 0x10004;
        break;
      default:
        return;
      case 0x16:
        v1 = 0x10029;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiRzc::DealPanKey @ 0x1bd448
void CCanAudiRzc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // ternary
{
  unsigned int v1; // r1
  
  if (a1 == 0x50) {
    v1 = 0x10059;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
    return;
  }
  if (0x51 <= a1) { // branch-flip
    if (a1 == 0x51) {
      v1 = 0x1005a;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 0x40) {
      v1 = 0x10001;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x41) {
      v1 = 0x10002;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  if (a2 != 1)
    return;
  if (a1 != 7) { // branch-flip
    if (8 <= a1) { // branch-flip
      if (a1 != 0xf) { // branch-flip
        if (0x10 <= a1) { // branch-flip
          if (a1 != 0x18) { // branch-flip
            if (a1 != 0x38) { // branch-flip
              if (a1 != 0x10)
                return;
              v1 = 0x10044;
            }
            else {
              v1 = 0x10000;
            }
          }
          else {
            v1 = 0x10034;
          }
        }
        else if (a1 != 8) { // branch-flip
          if (a1 != 0xc)
            return;
          v1 = 0x10043;
        }
        else {
          v1 = 0x10035;
        }
      }
      else {
        v1 = 0x10023;
      }
    }
    else if (a1 != 3) { // branch-flip
      if (4 <= a1) { // branch-flip
        if (a1 != 5) { // branch-flip
          v1 = (6 <= a1) ? 0x1001c : 0x10003; // branch-flip
        }
        else {
          v1 = 0x1001b;
        }
      }
      else if (a1 != 1) { // branch-flip
        if (a1 != 2)
          return;
        v1 = 0x10055;
      }
      else {
        v1 = 0x1002d;
      }
    }
    else {
      v1 = 0x10005;
    }
  }
  else {
    v1 = 0x10063;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanAudiRzc::Deal_Ver @ 0x1bd538
void CCanAudiRzc::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; (v1 < a2 && (a1[v1])); v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanAudiRzc::DealCarInfo @ 0x1bd578
void CCanAudiRzc::DealCarInfo(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint4 v2; // r3
  
  v1 = *a1;
  if (v1 == 2) {
    ((char *)a0)[0xf20] = 1;
    ((char *)a0)[0xf21] = 1;
    ((int4 *)a0)[0x3c9] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    ((unsigned int *)a0)[0x3ca] = (int4)(int8)((float8)(int8)(int4)((uint4)a1[4] + (uint4)a1[3] * 0x100) * 0.01);
    ((int4 *)a0)[0x3cb] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
    ((int4 *)a0)[0x3cc] = (int4)(int2)((uint2)a1[8] + (uint2)a1[7] * 0x100);
    ((int4 *)a0)[0x3cd] = (uint4)a1[0xb] + ((uint4)a1[10] + (uint4)a1[9] * 0x100) * 0x100;
    ((uint4 *)a0)[0x3ce] = (uint4)a1[0xc];
    memset((void *)((int4)a0 + 0x450),0,0x10);
    v2 = ((int4 *)a0)[0x3cc];
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    if (0x498 <= v2 + 400U)
      v2 = -1000;
    ((int4 *)a0)[0x116] = v2;
    return;
  }
  if (v1 <= 2) {
    if (v1 == 1) {
      ((char *)a0)[0x438] = 1;
      ((char *)a0)[0x439] = 1;
      ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0x43a] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      if (((uint1 *)a0)[0xf4b] != (a1[1] & 0x1f)) {
        ((uint1 *)a0)[0xf4b] = a1[1] & 0x1f;
        _ZN4CCan7GotoWinEi(a0,0x80);
      }
      ((char *)a0)[0xf18] = 1;
      ((char *)a0)[0xf19] = 1;
      ((bool *)a0)[0xf1a] = (a1[1] & 0xc0) != 0;
      ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
      return;
    }
    return;
  }
  if (v1 == 3) {
    ((char *)a0)[0xf3c] = 1;
    ((char *)a0)[0xf3d] = 1;
    ((uint1 *)a0)[0xf3e] = a1[1] >> 7;
    ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
    return;
  }
  if (v1 == 0x40) {
    ((char *)a0)[0xf40] = 1;
    ((char *)a0)[0xf41] = 1;
    ((uint1 *)a0)[0xf42] = a1[1] & 0xf;
    ((uint1 *)a0)[0xf43] = a1[1] >> 4;
    ((uint1 *)a0)[0xf44] = a1[2] & 0xf;
    ((uint1 *)a0)[0xf45] = a1[2] >> 4;
    ((uint1 *)a0)[0xf46] = a1[3] & 0xf;
    return;
  }
  return;
}


// Function: CCanAudiRzc::Temp2Str @ 0x1bd718
unsigned int CCanAudiRzc::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  int4 v2; // r4
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (!v2) {
    strcpy(v1,"LO");
    return 0;
  }
  if (v2 == 0xfe) {
    strcpy(v1,"HI");
    return 0;
  }
  if ((uint4)(v2 - 0x1eU) <= 0x22) {
    sprintf(v1,"%.1f℃",SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20));
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanAudiRzc::Deal_AC @ 0x1bd794
void CCanAudiRzc::Deal_AC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  unsigned int v4; // r3
  uint4 v5; // r6
  
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = *a1;
  if (v3 != 5) { // branch-flip
    if (v2 & 0x10) // branch-flip
      v4 = 3;
    else {
      v4 = (v2 & 8) ? 1 : 0; // branch-flip
    }
  }
  else {
    if (v2 & 0x10)
      ((unsigned int *)a0)[0x95] = 1;
    if (!(*a1 & 8)) goto label_1bd81c;
    v4 = 1;
  }
  ((unsigned int *)a0)[0x66] = v4;
label_1bd81c:
  v5 = 5;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x65] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  _ZN11CCanAudiRzc8Temp2StrEi(a0,1);
  _ZN11CCanAudiRzc8Temp2StrEi(a0,0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5) {
    v5 = 7;
    ((uint4 *)a0)[0xa5] = (a1[5] & 3) >> 1;
    ((uint4 *)a0)[0xa6] = a1[5] & 1;
    ((uint4 *)a0)[0x96] = (uint4)(a1[6] >> 7);
    ((uint4 *)a0)[0x97] = (a1[6] & 0x7f) >> 6;
    ((uint4 *)a0)[0x98] = (a1[6] & 0x3f) >> 5;
    ((uint4 *)a0)[0x9f] = a1[6] & 0xf;
    ((unsigned int *)a0)[0x99] = 1;
    ((unsigned int *)a0)[0x76] = 0xc;
  }
  if ((memcmp((void *)((int4)a0 + 0xf4c),a1,v5)) && (memcpy((void *)((int4)a0 + 0xf4c),a1,v5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiRzc::SendHostInfo @ 0x1bd91c
void CCanAudiRzc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  unsigned int v10; // stack - 0x20
  int4 v11; // stack - 0x1c
  int4 v2; // r0
  unsigned int v3; // r1
  char v4; // r3
  unsigned int v5; // r3
  code *v6; // r5
  unsigned int v7; // stack - 0x24
  char v8 [8];
  unsigned long long v9;
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v9 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v9 <= 599) goto label_1bda2a;
  v7 = 0;
  v10 = 0;
  v2 = _Z13Can_GetUIModev((int4)((uint8)v9 >> 0x20));
  switch(v2) {
    case 1:
      v4 = 1;
      v7 = CONCAT31(v7._1_3_,1);
      break;
    case 2:
      v4 = 2;
      goto label_1bd966;
    case 3:
      v4 = 8;
      goto label_1bd966;
    case 4:
      v4 = 9;
label_1bd966:
      v7 = CONCAT31(v7._1_3_,v4);
      v4 = 0x10;
      break;
    case 5:
      v7 = CONCAT31(v7._1_3_,0xb);
      v4 = 0x40;
      break;
    default:
      v4 = 0x22;
      v7 = (uint4)v7._1_3_ << 8;
      break;
    case 7:
    case 8:
      v7 = CONCAT31(v7._1_3_,7);
      v4 = 0x30;
    
  }
  v7._0_2_ = CONCAT11(v4,(char)v7);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v7,2);
  v7 = 0;
  v10 = 0;
  memcpy(v8,&dat_2455dc,6);
  if (v2 != 1) { // branch-flip
    if (((1 <= v2) && (v2 <= 4)) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1f1])) {
      v7._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v7);
      v10 = CONCAT22(v10._2_2_,*(unsigned short *)((int4)a0 + 0x7c9));
    }
    v3 = 0xc3;
    v6 = *(code **)(*a0 + 0x2c);
    v5 = 6;
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v3 = 0xc2;
    v7._0_2_ = CONCAT11((char)a0[0x32b],v8[*(uint1 *)&a0[0x32a] & 7]);
    v7._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v7);
    v7 = CONCAT13(((char *)a0)[0xca9],(undefined3)v7);
    v6 = *(code **)(*a0 + 0x2c);
    v5 = 4;
  }
  (*v6)(a0,v3,&v7,v5);
label_1bda2a:
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAudiRzc::SendPhoneInfo @ 0x1bda44
unsigned int CCanAudiRzc::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  uint1 v11 [196];
  uint1 v12;
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  uint1 *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  uint1 v9 [20]; // stack - 0xf4
  
  v1 = dat_252818;
  v13 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(v9,0,0x14);
    memset(v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    if (v10[0] != 3) { // branch-flip
      if (v10[0] != 4) { // branch-flip
        v9[0] = 1;
        if (v10[0] != 2)
          v9[0] = 5;
      }
      else {
        v9[0] = v10[0];
      }
    }
    else {
      v9[0] = 2;
    }
    v9[1] = 1;
    v2 = strlen((char *)v11);
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v5 = &v9[1];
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
    (*v8)(a0,0xc5,v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanAudiRzc::DealEPS @ 0x1bdb18
void CCanAudiRzc::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1bdb58;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1bdb58:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAudiRzc::HandleCanCmd @ 0x1bdb78
unsigned int CCanAudiRzc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN11CCanAudiRzc15Deal_ParkAssistEPh(a0,v2,a1,0x25,a3);
    return 1;
  }
  if (v1 <= 0x25) {
    if (v1 == 0x20) {
      _ZN11CCanAudiRzc10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 1;
    }
    if (v1 != 0x21) {
      if (v1 != 0x16)
        return 1;
      _ZN11CCanAudiRzc10Deal_SpeedEPh(a0,v2);
      return 1;
    }
    _ZN11CCanAudiRzc7Deal_ACEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x28) {
    _ZN11CCanAudiRzc10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  if (v1 <= 0x28) {
    if (v1 != 0x26)
      return 1;
    _ZN11CCanAudiRzc7DealEPSEPh();
    return 1;
  }
  if (v1 == 0x30) {
    _ZN11CCanAudiRzc8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
    return 1;
  }
  if (v1 != 0x41)
    return 1;
  _ZN11CCanAudiRzc11DealCarInfoEPh(a0,v2);
  return 1;
}


// Function: CCanAudiRzc::DealCarType @ 0x1bdbe6
void CCanAudiRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3d5] + 1000U)
    return;
  a0[0x3d5] = v2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT31(v3._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4);
  return;
}


// Function: CCanAudiRzc::SendSourceInfo @ 0x1bdc18
unsigned int CCanAudiRzc::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanAudiRzc12SendHostInfoEv(a0);
  _ZN11CCanAudiRzc13SendPhoneInfoEv(a0);
  _ZN11CCanAudiRzc11DealCarTypeEv(a0);
  return 1;
}

