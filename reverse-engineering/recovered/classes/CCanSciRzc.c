// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSciRzc::CameraSet @ 0x171862
void CCanSciRzc::CameraSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // return-dupe
{
  code *v1; // r3
  
  if (a1)
    return;
  v1 = *(code **)(*a0 + 0x30);
  if (!a2) {
    (*v1)(a0,5,0,v1,a3);
    return;
  }
  (*v1)(a0,5,0x80,v1,a3);
  return;
}


// Function: CCanSciRzc::KeySet @ 0x171878
void CCanSciRzc::KeySet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // return-dupe
{
  code *v1; // r3
  
  if (a1 != 1) { // branch-flip
    if (a1) { // branch-flip
      if (a1 != 2)
        return;
      v1 = *(code **)(*a0 + 0x30);
      if (!a2) {
        (*v1)(a0,6,0,v1,a3);
        return;
      }
      a2 = 0x20;
    }
    else {
      v1 = *(code **)(*a0 + 0x30);
      if (a2)
        a2 = 0x80;
    }
  }
  else {
    v1 = *(code **)(*a0 + 0x30);
    if (a2)
      a2 = 0x40;
  }
  (*v1)(a0,6,a2,v1,a3);
  return;
}


// Function: CCanSciRzc::AmbKey @ 0x1718b0
void CCanSciRzc::AmbKey(int4 *a0,int4 a1,int4 a2) // return-dupe
{
  if (a1)
    return;
  if (!a2) {
    (**(code **)(*a0 + 0x30))(a0,0);
    return;
  }
  (**(code **)(*a0 + 0x30))(a0,0x80,0);
  return;
}


// Function: CCanSciRzc::CCanSciRzc @ 0x171278
unsigned int * CCanSciRzc::CCanSciRzc(unsigned int *a0)
{
  _ZN12CCanTypeFDFCC2Ev(a0);
  *a0 = 0x24bd50;
  _ZN4CCan10SetCanTypeEj(a0,0x91);
  _ZN4CCan13SetSubTypeMaxEj(a0,5);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3ca],0,8);
  return a0;
}


// Function: CCanSciRzc::Start @ 0x171240
unsigned int CCanSciRzc::Start(void)
{
  return 0;
}


// Function: CCanSciRzc::Stop @ 0x171244
unsigned int CCanSciRzc::Stop(void)
{
  return 0;
}


// Function: CCanSciRzc::~CCanSciRzc @ 0x171248
unsigned int * CCanSciRzc::~CCanSciRzc(unsigned int *a0)
{
  *a0 = 0x24bd50;
  _ZN12CCanTypeFDFCD2Ev(a0);
  return a0;
}


// Function: CCanSciRzc::~CCanSciRzc @ 0x171264
unsigned int CCanSciRzc::~CCanSciRzc(unsigned int a0)
{
  _ZN10CCanSciRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSciRzc::Temp2Str @ 0x1712bc
unsigned int CCanSciRzc::Temp2Str(void *a0,int4 a1,unsigned int a2)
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
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%d.%d℃",v3,a2);
        return 0;
      }
      v2 = "LO";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = " ";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanSciRzc::DealBaseInfo @ 0x171314
void CCanSciRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  v1 = a1[2];
  a1[2] = v1 & 0x7f;
  if ((char)v1 < '\0') {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = ((uint4)*a1 - 100) * 10;
    ((int4 *)a0)[0x116] = v2;
    ((int4 *)a0)[0x116] = v2 + (a1[3] & 0xf);
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
    return;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)*a1;
  v1 = a1[3];
  _ZN10CCanSciRzc8Temp2StrEih(a0,1,v1 & 0xf);
  _ZN10CCanSciRzc8Temp2StrEih(a0,0,v1 & 0xf);
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x6d] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[1] & 1;
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  if ((memcmp((void *)((int4)a0 + 0xf28),a1,4)) && (memcpy((void *)((int4)a0 + 0xf28),a1,4), 1 <= ((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSciRzc::DealBt @ 0x17143c
void CCanSciRzc::DealBt(unsigned int a0,uint1 *a1)
{
  _ZN4CCan7GotoWinEi(a0,(uint1)((*a1 & 1) + 0xb6)); // tail-call
  return;
}


// Function: CCanSciRzc::DealSWKey @ 0x171448
void CCanSciRzc::DealSWKey(void *a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  __android_log_print(3,"[lgb]CanNative","Key = %d",a1);
  switch(a1) {
    case 1:
      v1 = 0x1002d;
      break;
    case 2:
      v1 = 0x10034;
      break;
    case 3:
      v1 = 0x10047;
      break;
    case 4:
      v1 = 0x10040;
      break;
    case 5:
      v1 = 0x1001c;
      break;
    case 6:
      v1 = 0x10019;
      break;
    case 7:
      v1 = 0x10012;
      break;
    default:
      return;
    case 0x11:
      v1 = 0x10005;
      break;
    case 0x12:
      v1 = 0x1003e;
      break;
    case 0x13:
      v1 = 0x1003f;
      break;
    case 0x14:
      v1 = 0x10001;
      break;
    case 0x15:
      v1 = 0x10002;
      break;
    case 0x16:
      v1 = 0x10000;
      break;
    case 0x17:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10043;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 0x18:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10044;
        break;
      }
      v1 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x30:
      v1 = 0x10003;
      break;
    case 0x31:
      v1 = 0x10004;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanSciRzc::DealEPS @ 0x171570
void CCanSciRzc::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v3 = 0x1630;
  v1 = ((int2 *)a0)[0x221] + -0x1e40;
  ((int2 *)a0)[0x221] = v1;
  v2 = v1;
  if ((0x1630 < v2) || (v3 = 0xe9d0, v2 <= -0x1631))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1630,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSciRzc::CalcRadar @ 0x1715e8
char CCanSciRzc::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 < a2) {
    v1 = __aeabi_idiv((a1 + 1) * 10,a2,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanSciRzc::DealRadar @ 0x171608
void CCanSciRzc::DealRadar(void *a0,char *a1)
{
  char v1;
  char v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  v2 = '\xff';
  ((unsigned int *)a0)[0xbf] = 1;
  if (!*a1)
    v2 = a1[1];
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[2];
  ((unsigned int *)a0)[0xc0] = _ZN10CCanSciRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanSciRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[4];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanSciRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanSciRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSciRzc::HandleCanCmd @ 0x171678
unsigned int CCanSciRzc::HandleCanCmd(unsigned int a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  
  if (*a1 == '\xfd') {
    _ZN10CCanSciRzc12DealBaseInfoEPh(a0,&a1[1]);
    return 1;
  }
  if (*a1 != '\xfc')
    return 1;
  v1 = a1[2];
  if (v1 == 0x12) {
    _ZN10CCanSciRzc9DealSWKeyEh(a0,(uint1)a1[3],0x12,a1,a3);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN10CCanSciRzc6DealBtEPh();
    return 1;
  }
  if (v1 == 0x29) {
    _ZN10CCanSciRzc7DealEPSEPh(a0,&a1[3]);
    return 1;
  }
  if (v1 != 0x32)
    return 1;
  _ZN10CCanSciRzc9DealRadarEPh(a0,&a1[3]);
  return 1;
}


// Function: CCanSciRzc::SendSrcInfo @ 0x1716c8
void CCanSciRzc::SendSrcInfo(int4 *a0)
{
  int4 *v1;
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4; // r2
  int4 v5; // r3
  uint4 v6; // r3
  char v7 [16];
  unsigned long long v8;
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  memset(v7,0,0x10);
  v5 = 0;
  do {
    v7[v5] = ' ';
    v5 += 1;
  } while (v5 != 0x10);
  v8 = _Z13Can_IsVolShowv();
  v2 = (unsigned int)((uint8)v8 >> 0x20);
  if ((int4)v8) {
    v8 = _Z13Gan_IsVolMutev(v2);
    if (!(int4)v8) {
      sprintf(v7,"%d",_Z10Can_GetVolv((int4)((uint8)v8 >> 0x20)));
      goto label_1717e4;
    }
    v3 = "MUTE";
    goto label_1717de;
  }
  switch(_Z13Can_GetUIModev(v2)) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = *(uint1 *)&a0[0x32a];
      v6 = a0[0x32b];
      if (v4 <= 3) {
        if (10000 <= v6) // branch-flip
          v3 = "%s%.2fMHZ";
        else {
          v3 = "%s%.2fMHZ ";
        }
        sprintf(v7,v3,*(unsigned int *)(v4 * 4 + 0x248504),(float8)v6 / 100.0);
        goto label_1717e4;
      }
      v3 = "%s%dKHZ";
      v4 = *(uint4 *)(v4 * 4 + 0x248504);
      goto label_1717bc;
    case 2:
    case 3:
    case 4:
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1f1]) {
        v3 = "00:00";
        break;
      }
      v4 = ((uint1 *)a0)[0x7c9];
      v6 = ((uint1 *)a0)[0x7ca];
      v3 = "%02d:%02d";
label_1717bc:
      sprintf(v7,v3,v4,v6);
      goto label_1717e4;
    default:
      v3 = "AUX        ";
      break;
    case 6:
    case 10:
      v3 = "TV          ";
      break;
    case 9:
      v3 = "IPOD        ";
      break;
    case 0x11:
      v3 = "AUDIO OFF   ";
    
  }
label_1717de:
  strcpy(v7,v3);
label_1717e4:
  (**(code **)(*a0 + 0x2c))(a0,7,v7,0xc);
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSciRzc::SendSourceInfo @ 0x171858
unsigned int CCanSciRzc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanSciRzc11SendSrcInfoEv(a0);
  return 0;
}

