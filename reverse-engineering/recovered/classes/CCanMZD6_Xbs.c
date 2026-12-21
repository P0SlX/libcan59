// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD6_Xbs::CCanMZD6_Xbs @ 0x1615dc
unsigned int * CCanMZD6_Xbs::CCanMZD6_Xbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b450;
  _ZN4CCan10SetCanTypeEj(a0,0x7c);
  a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  memset(&a0[0x3c8],0,0x10);
  memset(&a0[0x3cc],0,8);
  return a0;
}


// Function: CCanMZD6_Xbs::Stop @ 0x16158c
unsigned int CCanMZD6_Xbs::Stop(void)
{
  return 0;
}


// Function: CCanMZD6_Xbs::Start @ 0x161590
unsigned int CCanMZD6_Xbs::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanMZD6_Xbs::~CCanMZD6_Xbs @ 0x1615ac
unsigned int * CCanMZD6_Xbs::~CCanMZD6_Xbs(unsigned int *a0)
{
  *a0 = 0x24b450;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMZD6_Xbs::~CCanMZD6_Xbs @ 0x1615c8
unsigned int CCanMZD6_Xbs::~CCanMZD6_Xbs(unsigned int a0)
{
  _ZN12CCanMZD6_XbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD6_Xbs::SendHostInfo @ 0x161620
unsigned int CCanMZD6_Xbs::SendHostInfo(int4 *a0)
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
  v7 = &a0[0x3c8];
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
    goto label_16179a;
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
        sprintf((char *)v7,"%s%d",*(unsigned int *)(v4 * 4 + 0x247e98),a0[0x32b]);
      else {
        v8 = a0[0x32b];
        v3 = __aeabi_idiv(v8,100);
        __aeabi_uidivmod(v8,100);
        sprintf((char *)v7,"%s%d.%d",*(unsigned int *)(v4 * 4 + 0x247e98),v3,v5);
      }
      goto label_16175c;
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
label_16175c:
  if ((((uint4)(v2 - 2U) <= 2) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1ef])) && (a0[0x1f1])) {
    memset(v11,0,0x40);
    sprintf(v11," %02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
    strcat((char *)v7,v11);
  }
label_16179a:
  v4 = strlen((char *)v7);
  (**(code **)(*a0 + 0x2c))(a0,0x83,v7,v4);
  if (v14 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanMZD6_Xbs::SendSourceInfo @ 0x161810
unsigned int CCanMZD6_Xbs::SendSourceInfo(void *a0) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv();
  ((uint4 *)a0)[0x3c7] = v1;
  if (v1 <= ((int4 *)a0)[0x3c6] + 300U)
    return 0;
  ((uint4 *)a0)[0x3c6] = v1;
  _ZN12CCanMZD6_Xbs12SendHostInfoEv(a0);
  return 0;
}


// Function: CCanMZD6_Xbs::DealSWKey @ 0x161838
void CCanMZD6_Xbs::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  if (a2 != 1)
    return;
  v2 = a1 - 1U & 0xff;
  if (0x15 <= v2) { // branch-flip
    if (!a1)
      return;
    v1 = 0;
  }
  else {
    v1 = *(unsigned int *)(v2 * 4 + 0x24278c);
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMZD6_Xbs::Temp2Str @ 0x16185c
void CCanMZD6_Xbs::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x1fU) <= 0x20) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanMZD6_Xbs::DealAC @ 0x1618c4
void CCanMZD6_Xbs::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  int4 *v2;
  int4 v3; // r3
  uint1 *v4; // stack - 0x1c
  void *v5;
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v2 = dat_252818;
  v7 = *dat_252818;
  v5 = a0;
  v4 = a1;
  v6 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6d] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6c] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x67] = (*a1 & 3) >> 1;
  ((int4 *)a0)[100] = 1 - (*a1 & 1);
  ((uint4 *)a0)[0x6f] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  v1 = a1[1];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[4];
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)a1[4] <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if ((0x80 <= ((int4 *)a0)[0x116] + 0x28U) || (!(a1[1] & 0x80)))
    v3 = -1000;
  else {
    v3 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],v5);
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanMZD6_Xbs8Temp2StrEi(a0,1);
  _ZN12CCanMZD6_Xbs8Temp2StrEi(a0,0);
  v4 = NULL;
  v6 = 0;
  memcpy(&v4,a1,4);
  if ((memcmp((void *)((int4)a0 + 0xf30),&v4,4)) && (memcpy((void *)((int4)a0 + 0xf30),&v4,4), 1 <= ((int4 *)a0)[0x75])) {
    if (v7 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v7 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanMZD6_Xbs::HandleCanCmd @ 0x161a3c
unsigned int CCanMZD6_Xbs::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '\x01') {
    _ZN12CCanMZD6_Xbs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x02')
    return 0;
  _ZN12CCanMZD6_Xbs6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}

