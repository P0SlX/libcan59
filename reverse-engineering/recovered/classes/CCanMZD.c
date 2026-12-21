// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD::SendKey @ 0x12e972
unsigned int CCanMZD::SendKey(int4 *a0,undefined3 a1) // ternary
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 *v3;
  unsigned int v4; // stack - 0x14
  
  v4 = CONCAT13((char)a1,a1);
  v3 = a0;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = (v1) ? 6 : 0x26; // branch-flip
  (**(code **)(*a0 + 0x2c))(a0,v2,&Stackffffffef,1,v3,v4);
  return 0;
}


// Function: CCanMZD::CCanMZD @ 0x12e91c
unsigned int * CCanMZD::CCanMZD(unsigned int *a0)
{
  _ZN10CCanTypeFDC2Ev(a0);
  *a0 = 0x248dd0;
  _ZN4CCan10SetCanTypeEj(a0,0x15);
  a0[0x3c8] = 0;
  a0[0x3c9] = 0;
  memset(&a0[0x3ca],0,0x10);
  _ZN7CCanMZD10SetKeyTypeEi(a0,1);
  *(char *)&a0[0x3cf] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  return a0;
}


// Function: CCanMZD::SetKeyType @ 0x12e914
unsigned int CCanMZD::SetKeyType(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3ce] = a1;
  return 0;
}


// Function: CCanMZD::Start @ 0x12e7d4
int8 CCanMZD::Start(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,4,&Stackffffffef,1,a0,(uint4)a1);
  g_PowerOff = 0;
  return ZEXT48(a0) << 0x20;
}


// Function: CCanMZD::Stop @ 0x12e7f8
int8 CCanMZD::Stop(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,4,&Stackffffffef,1,a0,CONCAT13(1,a1));
  g_PowerOff = 1;
  return ZEXT48(a0) << 0x20;
}


// Function: CCanMZD::~CCanMZD @ 0x12e81c
unsigned int * CCanMZD::~CCanMZD(unsigned int *a0)
{
  *a0 = 0x248dd0;
  _ZN10CCanTypeFDD2Ev(a0);
  return a0;
}


// Function: CCanMZD::~CCanMZD @ 0x12e838
unsigned int CCanMZD::~CCanMZD(unsigned int a0)
{
  _ZN7CCanMZDD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD::HandleCanCmd @ 0x12e84c
char CCanMZD::HandleCanCmd(void *a0,void *a1) // return-dupe
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  ((void **)a0)[0x3c6] = a1;
  if (((char *)a1)[2])
    return 1;
  if (((char *)a0)[0xf3c] == ((char *)a1)[5])
    return 0;
  ((char *)a0)[0xf3c] = ((char *)a1)[5];
  switch(((char *)a1)[5]) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10003;
      break;
    case 4:
      v1 = 0x10000;
      break;
    case 5:
      v1 = 0x10043;
      break;
    case 6:
      v1 = 0x10044;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((int4)v2 == 2)
        return 1;
      if ((_Z13Can_GetUIModev((int4)((uint8)v2 >> 0x20)) != 1) && (!_ZN4CCan10IsRadioWinEv(a0)))
        return 1;
      v1 = 0x10048;
      break;
    case 9:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((int4)v2 == 2)
        return 1;
      if ((_Z13Can_GetUIModev((int4)((uint8)v2 >> 0x20)) != 1) && (!_ZN4CCan10IsRadioWinEv(a0)))
        return 1;
      v1 = 0x10049;
      break;
    default:
      return 1;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return 1;
}


// Function: CCanMZD::GetKeyType @ 0x12e96c
unsigned int CCanMZD::GetKeyType(void *a0)
{
  return ((unsigned int *)a0)[0x3ce];
}


