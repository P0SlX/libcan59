// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPsaScrRzc::KeyCmd @ 0x1b7f4a
void CCanPsaScrRzc::KeyCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,8,&v1,2,a0);
  return;
}


// Function: CCanPsaScrRzc::Query @ 0x1b7f62
void CCanPsaScrRzc::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8f,&v1,1,a0);
  return;
}


// Function: CCanPsaScrRzc::UsbCtrl @ 0x1b7eb0
unsigned int CCanPsaScrRzc::UsbCtrl(int4 *a0,char a1,unsigned int a2,unsigned int a3)
{
  memset(&a0[0x287],0,0x10);
  *(char *)&a0[0x287] = 0x10;
  ((char *)a0)[0xa23] = 2;
  ((char *)a0)[0xa1d] = a1;
  (**(code **)(*a0 + 0x2c))(a0,9,&a0[0x287],2,a3);
  return 0;
}


// Function: CCanPsaScrRzc::UsbEnter @ 0x1b7ee6
void CCanPsaScrRzc::UsbEnter(unsigned int a0)
{
  _ZN13CCanPsaScrRzc7UsbCtrlEh(a0,1); // tail-call
  return;
}


// Function: CCanPsaScrRzc::UsbExit @ 0x1b7eec
void CCanPsaScrRzc::UsbExit(unsigned int a0)
{
  _ZN13CCanPsaScrRzc7UsbCtrlEh(a0,0); // tail-call
  return;
}


// Function: CCanPsaScrRzc::ArmCtrl @ 0x1b7ef2
unsigned int CCanPsaScrRzc::ArmCtrl(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6)
{
  memset(&a0[0x287],0,0x10);
  *(char *)&a0[0x287] = a1;
  ((char *)a0)[0xa23] = 6;
  ((char *)a0)[0xa1f] = a4;
  ((char *)a0)[0xa1d] = a2;
  ((char *)a0)[0xa1e] = a3;
  *(char *)&a0[0x288] = a5;
  ((char *)a0)[0xa21] = a6;
  (**(code **)(*a0 + 0x2c))(a0,9,&a0[0x287]);
  return 0;
}


// Function: CCanPsaScrRzc::CCanPsaScrRzc @ 0x1b7774
unsigned int * CCanPsaScrRzc::CCanPsaScrRzc(unsigned int *a0)
{
  _ZN11CCanTypeFD2C2Ev(a0);
  *a0 = 0x24eed0;
  _ZN4CCan10SetCanTypeEj(a0,0x11c);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c8],0,0x5c);
  *(char *)&a0[0x3df] = 0;
  ((char *)a0)[0xf7d] = 0;
  ((char *)a0)[0xf7e] = 0;
  memset((void *)((int4)a0 + 0xf7f),0,0x10);
  memset((void *)((int4)a0 + 0xf8f),0,0x10);
  return a0;
}


// Function: CCanPsaScrRzc::Stop @ 0x1b773e
unsigned int CCanPsaScrRzc::Stop(void)
{
  return 0;
}


// Function: CCanPsaScrRzc::~CCanPsaScrRzc @ 0x1b7744
unsigned int * CCanPsaScrRzc::~CCanPsaScrRzc(unsigned int *a0)
{
  *a0 = 0x24eed0;
  _ZN11CCanTypeFD2D2Ev(a0);
  return a0;
}


