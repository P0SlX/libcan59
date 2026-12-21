// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHyundaiXbs::BlindSet @ 0x16c96a
void CCanHyundaiXbs::BlindSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x87,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanHyundaiXbs::Query @ 0x16c95c
void CCanHyundaiXbs::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanHyundaiXbs::CCanHyundaiXbs @ 0x16c3f8
unsigned int * CCanHyundaiXbs::CCanHyundaiXbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24bb70;
  _ZN4CCan10SetCanTypeEj(a0,0x8d);
  memset((void *)((int4)a0 + 0xf1b),0,8);
  memset(&a0[0x3c6],0,3);
  memset(&a0[0x3ca],0,6);
  ((char *)a0)[0xf23] = 0;
  a0[0x108] = 1;
  a0[0x109] = 1;
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanHyundaiXbs::~CCanHyundaiXbs @ 0x16c3c8
unsigned int * CCanHyundaiXbs::~CCanHyundaiXbs(unsigned int *a0)
{
  *a0 = 0x24bb70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHyundaiXbs::~CCanHyundaiXbs @ 0x16c3e4
unsigned int CCanHyundaiXbs::~CCanHyundaiXbs(unsigned int a0)
{
  _ZN14CCanHyundaiXbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHyundaiXbs::GetEQ @ 0x16c458
unsigned int CCanHyundaiXbs::GetEQ(unsigned int a0,void *a1)
{
  ((char *)a1)[1] = 10;
  ((char *)a1)[2] = 10;
  ((char *)a1)[3] = 10;
  ((char *)a1)[4] = 10;
  ((char *)a1)[5] = 10;
  return 1;
}


// Function: CCanHyundaiXbs::SendEQ @ 0x16c468
unsigned long long CCanHyundaiXbs::SendEQ(int4 *a0,int4 a1,int4 a2)
{
  uint1 v1; // r3
  int4 *v2; // r6
  int4 *v3; // stack - 0x20
  int4 v4; // stack - 0x1c
  int4 v5; // stack - 0x18
  
  v2 = &a0[0x3ca];
  v3 = a0; // branch-flip
  v4 = a1;
  v5 = a2;
  if (a1) {
    _ZN14CCanHyundaiXbs5GetEQER9HyundaiEQ(a0,v2);
    v1 = 0x21;
    if (a2)
      v1 = *(uint1 *)&a0[0x3ca] | 0x80;
    *(uint1 *)&a0[0x3ca] = v1;
  }
  else {
    _ZN14CCanHyundaiXbs5GetEQER9HyundaiEQ(a0,&v3);
    v1 = 0x21;
    if (a2)
      v1 = *(uint1 *)&a0[0x3ca] | 0x80;
    *(uint1 *)&a0[0x3ca] = v1;
    if (!memcmp(&v3,v2,6)) {
      return CONCAT44(v3,1);
    }
    a0[0x3ca] = (int4)v3;
    *(int2 *)&a0[0x3cb] = (int2)v4;
  }
  (**(code **)(*a0 + 0x2c))(a0,0x85,v2,6);
  return CONCAT44(v3,1);
}


// Function: CCanHyundaiXbs::Stop @ 0x16c4d0
unsigned int CCanHyundaiXbs::Stop(int4 *a0,uint4 a1)
{
  unsigned int v1; // stack - 0x18
  uint4 v2; // stack - 0x14
  
  v1 = 0;
  v2 = a1 & 0xffffff00;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,5);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,5);
  _Z5Sleepi(1);
  _ZN14CCanHyundaiXbs6SendEQEih(a0,1,1);
  return 0;
}


// Function: CCanHyundaiXbs::Start @ 0x16c50a
unsigned int CCanHyundaiXbs::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(1);
  _ZN14CCanHyundaiXbs6SendEQEih(a0,1,0);
  return 0;
}


// Function: CCanHyundaiXbs::DealSWKey @ 0x16c534
void CCanHyundaiXbs::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 9) && (*(int4 *)(v1 * 4 + 0x2429dc) != 0xffff)) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanHyundaiXbs::DealPKey @ 0x16c57c
void CCanHyundaiXbs::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  int4 v2; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 0xf:
      v2 = 0x10001;
      break;
    case 0x10:
      v2 = 0x10002;
      break;
    case 0x11:
      v2 = 0x1003e;
      break;
    case 0x12:
      v2 = 0x1003f;
      break;
    default:
      if (a2 != 1)
        return;
      v1 = a1 - 1U & 0xff;
      if (0x15 <= v1)
        return;
      v2 = *(int4 *)(v1 * 4 + 0x242a04);
      if (v2 == 0xffff)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanHyundaiXbs::Temp2Str @ 0x16c5dc
