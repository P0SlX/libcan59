// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordMondeoXfy::Query @ 0x1a60b2
void CCanFordMondeoXfy::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordMondeoXfy::AcKey @ 0x1a607a
void CCanFordMondeoXfy::AcKey(int4 *a0,char a1)
{
  char v1; // r3
  uint4 v2; // stack - 0xc
  
  if (*(char *)&a0[0x431]) { // branch-flip
    *(char *)&a0[0x431] = 0;
    v1 = 0xcc;
  }
  else {
    *(char *)&a0[0x431] = 1;
    v1 = 0x22;
  }
  v2._0_2_ = CONCAT11(v1,a1);
  v2 = (uint4)(uint2)v2;
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v2,4,a0);
  return;
}


// Function: CCanFordMondeoXfy::CCanFordMondeoXfy @ 0x1a56e4
unsigned int * CCanFordMondeoXfy::CCanFordMondeoXfy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e0f0;
  _ZN4CCan10SetCanTypeEj(a0,0xf5);
  *(char *)&a0[0x3c6] = 0;
  memset(&a0[0x42d],0,8);
  *(char *)&a0[0x429] = 0;
  ((char *)a0)[0x10a5] = 0;
  ((unsigned short *)a0)[0x853] = 0;
  a0[0x42a] = 0;
  memset((void *)((int4)a0 + 0xf1a),0,0x186);
  a0[0x42b] = 0;
  a0[0x42c] = 0;
  a0[0x42f] = 0;
  a0[0x430] = 0;
  *(char *)&a0[0x431] = 0;
  return a0;
}


// Function: CCanFordMondeoXfy::Start @ 0x1a56aa
unsigned int CCanFordMondeoXfy::Start(void)
{
  return 0;
}


// Function: CCanFordMondeoXfy::Stop @ 0x1a56ae
unsigned int CCanFordMondeoXfy::Stop(void)
{
  return 0;
}