// Function: CCanPsaScrRzc::~CCanPsaScrRzc @ 0x1b7760
unsigned int CCanPsaScrRzc::~CCanPsaScrRzc(unsigned int a0)
{
  _ZN13CCanPsaScrRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPsaScrRzc::DealKey @ 0x1b77e8
void CCanPsaScrRzc::DealKey(void *a0,unsigned int a1) // return-dupe, ternary
{
  unsigned int v1; // r1
  
  _ZN4CCan9GetBtInfoEv();
  switch(a1) {
    case 7:
      v1 = 0x1002c;
      break;
    case 8:
      v1 = 0x10023;
      break;
    default:
      return;
    case 0x10:
      v1 = 0x10000;
      break;
    case 0x11:
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10005; // branch-flip
      break;
    case 0x12:
    case 0x39:
    case 0x59:
      v1 = 0x1003e;
      break;
    case 0x13:
    case 0x38:
    case 0x58:
      v1 = 0x1003f;
      break;
    case 0x14:
      v1 = 0x10001;
      break;
    case 0x15:
      v1 = 0x10002;
      break;
    case 0x18:
    case 0x40:
    case 0x57:
      v1 = 0x10043;
      break;
    case 0x19:
    case 0x41:
    case 0x56:
      v1 = 0x10044;
      break;
    case 0x21:
      v1 = 0x10047;
      break;
    case 0x30:
    case 0x51:
      v1 = 0x10003;
      break;
    case 0x31:
      v1 = 0x10004;
      break;
    case 0x32:
      v1 = 0x1001b;
      break;
    case 0x33:
    case 0x50:
      v1 = 0x10034;
      break;
    case 0x34:
      v1 = 0x10035;
      break;
    case 0x35:
      v1 = 0x10040;
      break;
    case 0x36:
      v1 = 0x10055;
      break;
    case 0x37:
      v1 = 0x1002d;
      break;
    case 0x42:
      v1 = 0x1005a;
      break;
    case 0x43:
      v1 = 0x10059;
      break;
    case 0x44:
      v1 = 0x10007;
      break;
    case 0x45:
      v1 = 0x10008;
      break;
    case 0x46:
      v1 = 0x10009;
      break;
    case 0x47:
      v1 = 0x1000a;
      break;
    case 0x48:
      v1 = 0x1000b;
      break;
    case 0x49:
      v1 = 0x1000c;
      break;
    case 0x52:
      v1 = 0x1001c;
      break;
    case 0x53:
      _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
      return;
    case 0x54:
      v1 = 0x10039;
      break;
    case 0x55:
      v1 = 0x10019;
      break;
    case 0x80:
      v1 = 0x10012;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanPsaScrRzc::DealEPS @ 0x1b7a0c
void CCanPsaScrRzc::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned int v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1518;
  if ((0x1518 < v2) || (v3 = 0xffffeae8, v2 <= -0x1519))
    ((unsigned short *)a0)[0x221] = (int2)v3;
  v1 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5,v2,v3,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPsaScrRzc::CalcRadar @ 0x1b7a6c
char CCanPsaScrRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2452f4);
  return 0;
}


// Function: CCanPsaScrRzc::DealRadar @ 0x1b7a84
void CCanPsaScrRzc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v3 = _Z12GetTickCountv();
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xc4] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  v1 = a1[3];
  ((unsigned int *)a0)[0xc0] = _ZN13CCanPsaScrRzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN13CCanPsaScrRzc9CalcRadarEh(a0,(uint1)a1[4]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v1 = a1[5];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanPsaScrRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN13CCanPsaScrRzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN13CCanPsaScrRzc9CalcRadarEh(a0,(uint1)a1[1]);
  ((unsigned int *)a0)[0xba] = v2;
  ((unsigned int *)a0)[0xbb] = v2;
  v1 = a1[2];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanPsaScrRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPsaScrRzc::DealOutTemp @ 0x1b7b24
void CCanPsaScrRzc::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanPsaScrRzc::DealCarSta @ 0x1b7b84
void CCanPsaScrRzc::DealCarSta(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  v1 = *a1;
  v2 = v1 & 0xf0;
  if (((uint1 *)a0)[0xf7c] != v2) {
    ((uint1 *)a0)[0xf7c] = v2;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43a] = *a1 >> 7;
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    if (v1 & 0xf0)
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d9] = (a1[2] & 0x1f) >> 3;
  return;
}


