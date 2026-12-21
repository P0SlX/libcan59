// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Naveco_Ts::CCan_Naveco_Ts @ 0x1f6988
unsigned int * CCan_Naveco_Ts::CCan_Naveco_Ts(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252170;
  _ZN4CCan10SetCanTypeEj(a0,0x1a6);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3f7] = 0;
  a0[0x3f8] = 0;
  memset(&a0[0x3f9],0,0xe);
  ((char *)a0)[0xff2] = 0;
  a0[0x3fd] = 0;
  memset(&a0[0x3fe],0,8);
  memset(&a0[0x3c6],0,0xa4);
  memset(&a0[0x3ef],0,0x20);
  memset(&a0[0x3d7],0xff,0x18);
  memset(&a0[0x3dd],0xff,0x18);
  memset(&a0[0x3e3],0xff,0x18);
  memset(&a0[0x3e9],0xff,0x18);
  *(char *)&a0[0x400] = 0;
  ((char *)a0)[0x1001] = 0;
  ((char *)a0)[0x1002] = 0;
  a0[8] = 1;
  return a0;
}


// Function: CCan_Naveco_Ts::AirCmd @ 0x1f72e6
void CCan_Naveco_Ts::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCan_Naveco_Ts::SpeechCmd @ 0x1f72fe
void CCan_Naveco_Ts::SpeechCmd(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,3,a0);
  return;
}


