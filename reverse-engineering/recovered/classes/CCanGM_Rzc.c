// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGM_Rzc::ACCtrl @ 0x199a88
void CCanGM_Rzc::ACCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x82,a1,a2,a3);
  return;
}


// Function: CCanGM_Rzc::CarCtrl @ 0x199a9a
void CCanGM_Rzc::CarCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanGM_Rzc::RearRadarCtrl @ 0x199acc
void CCanGM_Rzc::RearRadarCtrl(int4 *a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x84,a1 & 1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::Query @ 0x199bb4
void CCanGM_Rzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::LangForceCtrl @ 0x199bb2
void CCanGM_Rzc::LangForceCtrl(void)
{
  return;
}


// Function: CCanGM_Rzc::WarnVoiceCtrl @ 0x199b96
void CCanGM_Rzc::WarnVoiceCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x88,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::LangCtrl @ 0x199ba4
void CCanGM_Rzc::LangCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x87,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::OnStarCtrl @ 0x199adc
void CCanGM_Rzc::OnStarCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x85,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::OnStarDial @ 0x199aea
void CCanGM_Rzc::OnStarDial(int4 *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int4 v2; // r0
  uint1 v3; // r2
  uint4 v4; // r3
  
  if (!a1)
    return;
  v2 = strlen(a1);
  if (0x14 <= v2)
    v2 = 0x14;
  memset(&a0[0x287],0xff,10);
  if (a0[0x420] <= 1) {
    memset(&a0[0x424],0,0x20);
    strncpy((char *)&a0[0x424],a1,v2);
    a0[0x423] = 0;
    a0[0x421] = 1;
    a0[0x422] = 1;
  }
  for (v4 = 0; (int4)v4 < v2; v4 = v4 + 1) {
    v1 = a1[v4];
    if (v1 != '#') { // branch-flip
      if (v1 != '*') // branch-flip
        v3 = v1 - 0x30;
      else {
        v3 = 10;
      }
    }
    else {
      v3 = 0xb;
    }
    if (v4 & 1) // branch-flip
      v3 |= 0xf0;
    else {
      v3 = v3 << 4 | 0xf;
    }
    ((uint1 *)a0)[((int4)v4 >> 1) + 0xa1c] = v3 & ((uint1 *)a0)[((int4)v4 >> 1) + 0xa1c];
  }
  (**(code **)(*a0 + 0x2c))(a0,0x86,&a0[0x287],10,a3);
  return;
}


// Function: CCanGM_Rzc::AudioCmd @ 0x199d96
void CCanGM_Rzc::AudioCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xc5,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::TouchCmd @ 0x199d3a
void CCanGM_Rzc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,5);
  return;
}


// Function: CCanGM_Rzc::CameraCmd @ 0x199d62
void CCanGM_Rzc::CameraCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0x99,v1,6);
  return;
}


// Function: CCanGM_Rzc::CmdKey @ 0x199d2c
void CCanGM_Rzc::CmdKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xc6,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::CCanGM_Rzc @ 0x197d00
unsigned int * CCanGM_Rzc::CCanGM_Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d550;
  _ZN4CCan10SetCanTypeEj(a0,0xd2);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0xd8);
  memset(&a0[0x3fc],0,0x6c);
  memset(&a0[0x417],0,0x10);
  memset(&a0[0x41b],0,0xc);
  memset(&a0[0x41e],0,0xc);
  memset(&a0[0x421],0,0x2c);
  memset(&a0[0x42c],0,0xc);
  memset(&a0[0x42f],0,0xc);
  memset(&a0[0x432],0,0x80);
  memset(&a0[0x452],0,0x14);
  memset(&a0[0x457],0,0x30);
  memset(&a0[0x474],0,0x3c);
  memset(&a0[0x483],0,0x30);
  memset(&a0[0x48f],0,0x48);
  memset(&a0[0x4a1],0,0x14);
  memset(&a0[0x4a6],0,0x20);
  memset(&a0[0x4ae],0,0x34);
  memset(&a0[0x4bb],0,0x24);
  memset(&a0[0x4c4],0,0x38);
  memset(&a0[0x4d2],0,0x20);
  memset(&a0[0x4da],0,0x20);
  memset(&a0[0x4e2],0,0x1c);
  memset(&a0[0x504],0,0x3c);
  memset(&a0[0x513],0,0xc);
  memset(&a0[0x517],0,8);
  *(char *)&a0[0x51a] = 0;
  a0[0x519] = 0;
  a0[0x51b] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x44);
  *(char *)&a0[0x51c] = 0;
  a0[0x4bb] = 1;
  a0[0x4bc] = 1;
  a0[0x4c2] = 1;
  a0[0x4bf] = 1;
  a0[0x4be] = 1;
  a0[0x4bd] = 1;
  a0[0x4c0] = 1;
  a0[0x4c1] = 1;
  a0[0x474] = 1;
  a0[0x475] = 1;
  a0[0x476] = 1;
  a0[0x477] = 1;
  a0[0x478] = 1;
  a0[0x47c] = 1;
  a0[0x47b] = 1;
  a0[0x47a] = 1;
  a0[0x479] = 1;
  a0[0x47d] = 1;
  a0[0x4a1] = 1;
  a0[0x4a2] = 1;
  a0[0x4a4] = 1;
  a0[0x4a5] = 1;
  a0[0x4a6] = 1;
  a0[0x4a7] = 1;
  a0[0x4aa] = 1;
  a0[0x4a9] = 1;
  a0[0x4ab] = 1;
  a0[0x4ac] = 1;
  a0[0x4b1] = 1;
  a0[0x4ae] = 1;
  a0[0x4af] = 1;
  a0[0x4b5] = 1;
  a0[0x4b6] = 1;
  a0[0x4b4] = 1;
  a0[0x4b7] = 1;
  a0[0x4b8] = 1;
  a0[0x4b2] = 1;
  a0[0x4b3] = 1;
  a0[0x4b9] = 1;
  a0[0x4ba] = 1;
  a0[0x48f] = 1;
  a0[0x490] = 1;
  a0[0x493] = 1;
  a0[0x498] = 1;
  a0[0x499] = 1;
  a0[0x49a] = 1;
  a0[0x492] = 1;
  a0[0x494] = 1;
  a0[0x495] = 1;
  a0[0x496] = 1;
  a0[0x497] = 1;
  a0[0x49b] = 1;
  a0[0x49c] = 1;
  a0[0x49d] = 1;
  a0[0x49e] = 1;
  a0[0x49f] = 1;
  a0[0x4a0] = 1;
  a0[0x483] = 1;
  a0[0x484] = 1;
  a0[0x487] = 1;
  a0[0x488] = 1;
  a0[0x489] = 1;
  a0[0x48a] = 1;
  a0[0x48b] = 1;
  a0[0x48c] = 1;
  a0[0x48d] = 1;
  a0[0x48e] = 1;
  a0[0x51d] = 0;
  a0[0x51e] = 0;
  *(char *)&a0[0x51f] = 0;
  return &a0[0x4c0];
}


// Function: CCanGM_Rzc::AmpCmd @ 0x199da4
void CCanGM_Rzc::AmpCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,2,a0);
  return;
}


// Function: CCanGM_Rzc::Stop @ 0x197ccc
void CCanGM_Rzc::Stop(void)
{
  return;
}