unsigned int CCanHyundaiXbs::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0x40) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if (v3 != 0x22) { // branch-flip
        if ((uint4)(v3 - 0x22U) < 0x1f) {
          if (((int4 *)a0)[0x84]) {
            sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
            return 0;
          }
          sprintf(v1,"%d℉",v3 + 0x1c,a3);
          return 0;
        }
        v2 = "--";
      }
      else {
        v2 = "LO";
      }
    }
    else {
      v2 = "--";
    }
  }
  else {
    v2 = "HI";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanHyundaiXbs::DealAc @ 0x16c670
void CCanHyundaiXbs::DealAc(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x67] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x74] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x73] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = *a1 & 1;
  ((int4 *)a0)[0x84] = ((int4)((uint4)a1[1] << 0x19) >> 0x1f) + 1;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN14CCanHyundaiXbs8Temp2StrEi(a0,1);
  _ZN14CCanHyundaiXbs8Temp2StrEi(a0,0);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (((int4 *)a0)[0x84]) { // branch-flip
    ((unsigned int *)a0)[0x117] = 0;
    v1 = (uint4)a1[4] * 5 + -0x19a;
  }
  else {
    ((unsigned int *)a0)[0x117] = 1;
    v1 = (uint4)a1[4] * 10 + -0x1a4;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  if (memcmp((void *)((int4)a0 + 0xf1b),a1,4)) {
    memcpy((void *)((int4)a0 + 0xf1b),a1,4);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundaiXbs::DealBlindInfo @ 0x16c778
void CCanHyundaiXbs::DealBlindInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  return;
}


// Function: CCanHyundaiXbs::CalcRadar @ 0x16c790
int4 CCanHyundaiXbs::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x242a58);
  return 0;
}


// Function: CCanHyundaiXbs::DealRadar @ 0x16c7ac
void CCanHyundaiXbs::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCanHyundaiXbs9CalcRadarEh(a0,(uint1)a1[7]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHyundaiXbs::DealBaseInfo @ 0x16c85c
void CCanHyundaiXbs::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  v1 = *a1;
  ((char *)a0)[0x438] = 1;
  v2 = v1 & 0xfc;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v2 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v2 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v2 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v2 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v2 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)((v2 << 0x1d) >> 0x1f);
  if ((((uint1 *)a0)[0xf23] != v2) && (((uint1 *)a0)[0xf23] = (uint1)v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundaiXbs::DealVer @ 0x16c8b2
void CCanHyundaiXbs::DealVer(void *a0,int4 a1)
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


// Function: CCanHyundaiXbs::HandleCanCmd @ 0x16c900
unsigned int CCanHyundaiXbs::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 5) {
    _ZN14CCanHyundaiXbs8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 0;
  }
  if (5 < v1) {
    if (v1 == 8) {
      _ZN14CCanHyundaiXbs12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 7)
        return 0;
      _ZN14CCanHyundaiXbs13DealBlindInfoEPh(a0,v2);
      return 0;
    }
    _ZN14CCanHyundaiXbs7DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 3) {
    _ZN14CCanHyundaiXbs6DealAcEPh(a0,v2);
    return 0;
  }
  if (v1 <= 3) {
    if (v1 != 1)
      return 0;
    _ZN14CCanHyundaiXbs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN14CCanHyundaiXbs9DealRadarEPh(a0,v2);
  return 0;
}