// Function: CCanFordMondeoXfy::~CCanFordMondeoXfy @ 0x1a56b4
unsigned int * CCanFordMondeoXfy::~CCanFordMondeoXfy(unsigned int *a0)
{
  *a0 = 0x24e0f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordMondeoXfy::~CCanFordMondeoXfy @ 0x1a56d0
unsigned int CCanFordMondeoXfy::~CCanFordMondeoXfy(unsigned int a0)
{
  _ZN17CCanFordMondeoXfyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordMondeoXfy::DealSWKey @ 0x1a5748
void CCanFordMondeoXfy::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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
      v1 = 0x10044;
      break;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10004;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10000;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFordMondeoXfy::DealBaseInfo @ 0x1a57c0
void CCanFordMondeoXfy::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0x3f;
  if (((uint1 *)a0)[0xf18] != v1) {
    ((uint1 *)a0)[0xf18] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFordMondeoXfy::DealTuneCtrl @ 0x1a5820
void CCanFordMondeoXfy::DealTuneCtrl(unsigned int a0,char *a1) // return-dupe
{
  int4 v1; // r1
  
  switch(*a1) {
    case 0:
      v1 = (uint1)a1[1] + 0x10006;
      if (5 < ((uint4)(uint1)a1[1] - 1 & 0xff))
        return;
      break;
    case 1:
    case 2:
    case 3:
    case 4:
      v1 = 0x1001f;
      break;
    case 5:
      v1 = 0x10020;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFordMondeoXfy::DealModeCtrl @ 0x1a585c
void CCanFordMondeoXfy::DealModeCtrl(unsigned int a0,char *a1)
{
  char v1;
  unsigned int v2; // r1
  
  v1 = *a1;
  if (v1 != '\x01') { // branch-flip
    if (v1) { // branch-flip
      if (v1 != '\x02')
        return;
      v2 = 0x10017;
    }
    else {
      v2 = 0x10016;
    }
  }
  else {
    v2 = 0x10015;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanFordMondeoXfy::DealTrackCtrl @ 0x1a5888
void CCanFordMondeoXfy::DealTrackCtrl(unsigned int a0,char *a1)
{
  unsigned int v1; // r1
  
  if (!*a1) {
    if (a1[1] != 'P') { // branch-flip
      if (((a1[1] == 'N') && (!a1[2])) && (a1[3] == 'E')) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
        return;
      }
    }
    else if ((!a1[2]) && (a1[3] == 'R')) {
      v1 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  return;
}


// Function: CCanFordMondeoXfy::Temp2Str @ 0x1a58c0
void CCanFordMondeoXfy::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) {
      if (0x21 <= (uint4)(v3 - 0x20U))
        return;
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


// Function: CCanFordMondeoXfy::DealAC @ 0x1a5920
void CCanFordMondeoXfy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5];
  v2 = (char)v1 + -0x28;
  ((int4 *)a0)[0x116] = v2;
  if (0x5a <= (uint4)((int4)(char)v1 - 1U)) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN17CCanFordMondeoXfy8Temp2StrEi(a0,1);
  _ZN17CCanFordMondeoXfy8Temp2StrEi(a0,0);
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  switch(a1[2] >> 4) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1a59f4;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1a59d0;
    case 3:
label_1a59d0:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1a59f4;
    case 4:
      goto label_1a59ec;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 6:
      break;
    case 7:
      ((unsigned int *)a0)[0x73] = 1;
label_1a59ec:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    default:
      goto label_1a59f4;
    
  }
  ((unsigned int *)a0)[0x6f] = 1;
label_1a59f4:
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x68] = (uint4)(a1[4] >> 7);
  if (memcmp((void *)((int4)a0 + 0x10b4),a1,5)) {
    memcpy((void *)((int4)a0 + 0x10b4),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordMondeoXfy::DealVer @ 0x1a5a80
void CCanFordMondeoXfy::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCanFordMondeoXfy::HandleCanCmd @ 0x1a5ace
void CCanFordMondeoXfy::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN17CCanFordMondeoXfy7DealVerEPh(a0,v2,a1,0x30,a3);
    return;
  }
  if (0x30 < v1) {
    if (v1 == 0x55) {
      _ZN17CCanFordMondeoXfy6DealACEPh(a0,v2);
      return;
    }
    if (v1 != 0xc2) {
      if (v1 != 0x40)
        return;
      _ZN17CCanFordMondeoXfy12DealModeCtrlEPh(a0,v2);
      return;
    }
    _ZN17CCanFordMondeoXfy12DealTuneCtrlEPh();
    return;
  }
  if (v1 == 0x24) {
    _ZN17CCanFordMondeoXfy12DealBaseInfoEPh(a0,v2);
    return;
  }
  if (v1 != 0x28) {
    if (v1 != 0x20)
      return;
    _ZN17CCanFordMondeoXfy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return;
  }
  _ZN17CCanFordMondeoXfy13DealTrackCtrlEPh(a0,v2);
  return;
}


// Function: CCanFordMondeoXfy::DealHostQuery @ 0x1a5b2c
void CCanFordMondeoXfy::DealHostQuery(void)
{
  return;
}


// Function: CCanFordMondeoXfy::SendSrcInfo @ 0x1a5b30
unsigned int CCanFordMondeoXfy::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10; // stack - 0x27
  char v11; // stack - 0x26
  char v12; // stack - 0x25
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  int4 v3; // r0
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r3
  uint1 v7;
  code *v8; // r6
  uint1 v9; // stack - 0x28
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x42f] + 900U) goto label_1a5c9a;
  a0[0x42f] = v2;
  memset(&v9,0,0x14);
  memset(&v9,0,0x14);
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    v9 = 5;
    v10 = 0x40;
    v5 = 0xc0;
    v8 = *(code **)(*a0 + 0x2c);
    goto label_1a5c94;
  }
  switch(_Z13Can_GetUIModev(v4)) {
    case 1:
      v9 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v10 = *(uint1 *)&a0[0x32a];
      if (4 <= v10) // branch-flip
        v10 = 5;
      else if (v10 != 3)
        v10 += 1;
      goto label_1a5bf6;
    case 2:
      v9 = 2;
      goto label_1a5bd6;
    case 3:
      v9 = 8;
      goto label_1a5bd6;
    case 4:
      v9 = 9;
label_1a5bd6:
      v10 = 0x10;
      goto label_1a5bf6;
    case 5:
      v9 = 0xb;
      break;
    case 6:
      v9 = 10;
      break;
    case 7:
      v9 = 7;
      break;
    default:
      v9 = 0xc;
      break;
    case 0x11:
      v9 = 0;
    
  }
  v10 = 0x30;
label_1a5bf6:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,2);
  memset(&v9,0,0x14);
  v3 = _Z13Can_GetUIModev();
  if (v3 != 1) { // branch-flip
    if ((v3 < 1) || (4 < v3)) goto label_1a5c9a;
    _ZN4CCan12GetMediaInfoEv(a0);
    if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
      v10 = (uint1)a0[500];
      v9 = (uint1)((uint4)a0[500] >> 8);
    }
    v5 = 0xc3;
    v8 = *(code **)(*a0 + 0x2c);
label_1a5c94:
    v6 = 2;
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v7 = *(uint1 *)&a0[0x32a];
    v3 = a0[0x32b];
    if (4 <= v7) // branch-flip
      v9 = 5;
    else {
      v3 = __aeabi_uidiv(v3,10);
      if (v7 != 3)
        v7 += 1;
      v9 = v7;
    }
    v10 = (uint1)((uint4)v3 >> 8);
    v12 = ((char *)a0)[0xca9];
    v5 = 0xc2;
    v11 = (char)v3;
    v8 = *(code **)(*a0 + 0x2c);
    v6 = 4;
  }
  (*v8)(a0,v5,&v9,v6);