// Function: CCanGM_Rzc::~CCanGM_Rzc @ 0x197cd0
unsigned int * CCanGM_Rzc::~CCanGM_Rzc(unsigned int *a0)
{
  *a0 = 0x24d550;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGM_Rzc::~CCanGM_Rzc @ 0x197cec
unsigned int CCanGM_Rzc::~CCanGM_Rzc(unsigned int a0)
{
  _ZN10CCanGM_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGM_Rzc::DealInfoRzcUser @ 0x197f90
void CCanGM_Rzc::DealInfoRzcUser(void *a0)
{
  char v1;
  
  v1 = ((char *)a0)[0x147c];
  if (v1) {
    ((char *)a0)[0x147c] = v1 + '\xff';
    if (v1 == '\x01') {
      ((unsigned int *)a0)[0x22] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[0x19] = 0;
    }
  }
  return;
}


// Function: CCanGM_Rzc::DealInfoRzc @ 0x197fb4
void CCanGM_Rzc::DealInfoRzc(void *a0,char *a1) // return-dupe x2
{
  int4 v1; // r1
  int4 v2; // r4
  
  if (*a1 != '\x01')
    return;
  if (!(a1[1] & 0x18U)) {
    if (((char *)a0)[0x147c])
      return;
    ((char *)a0)[0x147c] = 10;
    return;
  }
  ((char *)a0)[0x147c] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  v1 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanGM_Rzc::DealTelMuteKey @ 0x198008
void CCanGM_Rzc::DealTelMuteKey(void *a0) // ternary
{
  unsigned int v1; // r1
  
  _ZN4CCan9GetBtInfoEv();
  v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10000; // branch-flip
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanGM_Rzc::DealSWKey @ 0x19802c
void CCanGM_Rzc::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe, ternary x2
{
  unsigned int v1; // r0
  unsigned int v2; // r1
  unsigned long long v3;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      v2 = 0x10043;
      break;
    case 4:
      v2 = 0x10044;
      break;
    case 5:
      v2 = 0x10005;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      v2 = (((char *)a0)[0xbd0] != '\x02') ? 0x10054 : 0x10003; // branch-flip
      break;
    case 7:
      _ZN4CCan9GetBtInfoEv();
      v2 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      break;
    case 8:
      v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v2 = (unsigned int)((uint8)v3 >> 0x20);
      if ((int4)v3 == 0x12) {
        v1 = 0x1f;
        _Z14Can_TurnToModei(v1,v2); // return-dupe, tail-call
        return;
      }
      v2 = 0x10059;
      break;
    case 9:
      v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v2 = (unsigned int)((uint8)v3 >> 0x20);
      if ((int4)v3 == 0x12) {
        v1 = 0x20;
        _Z14Can_TurnToModei(v1,v2);
        return;
      }
      v2 = 0x1005a;
      break;
    case 10:
      v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v2 = (unsigned int)((uint8)v3 >> 0x20);
      if ((int4)v3 == 0x12) {
        v1 = 0x1e;
        _Z14Can_TurnToModei(v1,v2);
        return;
      }
      v2 = 0x1002c; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
      return;
    case 0xb:
      v2 = 0x1002c;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanGM_Rzc::DealPKey_Comm @ 0x198114
void CCanGM_Rzc::DealPKey_Comm(unsigned int a0,uint4 a1,int4 a2) // return-dupe x2
{
  bool v1;
  unsigned int v2;
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,6,0x10019,0x10023,a2);
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 != 0x17) {
        if (a1 != 0x18) {
label_19816e:
          v1 = 0;
          goto label_198174;
        }
        v2 = 0x10002;
        goto label_19815e;
      }
      v2 = 0x10001;
      if (!a2) goto label_198172;
      goto label_198168;
    }
    if (a1 == 0x34) goto label_19815a;
    if ((a1 != 0x35) && (a1 != 0x1a)) goto label_19816e;
    if (a2) {
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
    }
  }
  else {
label_19815a:
    v2 = 0x10044;
label_19815e:
    if (a2) {
label_198168:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
  }
label_198172:
  v1 = 1;
label_198174:
  if (a2 != 1)
    v1 = 1;
  if (!v1) {
    switch(a1) {
      case 1:
        v2 = 0x10014;
        break;
      case 2:
      case 0x1c:
      case 0x58:
        v2 = 0x10043;
        break;
      case 3:
      case 0x1d:
      case 0x59:
        v2 = 0x10044;
        break;
      case 4:
        v2 = 0x10035;
        break;
      case 5:
      case 0x44:
        v2 = 0x1001c;
        break;
      default:
        return;
      case 7:
        v2 = 0x10034;
        break;
      case 8:
      case 0x36:
      case 0x54:
      case 0x56:
        v2 = 0x10055;
        break;
      case 9:
        _ZN10CCanGM_Rzc14DealTelMuteKeyEv(a0); // tail-call
        return;
      case 10:
        v2 = 0x10007;
        break;
      case 0xb:
        v2 = 0x10008;
        break;
      case 0xc:
        v2 = 0x10009;
        break;
      case 0xd:
        v2 = 0x1000a;
        break;
      case 0xe:
        v2 = 0x1000b;
        break;
      case 0xf:
        v2 = 0x1000c;
        break;
      case 0x10:
        v2 = 0x10024;
        break;
      case 0x11:
        v2 = 0x10019;
        break;
      case 0x12:
        v2 = 0x10025;
        break;
      case 0x13:
        v2 = 0x10026;
        break;
      case 0x14:
        v2 = 0x10056;
        break;
      case 0x15:
        v2 = 0x1002d;
        break;
      case 0x16:
      case 0x50:
      case 0x53:
        v2 = 0x10047;
        break;
      case 0x1b:
      case 0x52:
        v2 = 0x1002c;
        break;
      case 0x1e:
      case 0x5b:
        v2 = 0x1003f;
        break;
      case 0x1f:
      case 0x5a:
        v2 = 0x1003e;
        break;
      case 0x40:
        v2 = 0x10017;
        break;
      case 0x41:
        v2 = 0x10003;
        break;
      case 0x42:
      case 0x57:
        v2 = 0x10041;
        break;
      case 0x43:
      case 0x55:
        v2 = 0x1001b;
        break;
      case 0x51:
        v2 = 0x10005;
        break;
      case 0x62:
        _Z14Can_TurnToModei(0x13); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanGM_Rzc::DealPKey_GL8 @ 0x1983a0
void CCanGM_Rzc::DealPKey_GL8(unsigned int a0,uint4 a1,int4 a2) // return-dupe x5, ternary x3
{
  bool v1;
  unsigned int v2; // r1
  
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 != 0x17) { // branch-flip
        if (a1 != 0x18) goto label_1983e8;
        if (a2) {
          v2 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
        }
      }
      else {
        v2 = 0x10001;
        if (a2) goto label_1983e2;
      }
      goto label_1983ec;
    }
    if (a1 == 0x34) goto label_1983d4;
    if ((a1 == 0x35) || (a1 == 0x1a)) {
      if (a2) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
      }
      goto label_1983ec;
    }
label_1983e8:
    v1 = 0;
  }
  else {
label_1983d4:
    if (a2) {
      v2 = 0x10044;
label_1983e2:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
label_1983ec:
    v1 = 1;
  }
  if (a2 != 1)
    v1 = 1;
  if (v1)
    return;
  if (a1 != 0xe) {
    if (a1 <= 0xe) {
      if (a1 != 7) { // branch-flip
        if (8 <= a1) { // branch-flip
          if (a1 != 10) { // branch-flip
            if (0xb <= a1) { // branch-flip
              if (a1 != 0xc) { // branch-flip
                v2 = (0xd <= a1) ? 0x1001c : 0x1003a; // branch-flip
              }
              else {
                v2 = 0x10023;
              }
            }
            else if (a1 != 8) { // branch-flip
              if (a1 != 9)
                return;
              v2 = 0x10008;
            }
            else {
              v2 = 0x10007;
            }
          }
          else {
            v2 = 0x10044;
          }
        }
        else if (a1 != 3) { // branch-flip
          if (4 <= a1) { // branch-flip
            if (a1 != 5) { // branch-flip
              v2 = (6 <= a1) ? 0x10025 : 0x10009; // branch-flip
            }
            else {
              v2 = 0x10014;
            }
          }
          else if (a1 != 1) { // branch-flip
            if (a1 != 2)
              return;
            v2 = 0x1000b;
          }
          else {
            v2 = 0x10043;
          }
        }
        else {
          v2 = 0x1000a;
        }
      }
      else {
        v2 = 0x10056;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
      return;
    }
    if (a1 == 0x15) {
      v2 = 0x10000;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (0x15 < a1) {
      if (a1 != 0x45) {
        if (a1 <= 0x45) {
          if (a1 != 0x43) { // branch-flip
            if (0x44 <= a1) // branch-flip
              v2 = 0x1001d;
            else {
              if (a1 != 0x16)
                return;
              v2 = 0x1000c;
            }
          }
          else {
            v2 = 0x1001b;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x50) {
          if ((a1 != 0x60) && (a1 != 0x46))
            return;
          v2 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      v2 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 == 0x11) {
      v2 = 0x10035;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (0x11 < a1) {
      if (a1 != 0x13) { // branch-flip
        v2 = (0x14 <= a1) ? 0x10034 : 0x10055; // branch-flip
      }
      else {
        v2 = 0x1002c;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 != 0xf) {
      if (a1 != 0x10)
        return;
      v2 = 0x10024;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  v2 = 0x10019;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanGM_Rzc::DealPKey_Encore @ 0x19857c
void CCanGM_Rzc::DealPKey_Encore(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  bool v1;
  unsigned int v2;
  
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 != 0x17) {
        if (a1 != 0x18) goto label_1985c4;
        v2 = 0x10002;
        goto label_1985ac;
      }
      v2 = 0x10001;
      if (!a2) goto label_1985c8;
      goto label_1985be;
    }
    if (a1 == 0x34) goto label_1985b0;
    if ((a1 != 0x35) && (a1 != 0x1a)) {
label_1985c4:
      v1 = 0;
      goto label_1985ca;
    }
    if (a2) {
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
    }
  }
  else {
label_1985b0:
    v2 = 0x10044;
label_1985ac:
    if (a2) {
label_1985be:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
  }
label_1985c8:
  v1 = 1;
label_1985ca:
  if (a2 != 1)
    v1 = 1;
  if (!v1) {
    switch(a1) {
      case 1:
        v2 = 0x10008;
        break;
      case 2:
        _ZN10CCanGM_Rzc14DealTelMuteKeyEv(a0); // tail-call
        return;
      case 3:
        v2 = 0x10023;
        break;
      case 4:
        v2 = 0x10056;
        break;
      case 5:
        v2 = 0x10034;
        break;
      case 6:
        v2 = 0x10043;
        break;
      case 7:
        v2 = 0x10014;
        break;
      case 8:
        v2 = 0x10047;
        break;
      case 9:
        v2 = 0x10025;
        break;
      case 10:
        v2 = 0x10009;
        break;
      case 0xb:
        v2 = 0x1000a;
        break;
      case 0xc:
        v2 = 0x1000b;
        break;
      case 0xd:
        v2 = 0x1000c;
        break;
      default:
        return;
      case 0x10:
        v2 = 0x1002d;
        break;
      case 0x11:
        v2 = 0x10019;
        break;
      case 0x12:
        v2 = 0x10035;
        break;
      case 0x13:
        v2 = 0x10026;
        break;
      case 0x14:
        v2 = 0x1001c;
        break;
      case 0x15:
        v2 = 0x10007;
        break;
      case 0x16:
        v2 = 0x10044;
        break;
      case 0x36:
        v2 = 0x10055;
        break;
      case 0x40:
        v2 = 0x10017;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanGM_Rzc::DealPKey @ 0x19870c
void CCanGM_Rzc::DealPKey(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v1 == 1) {
    _ZN10CCanGM_Rzc12DealPKey_GL8Ehh(a0,a1,a2); // tail-call
    return;
  }
  if (v1 == 2) {
    _ZN10CCanGM_Rzc15DealPKey_EncoreEhh(a0,a1,a2); // tail-call
    return;
  }
  _ZN10CCanGM_Rzc13DealPKey_CommEhh(a0,a1,a2); // tail-call
  return;
}


// Function: CCanGM_Rzc::DealACSet @ 0x19874c
void CCanGM_Rzc::DealACSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fe] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ff] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x400] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x401] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x402] = *a1 & 1;
  ((uint4 *)a0)[0x412] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x40e] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x403] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x405] = a1[1] & 3;
  return;
}


// Function: CCanGM_Rzc::DealACSet1 @ 0x1987aa
void CCanGM_Rzc::DealACSet1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x407] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x408] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x409] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x40a] = (*a1 & 0x1f) >> 3;
  ((uint4 *)a0)[0x40f] = *a1 & 7;
  ((uint4 *)a0)[0x413] = (uint4)(a1[1] >> 5);
  ((uint4 *)a0)[0x414] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x415] = (a1[1] & 0xf) >> 3;
  return;
}