// Function: CCanPsaScrRzc::SendSrc @ 0x1b7bec
unsigned int CCanPsaScrRzc::SendSrc(int4 *a0) // return-dupe x2
{
  char v1; // r1
  char v2; // r3
  uint1 v3;
  int4 v4;
  void *v5; // r6
  unsigned long long v6;
  
  v4 = dat_25ae38;
  v6 = _Z10Can_GetVolv();
  if (v4 != (int4)v6) {
    dat_25ae38 = _Z10Can_GetVolv((int4)((uint8)v6 >> 0x20));
    *(char *)&a0[0x287] = 0xf;
    ((char *)a0)[0xa1d] = (char)dat_25ae38;
    (**(code **)(*a0 + 0x2c))(a0,9,&a0[0x287],2);
  }
  v5 = &((char *)a0)[0xf8f];
  memset(v5,0,0x10);
  ((char *)a0)[0xf96] = 0;
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = *(uint1 *)&a0[0x32a];
      v4 = a0[0x32b];
      if (4 <= v3) { // branch-flip
        v3 -= 1;
        ((char *)a0)[0xf8f] = 9;
label_1b7c80:
        *(uint1 *)&a0[0x3e4] = v3;
      }
      else {
        ((char *)a0)[0xf8f] = 2;
        if (v3 != 3) goto label_1b7c80;
        *(char *)&a0[0x3e4] = 2;
      }
      ((char *)a0)[0xf91] = __aeabi_uidiv(v4,100);
      __aeabi_uidivmod(v4,100);
      v2 = 4;
      ((char *)a0)[0xf92] = v1;
      goto label_1b7d06;
    case 2:
      v2 = 1;
      goto label_1b7caa;
    case 3:
      v2 = 0xd;
      goto label_1b7caa;
    case 4:
      v2 = 0xc;
label_1b7caa:
      ((char *)a0)[0xf8f] = v2;
      ((char *)a0)[0xf96] = 5;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          *(char *)&a0[0x3e4] = (char)((unsigned short *)a0)[0x3e1];
          ((char *)a0)[0xf91] = (char)*(unsigned short *)&a0[0x1f0];
        }
        if (a0[0x1f1]) {
          ((char *)a0)[0xf92] = ((char *)a0)[0x7c9];
          ((char *)a0)[0xf93] = ((char *)a0)[0x7ca];
        }
      }
      goto label_1b7d0a;
    case 5:
    case 0xb:
    case 0xf:
    case 0x10:
      v2 = 0xe;
      break;
    case 6:
    case 10:
      v2 = 5;
      break;
    case 7:
      v2 = 3;
      break;
    case 8:
      v2 = 4;
      break;
    case 9:
      v2 = 8;
      break;
    default:
      goto label_1b7d0a;
    
  }
  ((char *)a0)[0xf8f] = v2;
  v2 = 1;
label_1b7d06:
  ((char *)a0)[0xf96] = v2;
label_1b7d0a:
  if (memcmp(v5,(void *)((int4)a0 + 0xf7f),0x10)) { // branch-flip
    memcpy((void *)((int4)a0 + 0xf7f),v5,0x10);
    ((char *)a0)[0xf7e] = 0;
  }
  else {
    v3 = ((char *)a0)[0xf7e] + 1;
    ((uint1 *)a0)[0xf7e] = v3;
    if (1 < v3)
      return 0;
  }
  if (((char *)a0)[0xf96]) {
    (**(code **)(*a0 + 0x2c))(a0,9,v5);
    return 0;
  }
  return 0;
}


// Function: CCanPsaScrRzc::SendSourceInfo @ 0x1b7d58
unsigned int CCanPsaScrRzc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanPsaScrRzc7SendSrcEv(a0);
  return 0;
}