// Function: CCanHyundaiXbs::SendTime @ 0x16c978
void CCanHyundaiXbs::SendTime(int4 *a0)
{
  int4 *v1;
  uint2 v2; // stack - 0x2c
  uint4 v3; // stack - 0x1c
  char v4; // stack - 0x2a
  char v5; // stack - 0x26
  char v6; // stack - 0x24
  char v7; // stack - 0x22
  unsigned int v8; // stack - 0x18
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v3 = 0;
  v9 = *dat_252818;
  v8 = 0;
  memset(&v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(&v2);
  if (0x7d1 <= v2)
    v3 = (uint1)((char)v2 + 0x30);
  v3._0_2_ = CONCAT11(v4,(char)v3);
  v3._0_3_ = CONCAT12(v5,(unsigned short)v3);
  v3 = CONCAT13(v6,(undefined3)v3);
  v8._0_2_ = CONCAT11(0x80,v7);
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v3,8);
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHyundaiXbs::SendSourceInfo @ 0x16c9f4
unsigned int CCanHyundaiXbs::SendSourceInfo(int4 *a0,uint4 a1)
{
  int4 v1;
  unsigned int v10; // stack - 0x18
  unsigned long long v11;
  uint4 v12; // stack - 0x14
  char v2; // r0
  char v3; // r1
  unsigned int v4; // r1
  uint1 v5;
  unsigned int v6;
  uint4 v7; // r3
  int4 v8;
  code *v9; // r4
  
  v8 = dat_25ae20;
  v10 = 0;
  v12 = a1 & 0xffffff00;
  v11 = _Z13Gan_IsVolMutev();
  v1 = dat_25ae24;
  v6 = (unsigned int)((uint8)v11 >> 0x20);
  if (v8 != (int4)v11) {
label_16ca18:
    v11 = _Z13Can_IsVolShowv(v6);
    if (!(int4)v11) goto label_16ca3c;
    v11 = _Z10Can_GetVolv((int4)((uint8)v11 >> 0x20));
    dat_25ae24 = (int4)v11;
    dat_25ae20 = _Z13Gan_IsVolMutev((int4)((uint8)v11 >> 0x20));
    v10._0_2_ = CONCAT11((char)dat_25ae24,0xd);
    v9 = *(code **)(*a0 + 0x2c); // return-dupe
    v6 = 5;
    (*v9)(a0,0x84,&v10,v6); // return-dupe
    return 0;
  }
  v11 = _Z10Can_GetVolv(v6);
  v6 = (unsigned int)((uint8)v11 >> 0x20);
  if (v1 != (int4)v11) goto label_16ca18;
label_16ca3c:
  v11 = _ZN4CCan9GetBtInfoEv(a0);
  v6 = v10;
  v5 = *(uint1 *)&a0[0x2f4];
  if (2 <= v5) {
    v10 = CONCAT31(v10._1_3_,5);
    if (v5 != 3) { // branch-flip
      if (v5 == 4) {
        v2 = 0x40;
        goto label_16ca66;
      }
      if (v5 == 2) {
        v2 = 0;
        v10._2_2_ = SUB42(v6,2); // crossjump-dupe
        v10._0_2_ = CONCAT11(v2,5);
      }
    }
    else {
      v2 = 0x20;
label_16ca66:
      v10._2_2_ = SUB42(v6,2);
      v10._0_2_ = CONCAT11(v2,5);
    }
    v8 = a0[0x2f5];
    __aeabi_idivmod(v8,0x3c);
    v10 = CONCAT13(v3,(undefined3)v10);
    v2 = __aeabi_idiv(v8,0x3c);
    v12 = CONCAT31(v12._1_3_,v2);
    v9 = *(code **)(*a0 + 0x2c);
    v6 = 5;
    (*v9)(a0,0x84,&v10,v6);
    return 0;
  }
  v11 = _Z12GetTickCountv((int4)v11,(int4)((uint8)v11 >> 0x20));
  v6 = (unsigned int)((uint8)v11 >> 0x20);
  if (a0[0x3c9] + 1000U < (uint4)v11) {
    a0[0x3c9] = (uint4)v11;
    _ZN14CCanHyundaiXbs8SendTimeEv(a0);
    v6 = v4;
  }
  v6 = _Z13Can_GetUIModev(v6);
  switch(v6) {
    case 1:
      v10 = CONCAT31(v10._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = *(uint1 *)&a0[0x32a];
      if (4 <= v5) // branch-flip
        v5 -= 1;
      else {
        if (v5 == 3)
          *(char *)&a0[0x32a] = 2;
        v5 = *(uint1 *)&a0[0x32a];
      }
      v7 = a0[0x32b];
      v10 = CONCAT13((char)(v7 >> 8),CONCAT12(v5 | ((char *)a0)[0xca9] << 3,(int2)v10)) & 0xffff00ff;
      v12 = CONCAT31(v12._1_3_,(char)v7); // return-dupe
      v9 = *(code **)(*a0 + 0x2c);
      v6 = 8;
      (*v9)(a0,0x84,&v10,v6);
      return 0;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 2;
      break;
    case 3:
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 8;
      break;
    case 5:
      v2 = 10;
      v10 = CONCAT31(v10._1_3_,v2); // return-dupe
      v9 = *(code **)(*a0 + 0x2c);
      v6 = 8;
      (*v9)(a0,0x84,&v10,v6);
      return 0;
    default:
      v2 = 7;
      v10 = CONCAT31(v10._1_3_,v2);
      goto label_16cb5e;
    
  }
  v6 = v10;
  v10._0_2_ = CONCAT11(0x20,v2);
  if (*(char *)&a0[0x1ee]) {
    if (a0[0x1ef]) {
      v10._3_1_ = SUB41(v6,3);
      v10._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v10);
    }
    if (a0[0x1f1]) {
      v10 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v10);
      v7 = ((uint1 *)a0)[0x7c9];
      v12 = CONCAT31(v12._1_3_,(char)v7);
    }
  }
label_16cb5e:
  v9 = *(code **)(*a0 + 0x2c);
  v6 = 8;
  (*v9)(a0,0x84,&v10,v6);
  return 0;
}