// Function: CCanGM_Rzc::DealACSet2 @ 0x198800
void CCanGM_Rzc::DealACSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x40b] = (uint4)*a1;
  ((uint4 *)a0)[0x40c] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x40d] = a1[1] & 0xf;
  ((uint4 *)a0)[0x410] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x411] = (a1[2] & 0x7f) >> 6;
  return;
}


// Function: CCanGM_Rzc::DealACQuery @ 0x198834
void CCanGM_Rzc::DealACQuery(unsigned int a0,char *a1)
{
  if (*a1 == '\x01') {
    _ZN4CCan7GotoWinEi(a0,0xd0); // tail-call
    return;
  }
  return;
}


// Function: CCanGM_Rzc::DealHyBridInfo @ 0x198842
unsigned int CCanGM_Rzc::DealHyBridInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1310) = 1;
  *(unsigned int *)(a0 + 0x1314) = 1;
  *(uint4 *)(a0 + 0x1318) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x131c) = *a1 & 0x7f;
  *(uint4 *)(a0 + 0x1320) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1324) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1328) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x132c) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1330) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1334) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1338) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x133c) = (a1[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1340) = (a1[2] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1344) = (a1[2] & 0x1f) >> 4;
  return 1;
}


// Function: CCanGM_Rzc::DealAirInfo2 @ 0x1988b4
void CCanGM_Rzc::DealAirInfo2(void *a0,uint1 *a1)
{
  ((uint4 *)a0)[0x9b] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x9c] = *a1 & 0xf;
  if (((uint1 *)a0)[0x1470] != *a1) {
    ((uint1 *)a0)[0x1470] = *a1;
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGM_Rzc::DealCarInfo3 @ 0x1988de
void CCanGM_Rzc::DealCarInfo3(int4 a0,char *a1) // return-dupe
{
  char v1;
  
  v1 = *a1;
  if (v1 == '\x02') {
    *(unsigned int *)(a0 + 0x13c0) = 1;
    *(unsigned int *)(a0 + 0x13c4) = 1;
    *(uint4 *)(a0 + 0x13c8) = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
    *(uint4 *)(a0 + 0x13cc) = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
    *(uint4 *)(a0 + 0x13d0) = (uint4)(uint1)a1[6] + (uint4)(uint1)a1[5] * 0x100;
    return;
  }
  if (v1 != '\x03') {
    if (v1 != '\x01')
      return;
    *(unsigned int *)(a0 + 0x13a4) = 1;
    *(unsigned int *)(a0 + 0x13a8) = 1;
    *(uint4 *)(a0 + 0x13ac) = (uint4)(uint1)a1[1];
    *(uint4 *)(a0 + 0x13b0) = (uint4)(uint1)a1[2];
    *(uint4 *)(a0 + 0x13b4) = (uint4)(uint1)a1[3];
    *(uint4 *)(a0 + 0x13b8) = (uint4)(uint1)a1[4];
    *(uint4 *)(a0 + 0x13bc) = (uint4)(uint1)a1[5];
    return;
  }
  *(unsigned int *)(a0 + 0x13d4) = 1;
  *(unsigned int *)(a0 + 0x13d8) = 1;
  *(uint4 *)(a0 + 0x13dc) = (uint4)((uint1)a1[1] >> 7);
  *(uint4 *)(a0 + 0x13e0) = ((uint1)a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x13e4) = ((uint1)a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x13e8) = ((uint1)a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x13ec) = ((uint1)a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x13f0) = (uint4)(uint1)a1[4] + ((uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x13f4) = (uint4)(uint1)a1[5];
  *(uint4 *)(a0 + 0x13f8) = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x13fc) = (uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x1400) = (uint4)(uint1)a1[0xc] + ((uint4)(uint1)a1[0xb] + (uint4)(uint1)a1[10] * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x1404) = (uint4)(uint1)a1[0xd];
  *(uint4 *)(a0 + 0x1408) = (uint4)(uint1)a1[0xf] + (uint4)(uint1)a1[0xe] * 0x100;
  *(uint4 *)(a0 + 0x140c) = (uint4)(uint1)a1[0x11] + (uint4)(uint1)a1[0x10] * 0x100;
  return;
}


// Function: CCanGM_Rzc::DealCarCdDevicInfo @ 0x1989c0
void CCanGM_Rzc::DealCarCdDevicInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r2
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x504] = 1;
  ((unsigned int *)a0)[0x505] = 1;
  ((uint4 *)a0)[0x506] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x507] = (*a1 & 0x7f) >> 4;
  ((uint4 *)a0)[0x508] = (*a1 & 0xf) >> 3;
  if (((int4 *)a0)[0x3bf] <= 1)
    return;
  memset((void *)((int4)a0 + 0x1424),0,0x28);
  v1 = ((int4 *)a0)[0x3bf];
  for (v2 = 0; v2 < v1 + -1; v2 = v2 + 1) {
    a1 = &a1[1];
    ((uint1 *)a0)[v2 + 0x1424] = *a1;
  }
  return;
}