// Function: CCan_Naveco_Ts::Query @ 0x1f7228
void CCan_Naveco_Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCan_Naveco_Ts::Stop @ 0x1f6934
unsigned int CCan_Naveco_Ts::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Naveco_Ts::Start @ 0x1f693e
unsigned int CCan_Naveco_Ts::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Naveco_Ts::~CCan_Naveco_Ts @ 0x1f6958
unsigned int * CCan_Naveco_Ts::~CCan_Naveco_Ts(unsigned int *a0)
{
  *a0 = 0x252170;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Naveco_Ts::~CCan_Naveco_Ts @ 0x1f6974
unsigned int CCan_Naveco_Ts::~CCan_Naveco_Ts(unsigned int a0)
{
  _ZN14CCan_Naveco_TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Naveco_Ts::DealTimeInfo @ 0x1f6a48
void CCan_Naveco_Ts::DealTimeInfo(int4 a0,uint1 *a1) // return-dupe x2
{
  int2 v1; // r0
  uint2 v10; // stack - 0x1c
  uint4 v2; // r1
  uint4 v3; // r2
  int4 v4; // r2
  int2 v5; // stack - 0x28
  uint2 v6; // stack - 0x26
  uint2 v7; // stack - 0x22
  uint2 v8; // stack - 0x20
  uint2 v9; // stack - 0x1e
  
  _Z12GetLocalTimeP11_SYSTEMTIME(&v5);
  *(char *)(a0 + 0x1002) = 1;
  v3 = (uint4)v8 * 0xe10 + (uint4)v9 * 0x3c + (uint4)v10;
  v2 = (uint4)a1[3] * 0xe10 + (uint4)a1[4] * 0x3c + (uint4)a1[5];
  if (v3 <= v2) // branch-flip
    v4 = v2 - v3;
  else {
    v4 = v3 - v2;
  }
  if (*a1 <= 0x26)
    return;
  v1 = *a1 + 0x7c1;
  if (((v5 == v1) && (v6 == a1[1])) && (v4 <= 10 && v7 == a1[2]))
    return;
  _Z16Can_SoToArmClockiiiiii((uint2)v1,a1[1],a1[2],(uint4)a1[3],(uint4)a1[4],(uint4)a1[5]);
  return;
}


// Function: CCan_Naveco_Ts::DealSWKey @ 0x1f6ad8
void CCan_Naveco_Ts::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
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
    case 0xb:
      v1 = 0x10054;
      break;
    case 10:
      v1 = 0x10004;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCan_Naveco_Ts::Temp2Str @ 0x1f6b5c
void CCan_Naveco_Ts::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x10U) < 0x10) {
        sprintf(v1,0x240246);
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


// Function: CCan_Naveco_Ts::dealAC @ 0x1f6bb0
void CCan_Naveco_Ts::dealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1 & 0xf;
  if (7 <= v1)
    v1 = 7;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 7;
  if (*a1 == 0xff)
    ((unsigned int *)a0)[0x87] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN14CCan_Naveco_Ts8Temp2StrEi(a0,1);
  _ZN14CCan_Naveco_Ts8Temp2StrEi(a0,0);
  switch(a1[3]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1f6c34;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    default:
      goto label_1f6c34;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1f6c34:
  ((uint4 *)a0)[0x62] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[99] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x1f) >> 4;
  ((int4 *)a0)[100] = ((int4)((uint4)a1[4] << 0x1c) >> 0x1f) + 1;
  if ((memcmp((void *)((int4)a0 + 0xff8),a1,5)) && (memcpy((void *)((int4)a0 + 0xff8),a1,5), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCan_Naveco_Ts::CalcRadar @ 0x1f6c96
uint4 CCan_Naveco_Ts::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  uint4 v2; // r3
  
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if ((v2 <= 0xf9) && (v1 = __aeabi_idiv(a1,0x19,a2,v2,a3), !v1))
    v1 = 1;
  return v1 & 0xff;
}


// Function: CCan_Naveco_Ts::DealRadar @ 0x1f6cb4
void CCan_Naveco_Ts::DealRadar(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r2
  unsigned long long v3;
  
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCan_Naveco_Ts9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCan_Naveco_Ts9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCan_Naveco_Ts9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN14CCan_Naveco_Ts9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0,v2,a3); // tail-call
  return;
}


// Function: CCan_Naveco_Ts::DealBaseInfo @ 0x1f6d06
void CCan_Naveco_Ts::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  int4 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xfdc];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v2 = *a1 & 0xf8;
  if (v1 != v2) {
    ((uint1 *)a0)[0xfdc] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x19] = a1[1] & 1;
  ((uint4 *)a0)[0x1a] = (a1[1] & 3) >> 1;
  v3 = -((int4)((uint4)a1[1] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x22] = v3;
  if (v3) {
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCan_Naveco_Ts::DealTpmsInfo @ 0x1f6d94
void CCan_Naveco_Ts::DealTpmsInfo(int4 *a0,uint1 *a1) // ternary x2
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  uint4 v4; // r3
  uint4 v5; // r4
  uint4 v6; // r6
  
  a0[0x3c6] = 1;
  a0[0x3c7] = 1;
  a0[0x3c8] = 1;
  a0[0x3ca] = (uint4)*a1;
  v4 = *a1;
  if ((v4) && (v4 != 1)) {
    if (v4 != 0x10) { // branch-flip
      if (v4 != 0x11) { // branch-flip
        if (v4 != 0x12) { // branch-flip
          if (v4 != 0x13) {
            if (v4 != 0xff)
              return;
            a0[0x3c8] = 0;
            return;
          }
          a0[0x3c9] = 1;
          v4 = 5;
        }
        else {
          a0[0x3c9] = 1;
          v4 = 3;
        }
      }
      else {
        v4 = (1 <= a0[0x3c9]) ? 2 : 3; // branch-flip
      }
    }
    else {
      v4 = (1 <= a0[0x3c9]) ? 4 : 2; // branch-flip
    }
  }
  a0[v4 + 0x3cb] = (uint4)a1[1];
  a0[v4 + 0x3d1] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  v6 = (a1[4] & 0x3f) >> 4;
  a0[v4 + 0x3d7] = v6;
  v5 = (a1[4] & 0xf) >> 2;
  a0[v4 + 0x3dd] = v5;
  v1 = a1[4];
  a0[v4 + 0x3e3] = v1 & 3;
  v2 = a1[7];
  v3 = v2 & 7;
  a0[v4 + 0x3e9] = v3;
  if (((((v6 - 1 < 2) || (v5 == 1)) || (v5 == 2)) || (((!(v1 & 3) || (!(v2 & 7))) || ((v3 == 1 || (v3 == 4)))))) && (!dat_25c110)) {
    dat_25c110 = 1;
    _ZN4CCan7GotoWinEi(a0,3); // tail-call
    return;
  }
  return;
}


// Function: CCan_Naveco_Ts::DealDmsInfo @ 0x1f6e7c
void CCan_Naveco_Ts::DealDmsInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  uint4 v3; // r3
  int4 v4; // r2
  
  ((unsigned int *)a0)[0x3ef] = 1;
  ((unsigned int *)a0)[0x3f0] = 1;
  v3 = *a1 & 3;
  ((uint4 *)a0)[0x3f1] = v3;
  ((uint4 *)a0)[0x3f2] = (*a1 & 0x1f) >> 3;
  v1 = *a1;
  ((uint4 *)a0)[0x3f3] = (uint4)(v1 >> 6);
  ((int4 *)a0)[0x3f3] = (uint4)(v1 >> 6) + (a1[1] & 1) * 4;
  ((uint4 *)a0)[0x3f4] = (a1[1] & 0xf) >> 1;
  ((uint4 *)a0)[0x3f5] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (a1[1] & 0x7f) >> 5;
  if ((dat_25c114 != v3) && (dat_25c114 = v3, v3 == 1))
    _ZN4CCan7GotoWinEi(a0,0xdb);
  v4 = ((int4 *)a0)[0x3f2];
  if (dat_25c118 != v4) {
    v2 = 0xe2;
    dat_25c118 = v4;
    if ((v4 != 1) && (v2 = 0xe3, v4 != 2)) {
      if (v4 != 3) goto label_1f6f16;
      v2 = 0xe4;
    }
    _ZN4CCan7GotoWinEi(a0,v2);
  }
label_1f6f16:
  v4 = ((int4 *)a0)[0x3f3];
  if (dat_25c11c != v4) {
    v2 = 0xe5;
    dat_25c11c = v4;
    if ((v4 != 1) && (v2 = 0xe6, v4 != 2)) {
      if (v4 != 3) goto label_1f6f42;
      v2 = 0xe7;
    }
    _ZN4CCan7GotoWinEi(a0,v2);
  }
label_1f6f42:
  if (2 <= (uint4)(((int4 *)a0)[0x3f4] - 2U)) // branch-flip
    dat_25c120 = 0;
  else if (!dat_25c120) {
    dat_25c120 = 1;
    _ZN4CCan7GotoWinEi(a0,0xe8);
  }
  v4 = ((int4 *)a0)[0x3f5];
  if ((dat_25c124 != v4) && (dat_25c124 = v4, v4 == 1)) {
    _ZN4CCan7GotoWinEi(a0,0xe9); // tail-call
    return;
  }
  return;
}