label_1a5c9a:
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanFordMondeoXfy::SendID3Info @ 0x1a5cb0
unsigned int CCanFordMondeoXfy::SendID3Info(int4 *a0)
{
  uint1 v1;
  char v10; // stack - 0x64
  char v11 [260];
  uint1 v12 [7]; // stack - 0x62
  char v13 [132];
  unsigned long long v14;
  char v15; // stack - 0x63
  char v16; // stack - 0x5b
  int4 v17; // stack - 0x1c
  uint2 v2;
  char v3;
  int4 *v4;
  uint4 v5; // r0
  uint4 v6; // r0
  uint1 v7; // r1
  unsigned int v8;
  code *v9; // r5
  
  v4 = dat_252818;
  v17 = *dat_252818;
  v8 = 0;
  if (!a0[0x2d1]) goto label_1a5f10;
  v5 = _Z13Can_GetUIModev();
  if (a0[0x428] != v5) {
    *(char *)&a0[0x429] = 0;
    ((char *)a0)[0x10a5] = 0;
    a0[0x428] = v5;
  }
  if ((uint4)(v5 - 2U) <= 2) {
    v14 = _ZN4CCan12GetMediaInfoEv(a0);
    v6 = _Z12GetTickCountv((int4)v14,(int4)((uint8)v14 >> 0x20));
    if (a0[0x42a] + 300U <= v6) {
      a0[0x42a] = v6;
      memset(&v10,0,0x46);
      memset(&v10,0,0x46);
      memset(v11,0,0x186);
      memset(v11,0,0x186);
      (*(code *)a0[0x2d1])(v11);
      if ((memcmp((void *)((int4)a0 + 0xf1a),v11,0x186)) || (*(int2 *)&a0[0x1f0] != ((int2 *)a0)[0x853])) {
        memcpy((void *)((int4)a0 + 0xf1a),v11,0x186);
        ((char *)a0)[0x10a5] = 0;
        *(char *)&a0[0x429] = 0;
        ((unsigned short *)a0)[0x853] = *(unsigned short *)&a0[0x1f0];
      }
      v1 = ((uint1 *)a0)[0x10a5];
      if (!v1) {
        v2 = *(uint2 *)&a0[0x1f0];
        v6 = v2;
        v7 = *(uint1 *)&a0[0x429] & 3;
        v3 = (char)(v2 >> 8);
        if (v7 != 2) { // branch-flip
          if (v7 != 3) {
            if (v7 != 1) {
              v10 = v3;
              v15 = (char)v2;
              v6 = _Z6ucslenPKt(v11) << 1;
              v12[0] = (uint1)v6;
              if (0x1c <= (v6 & 0xff))
                v12[0] = 0x1c;
              _Z8ucsncpyhPcPKtj(&v12[1],v11,v12[0] >> 1);
              v5 = _Z6ucslenPKt(v13);
              v12[v12[0] + 1] = (uint1)(v5 << 1);
              if (0x1c <= v12[v12[0] + 1])
                v12[v12[0] + 1] = 0x1c;
              _Z8ucsncpyhPcPKtj(&v12[v12[0] + 2],v13,v12[v12[0] + 1] >> 1);
              v9 = *(code **)(*a0 + 0x2c);
              v8 = 0x28;
              v5 = (uint4)v12[v12[0] + 1] + (uint4)v12[0] + 4;
              goto label_1a5eac;
            }
            if (v6 == 1) goto label_1a5efc;
            v16 = 0x56;
            v10 = (char)(v6 - 1 >> 8);
            v8 = 0x37;
            v15 = (char)(v6 - 1);
            v12[1] = 0x50;
            v12[3] = 0x52;
            v12[5] = 0x45;
            v9 = *(code **)(*a0 + 0x2c);
            v5 = 10;
            v12[0] = v1;
            v12[2] = v1;
            v12[4] = v1;
            v12[6] = v1;
            goto label_1a5e7a;
          }
          v16 = 0x54;
          v10 = (char)(v6 + 1 >> 8);
          v15 = (char)(v6 + 1);
          v12[1] = 0x4e;
          v12[3] = 0x45;
          v12[5] = 0x58;
          v12[0] = v1;
          v12[2] = v1;
          v12[4] = v1;
          v12[6] = v1;
          (**(code **)(*a0 + 0x2c))(a0,0x37,&v10,10);
          ((char *)a0)[0x10a5] = ((char *)a0)[0x10a5] + '\x01';
        }
        else {
          v10 = v3;
          v15 = (char)v2;
          v6 = _Z6ucslenPKt(v11) << 1;
          if (0x1c <= v6)
            v6 = 0x1c;
          _Z8ucsncpyhPcPKtj(v12,v11,v6 >> 1);
          v5 = v6 + 2;
          v8 = 0x37;
          v9 = *(code **)(*a0 + 0x2c);
label_1a5eac:
label_1a5e7a:
          (*v9)(a0,v8,&v10,v5);
        }
label_1a5efc:
        v8 = 1;
        *(char *)&a0[0x429] = *(char *)&a0[0x429] + '\x01';
        goto label_1a5f10;
      }
    }
  }
  v8 = 0;
label_1a5f10:
  if (v17 != *v4)
    __stack_chk_fail(); // no-return
  return v8;
}