// Function: CCanGM_Rzc::DealAuxMute @ 0x198a1c
void CCanGM_Rzc::DealAuxMute(unsigned int a0,char *a1) // return-dupe
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v1 = (unsigned int)((uint8)v2 >> 0x20);
  if ((int4)v2 != 0x12)
    return;
  if (*a1 != '\x01') {
    if (*a1 != '\x02')
      return;
    _Z17Can_ExdPopMuteClrv(v1); // tail-call
    return;
  }
  _Z17Can_ExdPopMuteSetv(v1); // tail-call
  return;
}


// Function: CCanGM_Rzc::DealCarSet @ 0x198a44
void CCanGM_Rzc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cc] = (*a1 & 7) >> 1;
  ((uint4 *)a0)[0x3cd] = *a1 & 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanGM_Rzc::DealRadarSta @ 0x198ac4
void CCanGM_Rzc::DealRadarSta(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(uint4 *)(a0 + 0x1074) = *a1 & 1;
  return;
}


// Function: CCanGM_Rzc::DealOnStarPhone @ 0x198ad8
void CCanGM_Rzc::DealOnStarPhone(int4 a0,uint1 *a1)
{
  int4 v1; // r0
  uint1 v2;
  int4 v3; // r3
  
  memset((void *)(a0 + 0x1084),0,0x2c);
  *(unsigned int *)(a0 + 0x1084) = 1;
  *(unsigned int *)(a0 + 0x1088) = 1;
  v3 = 0;
  do {
    v2 = a1[v3] >> 4;
    if (v2 == 0xf) break;
    v1 = a0 + v3 * 2;
    if (v2 != 10) { // branch-flip
      if (v2 != 0xb) { // branch-flip
        if (10 <= v2) // branch-flip
          *(char *)(v1 + 0x1090) = 0x20;
        else {
          *(uint1 *)(v1 + 0x1090) = v2 + 0x30;
        }
      }
      else {
        *(char *)(v1 + 0x1090) = 0x23;
      }
    }
    else {
      *(char *)(v1 + 0x1090) = 0x2a;
    }
    v2 = a1[v3] & 0xf;
    if (v2 == 0xf) break;
    v1 = v3 * 2 + 1 + a0;
    if (v2 != 10) { // branch-flip
      if (v2 != 0xb) { // branch-flip
        if (10 <= v2) // branch-flip
          *(char *)(v1 + 0x1090) = 0x20;
        else {
          *(uint1 *)(v1 + 0x1090) = v2 + 0x30;
        }
      }
      else {
        *(char *)(v1 + 0x1090) = 0x23;
      }
    }
    else {
      *(char *)(v1 + 0x1090) = 0x2a;
    }
    v3 += 1;
  } while (v3 != 10);
  *(unsigned int *)(a0 + 0x108c) = 1;
  return;
}


// Function: CCanGM_Rzc::DealOnStarSta @ 0x198b7c
void CCanGM_Rzc::DealOnStarSta(int4 a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r5
  
  *(unsigned int *)(a0 + 0x107c) = 1;
  *(unsigned int *)(a0 + 0x1078) = 1;
  v1 = *a1;
  if (*(uint4 *)(a0 + 0x1080) == v1)
    return;
  if ((v1 < 2) || ((v1 == 2 && (!*(int4 *)(a0 + 0x108c))))) {
    *(char *)(a0 + 0x1090) = 0;
    *(unsigned int *)(a0 + 0x1084) = 1;
    *(unsigned int *)(a0 + 0x1088) = 1;
  }
  if (*(code **)(a0 + 0x146c))
    (**(code **)(a0 + 0x146c))(*(uint4 *)(a0 + 0x1080) | v1 << 8);
  *(uint4 *)(a0 + 0x1080) = v1;
  return;
}


// Function: CCanGM_Rzc::DealCarSet2 @ 0x198bc6
void CCanGM_Rzc::DealCarSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d7] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d8] = *a1 & 3;
  ((uint4 *)a0)[0x3df] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3e1] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d6] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e0] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[1000] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e9] = a1[1] & 3;
  ((uint4 *)a0)[0x3ea] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3eb] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3de] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dd] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dc] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3db] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3ec] = a1[2] & 1;
  ((uint4 *)a0)[0x3d9] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3da] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ed] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ee] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ef] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f0] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3f1] = a1[3] & 3;
  ((uint4 *)a0)[0x3f3] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3f4] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3f5] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f7] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3f8] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3f9] = a1[4] & 1;
  return;
}