// Function: CCan_Naveco_Ts::DealEPS @ 0x1f6fa4
void CCan_Naveco_Ts::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x269;
  v3 = ((int2 *)a0)[0x221];
  if ((0x269 < v3) || (v4 = 0xfd97, v3 <= -0x26a))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x269,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCan_Naveco_Ts::DealVer @ 0x1f700a
void CCan_Naveco_Ts::DealVer(void *a0,int4 a1)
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


// Function: CCan_Naveco_Ts::HandleCanCmd @ 0x1f7058
unsigned int CCan_Naveco_Ts::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x21) {
    _ZN14CCan_Naveco_Ts6dealACEPh(a0,v2,a1,0x21,a3);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0x24) {
      _ZN14CCan_Naveco_Ts12DealBaseInfoEPh(a0,v2,0x24);
      return 0;
    }
    if (v1 <= 0x24) {
      if (v1 != 0x22)
        return 0;
      _ZN14CCan_Naveco_Ts12DealTimeInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x68) {
      _ZN14CCan_Naveco_Ts12DealTpmsInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN14CCan_Naveco_Ts7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 3) {
    _ZN14CCan_Naveco_Ts9DealRadarEPh();
    return 0;
  }
  if (v1 <= 3) {
    if (v1 != 2)
      return 0;
    _ZN14CCan_Naveco_Ts7DealEPSEPh();
    return 0;
  }
  if (v1 == 4) {
    _ZN14CCan_Naveco_Ts11DealDmsInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x20)
    return 0;
  _ZN14CCan_Naveco_Ts9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCan_Naveco_Ts::SendSRC @ 0x1f70d4