// Function: CCanMZD::SendHostInfo @ 0x12e99c
unsigned int CCanMZD::SendHostInfo(int4 *a0)
{
  int4 *v1;
  int4 v10; // stack - 0x74
  char v11 [64];
  unsigned long long v12;
  int4 v13; // stack - 0x70
  int4 v14; // stack - 0x2c
  int4 v2; // r0
  unsigned int v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r1
  char *v6; // r1
  int4 *v7; // r4
  int4 v8; // r7
  int4 v9 [2]; // stack - 0x7c
  
  v1 = dat_252818;
  v7 = &a0[0x3ca];
  v14 = *dat_252818;
  memset(v7,0,0x10);
  v12 = _Z13Can_IsVolShowv();
  v3 = (unsigned int)((uint8)v12 >> 0x20);
  v2 = (int4)v12;
  if (v2) {
    v12 = _Z13Gan_IsVolMutev(v3);
    if ((int4)v12) // branch-flip
      strcpy((char *)v7,"MUTE");
    else {
      sprintf((char *)v7,"VOL %d",_Z10Can_GetVolv((int4)((uint8)v12 >> 0x20)));
    }
    goto label_12eb18;
  }
  v9[0] = v2;
  v9[1] = v2;
  v10 = v2;
  v13 = v2;
  v2 = _Z13Can_GetUIModev(v3);
  switch(v2) {
    case 1:
      v9[0] = 0;
      v9[1] = 0;
      v10 = 0;
      v13 = 0;
      _ZN4CCan12GetRadioInfoEv(a0);
      _Z22Can_GetRadioCurFreqStrPc(v9);
      for (v8 = 0; v8 < (int4)strlen((char *)v9); v8 = v8 + 1) {
        ((char *)&v10)[v8] = ((char *)v9)[v8];
      }
      v4 = *(uint1 *)&a0[0x32a];
      if (4 <= v4) // branch-flip
        sprintf((char *)v7,"%s%d",*(unsigned int *)(v4 * 4 + 0x247e50),a0[0x32b]);
      else {
        v8 = a0[0x32b];
        v3 = __aeabi_idiv(v8,100);
        __aeabi_uidivmod(v8,100);
        sprintf((char *)v7,"%s%d.%d",*(unsigned int *)(v4 * 4 + 0x247e50),v3,v5);
      }
      goto label_12eada;
    case 2:
      v6 = "DISC";
      break;
    case 3:
      v6 = "USB";
      break;
    case 4:
      v6 = "SD";
      break;
    case 5:
      v6 = "A2DP";
      break;
    case 6:
      v6 = "TV";
      break;
    case 7:
      v6 = "AUX";
      break;
    case 8:
      v6 = "AV-IN";
      break;
    case 9:
      v6 = "IPOD";
      break;
    case 10:
      v6 = "TV";
      break;
    case 0xb:
      v6 = "DVR";
      break;
    default:
      v6 = "Other Mode";
    
  }
  strcpy((char *)v7,v6);
label_12eada:
  if ((((uint4)(v2 - 2U) <= 2) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1ef])) && (a0[0x1f1])) {
    memset(v11,0,0x40);
    sprintf(v11," %02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
    strcat((char *)v7,v11);
  }
label_12eb18:
  v4 = strlen((char *)v7);
  (**(code **)(*a0 + 0x2c))(a0,0,v7,v4);
  if (v14 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanMZD::SendSourceInfo @ 0x12eb90
unsigned int CCanMZD::SendSourceInfo(int4 *a0,unsigned int a1) // return-dupe
{
  unsigned long long v1;
  
  v1 = _Z12GetTickCountv(a0,a1);
  a0[0x3c9] = (int4)v1;
  g_PowerOff = _Z13Can_GetUIModev((int4)((uint8)v1 >> 0x20)) == 0x11;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)
    g_PowerOff = '\0';
  if ((!g_PowerOff) && (a0[0x3c8] + 300U < (uint4)a0[0x3c9])) {
    a0[0x3c8] = a0[0x3c9];
    _ZN7CCanMZD12SendHostInfoEv(a0);
  }
  if ((uint4)a0[0x3c9] <= dat_25bbc8 + 0x15e)
    return 0;
  dat_25bbc8 = a0[0x3c9];
  (**(code **)(*a0 + 0x2c))(a0,4,&g_PowerOff,1);
  return 0;
}