// Function: CCanGM_Rzc::DealCarSet3 @ 0x198d12
void CCanGM_Rzc::DealCarSet3(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((unsigned int *)a0)[0x513] = 1;
  ((unsigned int *)a0)[0x514] = 1;
  ((uint4 *)a0)[0x3e6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e3] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[999] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x515] = *a1 & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)a1[1];
  ((uint4 *)a0)[0x3fa] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3fb] = (a1[2] & 0x3f) >> 4;
  return;
}


// Function: CCanGM_Rzc::DealSpeed @ 0x198d62
void CCanGM_Rzc::DealSpeed(void *a0,uint1 *a1) // return-dupe
{
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  ((int4 *)a0)[4] = (int4)((uint4)a1[1] + (uint4)*a1 * 0x100) >> 4;
  ((unsigned int *)a0)[3] = 0;
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x107)
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)((uint4)a1[1] + (uint4)*a1 * 0x100) >> 5;
  return;
}


// Function: CCanGM_Rzc::DealLang @ 0x198d9c
void CCanGM_Rzc::DealLang(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10b0) = 1;
  *(unsigned int *)(a0 + 0x10b4) = 1;
  *(uint4 *)(a0 + 0x10b8) = (uint4)*a1;
  return;
}


// Function: CCanGM_Rzc::DealWarnVoice @ 0x198dac
void CCanGM_Rzc::DealWarnVoice(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10bc) = 1;
  *(unsigned int *)(a0 + 0x10c0) = 1;
  *(uint4 *)(a0 + 0x10c4) = (uint4)*a1;
  return;
}


// Function: CCanGM_Rzc::DealAutoPark @ 0x198dc0
void CCanGM_Rzc::DealAutoPark(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r1
  
  *(unsigned int *)(a0 + 5000) = 1;
  *(unsigned int *)(a0 + 0x138c) = 1;
  *(uint4 *)(a0 + 0x1390) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1394) = (*a1 & 0x7f) >> 6;
  v2 = (*a1 & 0x3f) >> 5;
  v1 = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint4 *)(a0 + 0x1398) = v2;
  if ((dat_25bedd != v2) && (dat_25bedd = v1, v2))
    _ZN4CCan7GotoWinEi(a0,0x43,v2,0x25bedd,a3);
  *(uint4 *)(a0 + 0x139c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x13a0) = (uint4)a1[2];
  return;
}


// Function: CCanGM_Rzc::DealGpsRoad @ 0x198e14
void CCanGM_Rzc::DealGpsRoad(void *a0,char *a1) // return-dupe x2
{
  unsigned int *v1; // r0
  
  if (0x22 <= ((int4 *)a0)[0x3bf])
    return;
  a1[((int4 *)a0)[0x3bf]] = '\0';
  if (*a1) { // branch-flip
    if (*a1 != '\x01')
      return;
    v1 = &((unsigned int *)a0)[0x434];
  }
  else {
    v1 = &((unsigned int *)a0)[0x440];
  }
  if (v1) {
    *v1 = 1;
    v1[1] = 1;
    strcpy(&v1[2],&a1[1]);
    return;
  }
  return;
}


// Function: CCanGM_Rzc::DealGpsTrip @ 0x198e48
void CCanGM_Rzc::DealGpsTrip(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10c8) = 1;
  *(unsigned int *)(a0 + 0x10cc) = 1;
  *(unsigned int *)(a0 + 0x1130) = 1;
  *(unsigned int *)(a0 + 0x1134) = 1;
  *(uint4 *)(a0 + 0x1138) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1140) = (uint4)a1[2] << 8 | (uint4)a1[3] << 0x10 | (uint4)a1[1];
  *(uint4 *)(a0 + 0x1144) = (uint4)a1[5] << 8 | (uint4)a1[6] << 0x10 | (uint4)a1[4];
  *(uint4 *)(a0 + 0x113c) = (uint4)a1[7];
  return;
}


// Function: CCanGM_Rzc::DealSelfAdapter @ 0x198e8a
void CCanGM_Rzc::DealSelfAdapter(int4 a0,char *a1) // return-dupe
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x12ec) = 1;
  *(unsigned int *)(a0 + 0x12f0) = 1;
  switch(*a1) {
    case 0:
      *(unsigned int *)(a0 + 0x11d0) = 1;
      *(unsigned int *)(a0 + 0x11d4) = 1;
      *(uint4 *)(a0 + 0x11dc) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x11e0) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x11e4) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x11e8) = ((uint1)a1[1] & 0xf) >> 3;
      *(uint4 *)(a0 + 0x11ec) = ((uint1)a1[1] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x11f0) = ((uint1)a1[1] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x11f4) = ((uint1)a1[1] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x11f8) = (uint4)((uint1)a1[1] >> 7);
      v1 = a1[1];
      *(uint4 *)(a0 + 0x11d8) = (uint4)v1;
      *(uint4 *)(a0 + 0x12f4) = (uint4)v1;
      return;
    case 1:
      *(unsigned int *)(a0 + 0x120c) = 1;
      *(unsigned int *)(a0 + 0x1210) = 1;
      *(uint4 *)(a0 + 0x1218) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x121c) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x1220) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x1224) = ((uint1)a1[1] & 0xf) >> 3;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x1214) = v1 & 0xe;
      *(uint4 *)(a0 + 0x12f8) = v1 & 0xe;
      return;
    case 2:
      *(unsigned int *)(a0 + 0x123c) = 1;
      *(unsigned int *)(a0 + 0x1240) = 1;
      *(uint4 *)(a0 + 0x1248) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x124c) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x1250) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x1254) = ((uint1)a1[1] & 0xf) >> 3;
      *(uint4 *)(a0 + 0x1258) = ((uint1)a1[1] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x125c) = ((uint1)a1[1] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x1260) = ((uint1)a1[1] & 0x7f) >> 6;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x1244) = v1 & 0x7f;
      *(uint4 *)(a0 + 0x12fc) = v1 & 0x7f;
      return;
    case 3:
      *(unsigned int *)(a0 + 0x1284) = 1;
      *(unsigned int *)(a0 + 0x1288) = 1;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x128c) = v1 & 3;
      *(uint4 *)(a0 + 0x1290) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x1294) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x1300) = v1 & 3;
      return;
    case 4:
      *(unsigned int *)(a0 + 0x1298) = 1;
      *(unsigned int *)(a0 + 0x129c) = 1;
      *(uint4 *)(a0 + 0x12a4) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x12ac) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x12a8) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x12b0) = ((uint1)a1[1] & 0xf) >> 3;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x12a0) = v1 & 0xf;
      *(uint4 *)(a0 + 0x1304) = v1 & 0xf;
      return;
    case 5:
      *(unsigned int *)(a0 + 0x12b8) = 1;
      *(unsigned int *)(a0 + 0x12bc) = 1;
      *(uint4 *)(a0 + 0x12c4) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x12c8) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x12cc) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x12d0) = ((uint1)a1[1] & 0xf) >> 3;
      *(uint4 *)(a0 + 0x12d4) = ((uint1)a1[1] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x12d8) = ((uint1)a1[1] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x12dc) = ((uint1)a1[1] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x12e0) = (uint4)((uint1)a1[1] >> 7);
      v1 = a1[1];
      *(uint4 *)(a0 + 0x12c0) = (uint4)v1;
      *(uint4 *)(a0 + 0x1308) = (uint4)v1;
      return;
    default:
      return;
    
  }
}


// Function: CCanGM_Rzc::CalcRadar @ 0x199056
int4 CCanGM_Rzc::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 8)
    return (int4)(a1 * 10) >> 3;
  return 0;
}