void CCan_Naveco_Ts::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x21
  char v11; // stack - 0x20
  uint1 v12; // stack - 0x1f
  char v13; // stack - 0x1e
  char v14; // stack - 0x1d
  int4 v15; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r1
  char v5; // r3
  char v6; // stack - 0x24
  unsigned long long v7;
  uint1 v8; // stack - 0x23
  char v9; // stack - 0x22
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3fd] + 300U) goto label_1f7214;
  a0[0x3fd] = v2;
  memset(&v6,0,0xe);
  v3 = _Z13Can_GetUIModev();
  v9 = 0x80;
  switch(v3) {
    case 1:
      v6 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v8 = *(uint1 *)&a0[0x32a];
      if (3 <= v8) {
        v8 = (2 <= (uint1)(v8 - 3)) ? 0x11 : 0x10; // branch-flip
      }
      v11 = (char)a0[0x32b];
      v14 = ((char *)a0)[0xca9];
      v10 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
    case 3:
      v6 = 8;
      goto label_1f716e;
    case 4:
      v6 = 9;
label_1f716e:
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1f6])
        v9 = 0;
      break;
    case 5:
      v6 = 0xb;
      break;
    default:
      v6 = 10;
      break;
    case 9:
      v6 = 6;
    
  }
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4])
    v6 = 5;
  v7 = _Z13Gan_IsVolMutev(v4);
  if ((int4)v7)
    v12 = 0x80;
  v7 = _Z10Can_GetVolv((int4)((uint8)v7 >> 0x20));
  v5 = 1;
  if (6 <= (int4)v7) { // branch-flip
    v7 = _Z10Can_GetVolv((int4)((uint8)v7 >> 0x20));
    v5 = 0x11;
    if ((int4)v7 <= 10) goto label_1f71e8;
    v7 = _Z10Can_GetVolv((int4)((uint8)v7 >> 0x20));
    v5 = 0x22;
    if ((int4)v7 <= 0xf) goto label_1f71e8;
    v7 = _Z10Can_GetVolv((int4)((uint8)v7 >> 0x20));
    v5 = 0x33;
    if ((int4)v7 <= 0x14) goto label_1f71e8;
    v7 = _Z10Can_GetVolv((int4)((uint8)v7 >> 0x20));
    v5 = 0x43;
    if ((int4)v7 <= 0x19) goto label_1f71e8;
    if ((int4)_Z10Can_GetVolv((int4)((uint8)v7 >> 0x20)) <= 0x1e) {
      v5 = 0x54;
      goto label_1f71e8;
    }
  }
  else {
label_1f71e8:
    *(char *)&a0[0x2f3] = v5;
  }
  v12 |= *(uint1 *)&a0[0x2f3];
  _ZNK4CCan13GetCanSubTypeEv(a0);
  v13 = 1;
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v6,8);
label_1f7214:
  if (v15 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCan_Naveco_Ts::QueryEps @ 0x1f7240
void CCan_Naveco_Ts::QueryEps(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z16Can_IsAvmCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z13Can_IsCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCan_Naveco_Ts5QueryEhh(a0,2,0); // tail-call
    return;
  }
  return;
}


// Function: CCan_Naveco_Ts::Timer @ 0x1f727c
void CCan_Naveco_Ts::Timer(void *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  if (!((char *)a0)[0x1000]) {
    if (!((int4 *)a0)[0xd4]) {
      _ZN14CCan_Naveco_Ts5QueryEhh(a0,0x7f,0,0,a3);
      ((char *)a0)[0x1001] = ((char *)a0)[0x1001] + '\x01';
    }
    if ((!((int4 *)a0)[0xd4]) && (((uint1 *)a0)[0x1001] <= 3))
      return;
    *(char *)((int4)a0 + 0x1000) = *(char *)((int4)a0 + 0x1000) + '\x01';
    ((char *)a0)[0x1001] = 0;
    return;
  }
  if (((char *)a0)[0x1000] != '\x01')
    return;
  if (!((char *)a0)[0x1002]) {
    _ZN14CCan_Naveco_Ts5QueryEhh(a0,0x22,0,1,a3);
    ((char *)a0)[0x1001] = ((char *)a0)[0x1001] + '\x01';
  }
  if ((!((char *)a0)[0x1002]) && (((uint1 *)a0)[0x1001] <= 3))
    return;
  ((char *)a0)[0x1000] = 0;
  ((char *)a0)[0x1001] = 0;
  return;
}


// Function: CCan_Naveco_Ts::SendTime @ 0x1f731a
void CCan_Naveco_Ts::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  int2 v3 [10]; // stack - 0x20
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x3f8] + 800U)
    return;
  a0[0x3f8] = v1;
  memset(v3,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  if (0x73 <= (uint2)(v3[0] - 0x7c1U)) // branch-flip
    v2[0] = '\0';
  else {
    v2[0] = (char)v3[0] + '?';
  }
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v2,6);
  return;
}


// Function: CCan_Naveco_Ts::SendSourceInfo @ 0x1f739c
unsigned int CCan_Naveco_Ts::SendSourceInfo(unsigned int a0)
{
  _ZN14CCan_Naveco_Ts8SendTimeEv(a0);
  _ZN14CCan_Naveco_Ts7SendSRCEv(a0);
  _ZN14CCan_Naveco_Ts8QueryEpsEv(a0);
  _ZN14CCan_Naveco_Ts5TimerEv(a0);
  return 0;
}