// Function: CCanFordMondeoXfy::TimeSet @ 0x1a5f24
unsigned long long CCanFordMondeoXfy::TimeSet(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // stack - 0x18
  unsigned long long v2;
  unsigned int v3; // stack - 0x14
  unsigned int v4; // stack - 0x10
  unsigned int v5; // stack - 0xc
  
  v1 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  v2 = _Z12GetTickCountv(a0,a1);
  if (*(int4 *)(a0 + 0x10ac) + 800U <= (uint4)v2) {
    *(unsigned int *)(a0 + 0x10ac) = _Z12GetTickCountv((uint4)v2,(int4)((uint8)v2 >> 0x20));
    memset(&v1,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(&v1);
  }
  return CONCAT44(v3,v1);
}


// Function: CCanFordMondeoXfy::DealBtSta @ 0x1a5f52
void CCanFordMondeoXfy::DealBtSta(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe, ternary
{
  char v1;
  char v2; // r3
  unsigned int v3; // stack - 0x14
  unsigned long long v4;
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v3 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 < a0[0x430] + 0x4b0U)
    return;
  a0[0x430] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
  _ZN4CCan9GetBtInfoEv(a0);
  v1 = *(char *)&a0[0x2f4];
  if (v1 != '\x03') { // branch-flip
    if (v1 != '\x04') { // branch-flip
      v2 = (v1 != '\x02') ? 0 : 1; // branch-flip
    }
    else {
      v2 = 3;
    }
  }
  else {
    v2 = 2;
  }
  v3 = CONCAT31(v3._1_3_,v2);
  (**(code **)(*a0 + 0x2c))(a0,0xc5,&v3,1,v5);
  return;
}


// Function: CCanFordMondeoXfy::DealRadioList @ 0x1a5fa8
void CCanFordMondeoXfy::DealRadioList(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x1d
  char v11; // stack - 0x1c
  char v12; // stack - 0x1b
  char v13; // stack - 0x1a
  int4 v14; // stack - 0x14
  uint1 v2; // stack - 0x24
  unsigned long long v3;
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  char v6; // stack - 0x21
  char v7; // stack - 0x20
  char v8; // stack - 0x1f
  char v9; // stack - 0x1e
  
  v1 = dat_252818;
  v14 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (a0[0x42c] + 0x4b0U <= (uint4)v3) {
    v3 = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
    a0[0x42c] = (int4)v3;
    if (_Z13Can_GetUIModev((int4)((uint8)v3 >> 0x20)) == 1) {
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = *(uint1 *)&a0[0x32a];
      if (4 <= v2) // branch-flip
        v2 = 5;
      else if (v2 != 3)
        v2 += 1;
      v5 = (char)a0[0x32c];
      v4 = (char)((uint4)a0[0x32c] >> 8);
      v7 = (char)a0[0x32d];
      v6 = (char)((uint4)a0[0x32d] >> 8);
      v9 = (char)a0[0x32e];
      v8 = (char)((uint4)a0[0x32e] >> 8);
      v11 = (char)a0[0x32f];
      v10 = (char)((uint4)a0[0x32f] >> 8);
      v13 = (char)a0[0x330];
      v12 = (char)((uint4)a0[0x330] >> 8);
      (**(code **)(*a0 + 0x2c))(a0,0x38,&v2,0xb);
    }
  }
  if (v14 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanFordMondeoXfy::SendSourceInfo @ 0x1a605c
unsigned int CCanFordMondeoXfy::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanFordMondeoXfy11SendID3InfoEv(a0);
  _ZN17CCanFordMondeoXfy13DealRadioListEv(a0);
  _ZN17CCanFordMondeoXfy11SendSrcInfoEv(a0);
  _ZN17CCanFordMondeoXfy9DealBtStaEv(a0);
  return 0;
}