// Function: CCanPsaScrRzc::IsDataValid @ 0x1b7d62
bool CCanPsaScrRzc::IsDataValid(unsigned int a0,int4 a1,int4 a2,int4 a3)
{
  int4 v1; // r0
  bool v2; // ng
  bool v3; // zr
  bool v4; // ov
  
  if (a1) { // branch-flip
    if ((a1 < 0) || (2 < a1))
      return 0;
    if (a2 == 1) {
      v4 = SBORROW4(a3,0xfa);
      v2 = a3 + -0xfa < 0;
      v3 = a3 == 0xfa;
      return v3 || v2 != v4; // return-dupe
    }
    if (a2 == 2) {
      v1 = 9999;
      v4 = SBORROW4(a3,v1); // return-dupe
      v2 = a3 - v1 < 0;
      v3 = a3 == v1;
      return v3 || v2 != v4;
    }
    if (a2)
      return 0;
  }
  else {
    if (a2 == 1) {
      v4 = SBORROW4(a3,2000);
      v2 = a3 + -2000 < 0;
      v3 = a3 == 2000;
      return v3 || v2 != v4;
    }
    if (a2 == 2) {
      v1 = 6000;
      v4 = SBORROW4(a3,v1);
      v2 = a3 - v1 < 0;
      v3 = a3 == v1;
      return v3 || v2 != v4;
    }
    if (a2)
      return 0;
  }
  v4 = SBORROW4(a3,300);
  v2 = a3 + -300 < 0;
  v3 = a3 == 300;
  return v3 || v2 != v4;
}


// Function: CCanPsaScrRzc::DealPage @ 0x1b7db4
void CCanPsaScrRzc::DealPage(int4 a0,char *a1,int4 a2)
{
  int4 v1; // r3
  unsigned int v2; // r3
  int4 v3; // r4
  unsigned int *v4;
  unsigned int *v5; // r5
  
  v1 = a0 + a2 * 0x14;
  *(unsigned int *)(v1 + 0xf20) = 1;
  *(unsigned int *)(v1 + 0xf24) = 1;
  v3 = 0;
  *(uint4 *)(v1 + 0xf28) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)(v1 + 0xf2c) = (uint4)CONCAT11(a1[2],a1[3]);
  *(uint4 *)(v1 + 0xf30) = (uint4)CONCAT11(a1[4],a1[5]);
  v4 = (unsigned int *)(a0 + a2 * 0x14 + 0xf28);
  do {
    v5 = &v4[1];
    v2 = *v4;
    if (!_ZN13CCanPsaScrRzc11IsDataValidEiii(a0,a2,v3,v2))
      *v4 = 0xffffffff;
    v3 += 1;
    v4 = v5;
  } while (v3 != 3);
  return;
}


// Function: CCanPsaScrRzc::HandleCanCmd @ 0x1b7e1c
unsigned int CCanPsaScrRzc::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  ((void **)a0)[0x3c6] = a1;
  v2 = (int4)a1 + 3;
  ((char *)a0)[0xf7d] = ((char *)a1)[1];
  v1 = ((uint1 *)a1)[2];
  if (v1 != 0x33) { // branch-flip
    if (v1 <= 0x33) {
      if (v1 == 8) {
        _ZN13CCanPsaScrRzc9DealRadarEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x29) {
        if (v1 != 2)
          return 0;
        _ZN13CCanPsaScrRzc7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      _ZN13CCanPsaScrRzc7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x35) { // branch-flip
      if (0x35 <= v1) {
        if (v1 == 0x36) {
          _ZN13CCanPsaScrRzc11DealOutTempEPh(a0,v2);
          return 0;
        }
        if (v1 != 0x38)
          return 0;
        _ZN13CCanPsaScrRzc10DealCarStaEPhh(a0,v2,0x38);
        return 0;
      }
      v3 = 1;
    }
    else {
      v3 = 2;
    }
  }
  else {
    v3 = 0;
  }
  _ZN13CCanPsaScrRzc8DealPageEPhh(a0,v2,v3);
  return 0;
}


// Function: CCanPsaScrRzc::DealCarType @ 0x1b7e86
void CCanPsaScrRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v2._1_3_ = (undefined3)((uint4)a1 >> 8);
  v2 = CONCAT31(v2._1_3_,5);
  v3 = a0;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 &= 0xffffff;
  v2._0_2_ = CONCAT11(v1 + '\x01',(char)v2);
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v2,2,v3);
  return;
}


// Function: CCanPsaScrRzc::Start @ 0x1b7f76
unsigned int CCanPsaScrRzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN13CCanPsaScrRzc11DealCarTypeEv(a0);
  _ZN13CCanPsaScrRzc5QueryEh(a0,0x36);
  return 0;
}