// Function: CCanGM_Rzc::DealRadar @ 0x199066
void CCanGM_Rzc::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN10CCanGM_Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanGM_Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanGM_Rzc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanGM_Rzc9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGM_Rzc::DealBaseInfo @ 0x1990b6
void CCanGM_Rzc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  v1 = *a1;
  v2 = v1 & 0xf8;
  if (((uint1 *)a0)[0x1468] == v2)
    return;
  ((uint1 *)a0)[0x1468] = (uint1)v2;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v2 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v2 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v2 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v2 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v2 << 0x1c) >> 0x1f);
  if (!(v1 & 0xf8))
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanGM_Rzc::DealEPS @ 0x199108
void CCanGM_Rzc::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1e14;
  if ((0x1e14 < v2) || (v3 = 0xe1ec, v2 <= -0x1e15))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e14,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGM_Rzc::DealAmpInfo @ 0x199174
void CCanGM_Rzc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x1c9] = 1;
  ((unsigned int *)a0)[0x1ca] = 1;
  ((uint4 *)a0)[0x1d1] = (uint4)*a1;
  ((uint4 *)a0)[0x1d0] = (uint4)a1[1];
  ((uint4 *)a0)[0x1cf] = (uint4)a1[2];
  ((uint4 *)a0)[0x1ce] = (uint4)a1[3];
  ((uint4 *)a0)[0x1cd] = (uint4)a1[4];
  ((uint4 *)a0)[0x1cc] = (uint4)a1[5];
  ((uint4 *)a0)[0x1d3] = a1[6] & 0xf;
  return;
}


// Function: CCanGM_Rzc::DealVer @ 0x1991ae
void CCanGM_Rzc::DealVer(void *a0,char *a1)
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


// Function: CCanGM_Rzc::DealCarInfo1 @ 0x1991e6
void CCanGM_Rzc::DealCarInfo1(void *a0,void *a1) // return-dupe
{
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x107)
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x18] = (uint4)((uint1 *)a1)[1] * 10;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[7] + ((uint4)((uint1 *)a1)[6] + ((uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100) * 0x100) * 0x100;
  return;
}


// Function: CCanGM_Rzc::DealCarInfo2 @ 0x19921e
void CCanGM_Rzc::DealCarInfo2(void *a0,uint1 *a1) // return-dupe
{
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x107)
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = ((uint4)a1[1] + (uint4)*a1 * 0x100) * 4;
  ((int4 *)a0)[0x14] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanGM_Rzc::DealOnStarWifiPoint @ 0x19924e
void CCanGM_Rzc::DealOnStarWifiPoint(int4 a0,char *a1)
{
  char *v1;
  int4 v2; // r2
  int4 v3; // r3
  
  *(unsigned int *)(a0 + 0x1348) = 1;
  *(unsigned int *)(a0 + 0x134c) = 1;
  v3 = 0;
  do {
    v1 = &a1[v3];
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x1350) = *v1;
  } while (v3 != 0x18);
  return;
}


// Function: CCanGM_Rzc::DealOnStarWifiPassWord @ 0x19926e
void CCanGM_Rzc::DealOnStarWifiPassWord(int4 a0,char *a1)
{
  char *v1;
  int4 v2; // r2
  int4 v3; // r3
  
  *(unsigned int *)(a0 + 0x1368) = 1;
  *(unsigned int *)(a0 + 0x136c) = 1;
  v3 = 0;
  do {
    v1 = &a1[v3];
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x1370) = *v1;
  } while (v3 != 0x18);
  return;
}


// Function: CCanGM_Rzc::DealTPMS @ 0x199290
void CCanGM_Rzc::DealTPMS(int4 a0,uint1 *a1)
{
  uint1 *v1;
  uint1 v2;
  uint1 *v3;
  int4 v4; // r3
  int4 v5; // r4
  
  *(unsigned int *)(a0 + 0x115c) = 1;
  *(unsigned int *)(a0 + 0x1160) = 1;
  v4 = 0;
  v3 = a1;
  do {
    v2 = *a1;
    v5 = a0 + v4;
    v1 = &a1[1];
    v4 += 4;
    a1 = &a1[2];
    *(uint4 *)(v5 + 0x1164) = (uint4)*v1 + (uint4)v2 * 0x100;
    v1 = &v3[10];
    v3 = &v3[1];
    *(uint4 *)(v5 + 0x1178) = (uint4)*v1;
  } while (v4 != 0x14);
  return;
}


// Function: CCanGM_Rzc::DealCompass @ 0x1992c4
void CCanGM_Rzc::DealCompass(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1148) = 1;
  *(unsigned int *)(a0 + 0x114c) = 1;
  *(uint4 *)(a0 + 0x1150) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1154) = *a1 & 0xf;
  *(int4 *)(a0 + 0x1158) = (int4)((uint4)a1[1] * 3) >> 1;
  return;
}


// Function: CCanGM_Rzc::Temp2Str @ 0x1992e8
unsigned int CCanGM_Rzc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe, ternary x5
{
  char *v1; // r1
  char *v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  v2 = &((char *)a0)[0x1fc];
  if (a1) { // branch-flip
label_1992fc:
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
    if (v3 == 0xff) goto label_1992fc;
  }
  if (v3 == 0x1f) {
    v1 = (_Z6GetYw3v()) ? "61.7℉" : "16.5℃"; // branch-flip
    strcpy(v2,v1); // return-dupe
    return 0;
  }
  if (0x20 <= v3) { // branch-flip
    if (v3 == 0x21) {
      v1 = (_Z6GetYw3v()) ? "59.9℉" : "15.5℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (v3 < 0x21) {
      v1 = (_Z6GetYw3v()) ? "59.0℉" : "15.0℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (v3 == 0x22) {
      v1 = (_Z6GetYw3v()) ? "87.8℉" : "31.0℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (v3 == 0xff) {
      v1 = "--";
      strcpy(v2,v1);
      return 0;
    }
  }
  else {
    if (v3 == 0x1d) {
      v1 = (_Z6GetYw3v()) ? "60.8℉" : "16.0℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (0x1d < v3) {
      v1 = "HI";
      strcpy(v2,v1);
      return 0;
    }
    if (!v3) {
      v1 = "LO";
      strcpy(v2,v1);
      return 0;
    }
  }
  if ((uint4)(v3 - 1U) < 0x1c) {
    v5 = 0.5;
    v4 = (float8)(int8)(v3 - 1U);
    v6 = 17.0;
    if (_Z6GetYw3v()) { // branch-flip
      v6 = 32.0;
      v1 = "%.1f℉";
      v4 = v4 * 0.5 + 17.0;
      v5 = 1.8;
    }
    else {
      v1 = "%.1f℃";
    }
    v6 = v6 + v4 * v5;
    sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20),a3);
    return 0;
  }
  v1 = "--";
  strcpy(v2,v1);
  return 0;
}


// Function: CCanGM_Rzc::DealAC @ 0x199438
void CCanGM_Rzc::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  uint4 v2; // r6
  
  ((uint1 *)a0)[0x1461] = a1[5];
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (char)a1[5];
  ((int4 *)a0)[0x116] = v1;
  if (0x80 <= v1 + 0x28U) // branch-flip
    v1 = -1000;
  else {
    v1 *= 10;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x75] = *a1 & 7;
  ((unsigned int *)a0)[0x76] = 6;
  ((uint4 *)a0)[0x67] = (a1[1] & 0x3f) >> 5;
  if (a1[1] & 0x10) {
    ((unsigned int *)a0)[0x75] = 8;
    ((unsigned int *)a0)[0x76] = 8;
  }
  ((unsigned int *)a0)[0x66] = 0;
  ((unsigned int *)a0)[0x6c] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  switch(a1[1] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x66] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x6c] = 1;
      break;
    case 3:
      goto label_19954c;
    case 4:
      goto label_199558;
    case 5:
      goto label_19955c;
    case 6:
      ((unsigned int *)a0)[0x72] = 1;
      goto label_19955c;
    case 7:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 8:
      ((unsigned int *)a0)[0x72] = 1;
label_19954c:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 9:
      ((unsigned int *)a0)[0x72] = 1;
label_199558:
      ((unsigned int *)a0)[0x74] = 1;
label_19955c:
      ((unsigned int *)a0)[0x73] = 1;
    
  }
  v2 = 6;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  _ZN10CCanGM_Rzc8Temp2StrEi(a0,1);
  _ZN10CCanGM_Rzc8Temp2StrEi(a0,0);
  if (7 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x87] = a1[6] & 1;
    ((uint4 *)a0)[0x83] = (a1[6] & 3) >> 1;
    ((uint4 *)a0)[0x85] = a1[1] & 0xf;
    if ((a1[6] & 0x10) && (!((int4 *)a0)[0x66]))
      ((unsigned int *)a0)[0x66] = 3;
    v2 = 7;
    a1[6] = a1[6] & 0xf3;
  }
  if (memcmp((void *)((int4)a0 + 0x145c),a1,v2)) {
    memcpy((void *)((int4)a0 + 0x145c),a1,v2);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGM_Rzc::HandleCanCmd @ 0x19960c
unsigned int CCanGM_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x24) { // branch-flip
    if (0x25 <= v1) { // branch-flip
      if (v1 != 0x44) { // branch-flip
        if (0x45 <= v1) { // branch-flip
          if (v1 != 0x48) { // branch-flip
            if (0x49 <= v1) { // branch-flip
              if (v1 != 0x4b) { // branch-flip
                if (0x4c <= v1) { // branch-flip
                  if (v1 != 0x4c) { // branch-flip
                    if (v1 == 0x7d)
                      _ZN10CCanGM_Rzc11DealInfoRzcEPh(a0,v2);
                  }
                  else {
                    _ZN10CCanGM_Rzc11DealAuxMuteEPh();
                  }
                }
                else if (v1 == 0x4a)
                  _ZN10CCanGM_Rzc12DealCarInfo3EPh(a0,v2);
              }
              else {
                _ZN10CCanGM_Rzc18DealCarCdDevicInfoEPh(a0,v2,0x4b);
              }
            }
            else if (v1 != 0x46) { // branch-flip
              if (0x47 <= v1) // branch-flip
                _ZN10CCanGM_Rzc14DealHyBridInfoEPh(a0,v2);
              else {
                _ZN10CCanGM_Rzc10DealACSet2EPh(a0,v2);
              }
            }
            else {
              _ZN10CCanGM_Rzc11DealACQueryEPh(a0,v2);
            }
          }
          else {
            _ZN10CCanGM_Rzc12DealAutoParkEPh(a0,v2,0x48);
          }
        }
        else if (v1 != 0x31) { // branch-flip
          if (0x32 <= v1) { // branch-flip
            if (v1 != 0x41) { // branch-flip
              if (0x42 <= v1) { // branch-flip
                if (v1 != 0x42) { // branch-flip
                  if (v1 == 0x43)
                    _ZN10CCanGM_Rzc11DealCarSet3EPh(a0,v2);
                }
                else {
                  _ZN10CCanGM_Rzc22DealOnStarWifiPassWordEPh(a0,v2);
                }
              }
              else if (v1 == 0x32)
                _ZN10CCanGM_Rzc12DealCarInfo2EPh();
            }
            else {
              _ZN10CCanGM_Rzc19DealOnStarWifiPointEPh(a0,v2);
            }
          }
          else if (v1 != 0x28) { // branch-flip
            if (v1 != 0x30) { // branch-flip
              if (v1 == 0x26)
                _ZN10CCanGM_Rzc7DealEPSEPh();
            }
            else {
              _ZN10CCanGM_Rzc7DealVerEPh(a0,v2,0x30);
            }
          }
          else {
            _ZN10CCanGM_Rzc11DealAmpInfoEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanGM_Rzc12DealCarInfo1EPh();
        }
      }
      else {
        _ZN10CCanGM_Rzc10DealACSet1EPh(a0,v2);
      }
    }
    else if (v1 != 9) { // branch-flip
      if (10 <= v1) { // branch-flip
        if (v1 != 0xd) { // branch-flip
          if (0xe <= v1) { // branch-flip
            if (v1 != 0xf) { // branch-flip
              if (0xf <= v1) { // branch-flip
                if (v1 != 0x22) { // branch-flip
                  if (v1 != 0x23)
                    return 0;
                  v3 = 1;
                }
                else {
                  v3 = 0;
                }
                _ZN10CCanGM_Rzc9DealRadarEPhi(a0,v2,v3);
              }
              else {
                _ZN10CCanGM_Rzc11DealGpsRoadEPh(a0,v2);
              }
            }
            else {
              _ZN10CCanGM_Rzc11DealGpsTripEPh(a0,v2);
            }
          }
          else if (v1 != 0xb) { // branch-flip
            if (0xc <= v1) // branch-flip
              _ZN10CCanGM_Rzc8DealLangEPh(a0,v2);
            else {
              _ZN10CCanGM_Rzc11DealCarSet2EPh(a0,v2);
            }
          }
          else {
            _ZN10CCanGM_Rzc9DealSpeedEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanGM_Rzc13DealWarnVoiceEPh(a0,v2);
        }
      }
      else if (v1 != 5) { // branch-flip
        if (6 <= v1) { // branch-flip
          if (v1 != 7) { // branch-flip
            if (8 <= v1) // branch-flip
              _ZN10CCanGM_Rzc15DealOnStarPhoneEPh(a0,v2,v1);
            else {
              _ZN10CCanGM_Rzc10DealCarSetEPh(a0,v2);
            }
          }
          else {
            _ZN10CCanGM_Rzc12DealRadarStaEPh(a0,v2);
          }
        }
        else if (v1 != 2) { // branch-flip
          if (v1 != 3) { // branch-flip
            if (v1 == 1)
              _ZN10CCanGM_Rzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
          else {
            _ZN10CCanGM_Rzc6DealACEPh(a0,v2,3);
          }
        }
        else {
          _ZN10CCanGM_Rzc8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else {
        _ZN10CCanGM_Rzc9DealACSetEPh(a0,v2);
      }
    }
    else {
      _ZN10CCanGM_Rzc13DealOnStarStaEPh(a0,v2,9);
    }
  }
  else {
    _ZN10CCanGM_Rzc12DealBaseInfoEPh(a0,v2,a1,0x24,a3);
  }
  return 0;
}


// Function: CCanGM_Rzc::SendTime @ 0x199794
void CCanGM_Rzc::SendTime(int4 *a0)
{
  uint4 v1; // r0
  char v2 [20];
  char v3 [2];
  unsigned long long v4;
  char v5; // stack - 0x22
  
  v4 = _Z7GetCansh(0x2f);
  if ((int4)v4) {
    v1 = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    if (a0[0x51d] + 4000U < v1) {
      a0[0x51d] = v1;
      _Z12GetLocalTimeP11_SYSTEMTIME(v2);
      v5 = 0;
      (**(code **)(*a0 + 0x2c))(a0,0x89,v3,3);
    }
  }
  return;
}


// Function: CCanGM_Rzc::SendHostInfo @ 0x1997e4
unsigned int CCanGM_Rzc::SendHostInfo(int4 *a0)
{
  int4 *v1;
  char v10 [64];
  unsigned long long v11;
  int4 v12; // stack - 0x2c
  int4 v2;
  unsigned int v3; // r0
  char *v4;
  uint4 v5; // r0
  unsigned int v6; // r1
  char *v7; // r1
  int4 v8; // r6
  char v9 [32]; // stack - 0x8c
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v11 >> 0x20);
  v2 = (int4)v11;
  if (v2 != 6) {
    v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v11 >> 0x20);
    if ((int4)v11 != 0x11) goto label_1999c2;
    v2 = 0x11;
  }
  v5 = _Z12GetTickCountv(v2,v3);
  if (v5 < a0[0x51e] + 300U) goto label_1999c2;
  a0[0x51e] = v5;
  memset(&v9[0x10],0,0x10);
  builtin_memset(v9,0,0x10);
  v2 = _Z13Can_GetUIModev();
  switch(v2) {
    case 1:
      builtin_memset(v9,0,0x10);
      _ZN4CCan12GetRadioInfoEv(a0);
      _Z22Can_GetRadioCurFreqStrPc(v9);
      for (v8 = 0; v8 < (int4)strlen(v9); v8 = v8 + 1) {
        v9[v8 + 8] = v9[v8];
      }
      v5 = *(uint1 *)&a0[0x32a];
      if (4 <= v5) { // branch-flip
        v9[0x10] = 2;
        sprintf(&v9[0x11],"%s%d",*(unsigned int *)(v5 * 4 + 0x248534),a0[0x32b]);
      }
      else {
        v8 = a0[0x32b];
        v9[0x10] = 1;
        v3 = __aeabi_idiv(v8,100);
        __aeabi_uidivmod(v8,100);
        sprintf(&v9[0x11],"%s%d.%d",*(unsigned int *)(v5 * 4 + 0x248534),v3,v6);
      }
      goto label_19996e;
    case 2:
      v4 = &v9[0x11];
      v9[0x10] = 3;
      v7 = "DISC";
      break;
    case 3:
      v4 = &v9[0x11];
      v9[0x10] = 4;
      v7 = "USB";
      break;
    case 4:
      v4 = &v9[0x11];
      v9[0x10] = 6;
      v7 = "SD";
      break;
    case 5:
      v4 = &v9[0x11];
      v9[0x10] = 5;
      v7 = "A2DP";
      break;
    case 6:
      v4 = &v9[0x11];
      v9[0x10] = 7;
      v7 = "TV";
      break;
    case 7:
      v4 = &v9[0x11];
      v9[0x10] = 7;
      v7 = "AUX";
      break;
    case 8:
      v4 = &v9[0x11];
      v9[0x10] = 7;
      v7 = "AV-IN";
      break;
    case 9:
      v4 = &v9[0x10];
      v7 = "IPOD";
      break;
    case 10:
      v4 = &v9[0x11];
      v9[0x10] = 7;
      v7 = "TV";
      break;
    default:
      v4 = &v9[0x11];
      v9[0x10] = 7;
      v7 = "Other Mode";
    
  }
  strcpy(v4,v7);
label_19996e:
  if ((((uint4)(v2 - 2U) <= 2) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1ef])) && (a0[0x1f1])) {
    memset(v10,0,0x40);
    sprintf(v10," %02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
    strcat(&v9[0x11],v10);
  }
  v5 = strlen(&v9[0x10]);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9[0x10],v5);
label_1999c2:
  if (v12 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanGM_Rzc::SendSourceInfo @ 0x199a30
int8 CCanGM_Rzc::SendSourceInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5; // stack - 0x14
  unsigned long long v6;
  unsigned int v7; // stack - 0x10
  
  v5 = a1;
  v7 = a2;
  _ZN10CCanGM_Rzc8SendTimeEv(a0);
  _ZN10CCanGM_Rzc12SendHostInfoEv(a0);
  _ZN10CCanGM_Rzc15DealInfoRzcUserEv(a0);
  v6 = _Z13Can_IsCamModev(v3);
  v4 = (unsigned int)((uint8)v6 >> 0x20);
  v2 = (int4)v6;
  if ((((v2) || (v6 = _Z16Can_IsAvmCamModev(v4), v4 = (unsigned int)((uint8)v6 >> 0x20), v2 = (int4)v6, v2)) && (v1 = _Z12GetTickCountv(v2,v4), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    a0[0x113] = v1;
    v5 = CONCAT31(v5._1_3_,0x26);
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v5,1);
  }
  return ZEXT48(a0) << 0x20;
}


// Function: CCanGM_Rzc::DealSwKey @ 0x199aac
void CCanGM_Rzc::DealSwKey(unsigned int a0)
{
  _ZN10CCanGM_Rzc7CarCtrlEhh(a0,0x81,_ZNK4CCan13GetCanSubTypeEv(a0) == 0xd); // tail-call
  return;
}


// Function: CCanGM_Rzc::DealCarType @ 0x199bc2
void CCanGM_Rzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xe2,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM_Rzc::CarTypeSet @ 0x199bd0
void CCanGM_Rzc::CarTypeSet(unsigned int a0)
{
  uint4 v1; // r1
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) { // branch-flip
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) { // branch-flip
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) { // branch-flip
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) { // branch-flip
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13) { // branch-flip
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) { // branch-flip
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x16) { // branch-flip
                        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x17) { // branch-flip
                          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x18) { // branch-flip
                            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x19) { // branch-flip
                              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1a) { // branch-flip
                                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1b) { // branch-flip
                                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1c) { // branch-flip
                                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1d) { // branch-flip
                                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1e) { // branch-flip
                                        if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 0x1f)
                                          return;
                                        v1 = _ZNK4CCan13GetCanSubTypeEv(a0) - 0x1f & 0xff;
                                      }
                                      else {
                                        v1 = 0x41;
                                      }
                                    }
                                    else {
                                      v1 = 0x40;
                                    }
                                  }
                                  else {
                                    v1 = 0x65;
                                  }
                                }
                                else {
                                  v1 = 100;
                                }
                              }
                              else {
                                v1 = 99;
                              }
                            }
                            else {
                              v1 = 0x62;
                            }
                          }
                          else {
                            v1 = 0x61;
                          }
                        }
                        else {
                          v1 = 0x60;
                        }
                      }
                      else {
                        v1 = 0x4c;
                      }
                    }
                    else {
                      v1 = 0x4b;
                    }
                  }
                  else {
                    v1 = 0x4a;
                  }
                }
                else {
                  v1 = 0x49;
                }
              }
              else {
                v1 = 0x48;
              }
            }
            else {
              v1 = 0x47;
            }
          }
          else {
            v1 = 0x46;
          }
        }
        else {
          v1 = 0x45;
        }
      }
      else {
        v1 = 0x44;
      }
    }
    else {
      v1 = 0x43;
    }
  }
  else {
    v1 = 0x42;
  }
  _ZN10CCanGM_Rzc11DealCarTypeEh(a0,v1); // tail-call
  return;
}


// Function: CCanGM_Rzc::Start @ 0x199cfe
unsigned int CCanGM_Rzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  _ZN10CCanGM_Rzc10CarTypeSetEv(a0);
  return 1;
}


// Function: CCanGM_Rzc::SetOnStarCallBack @ 0x199d24
void CCanGM_Rzc::SetOnStarCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x146c) = a1;
  return;
}

