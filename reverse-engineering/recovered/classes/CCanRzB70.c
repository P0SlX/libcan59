// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRzB70::CCanRzB70 @ 0x12ed2c
unsigned int * CCanRzB70::CCanRzB70(unsigned int *a0)
{
  _ZN10CCanTypeFDC2Ev(a0);
  *a0 = 0x248e30;
  _ZN4CCan10SetCanTypeEj(a0,0x16);
  a0[0x3c8] = 0;
  a0[0x3c9] = 0;
  memset(&a0[0x3ca],0,0x10);
  *(char *)&a0[0x3cf] = 0;
  return a0;
}


// Function: CCanRzB70::Start @ 0x12ec0c
unsigned int CCanRzB70::Start(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,4,&Stackffffffef,1,a0,(uint4)a1);
  ((char *)a0)[0xf3d] = 0;
  return 0;
}


// Function: CCanRzB70::Stop @ 0x12ec2a
unsigned int CCanRzB70::Stop(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,4,&Stackffffffef,1,a0,CONCAT13(1,a1));
  ((char *)a0)[0xf3d] = 1;
  return 0;
}


// Function: CCanRzB70::~CCanRzB70 @ 0x12ec48
unsigned int * CCanRzB70::~CCanRzB70(unsigned int *a0)
{
  *a0 = 0x248e30;
  _ZN10CCanTypeFDD2Ev(a0);
  return a0;
}


// Function: CCanRzB70::~CCanRzB70 @ 0x12ec64
unsigned int CCanRzB70::~CCanRzB70(unsigned int a0)
{
  _ZN9CCanRzB70D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRzB70::HandleCanCmd @ 0x12ec78
char CCanRzB70::HandleCanCmd(void *a0,void *a1) // return-dupe x4
{
  unsigned int v1; // r1
  
  ((void **)a0)[0x3c6] = a1;
  if (((char *)a1)[2])
    return 1;
  if (((char *)a0)[0xf3c] != ((char *)a1)[5]) {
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
        if ((_Z13Can_GetUIModev() != 1) && (!_ZN4CCan10IsRadioWinEv(a0)))
          return 1;
        v1 = 0x10048;
        break;
      case 9:
        if ((_Z13Can_GetUIModev() != 1) && (!_ZN4CCan10IsRadioWinEv(a0)))
          return 1;
        v1 = 0x10049;
        break;
      default:
        return 1;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return 1;
  }
  return 0;
}


// Function: CCanRzB70::SendHostInfo @ 0x12ed6c
unsigned int CCanRzB70::SendHostInfo(int4 *a0)
{
  int4 *v1;
  char v10;
  char v11 [16]; // stack - 0x3c
  unsigned long long v12;
  int4 v13; // stack - 0x2c
  unsigned int v2; // r0
  unsigned int v3; // r0
  uint4 v4; // r0
  char *v5;
  unsigned int v6; // r1
  uint4 v7; // r3
  int4 *v8; // r4
  int4 v9; // r7
  
  v1 = dat_252818;
  v8 = &a0[0x3ca];
  v13 = *dat_252818;
  memset(v8,0,0x10);
  builtin_memset(v11,0,0x10);
  v12 = _Z13Can_IsVolShowv();
  v2 = (unsigned int)((uint8)v12 >> 0x20);
  if ((int4)v12) { // branch-flip
    v12 = _Z13Gan_IsVolMutev(v2);
    if (!(int4)v12) {
      sprintf((char *)v8,"VOL %d",_Z10Can_GetVolv((int4)((uint8)v12 >> 0x20)));
      goto label_12eeca;
    }
    v5 = "MUTE";
  }
  else {
    switch(_Z13Can_GetUIModev(v2)) {
      case 1:
        v9 = 0;
        builtin_memset(v11,0,0x10);
        v5 = &v10;
        _ZN4CCan12GetRadioInfoEv(a0);
        _Z22Can_GetRadioCurFreqStrPc(v11);
        for (; v9 < (int4)strlen(v11); v9 = v9 + 1) {
          if (v5[1] == '.')
            v5[3] = '\0';
          v5 = &v5[1];
          v11[v9 + 8] = *v5;
        }
        v4 = *(uint1 *)&a0[0x32a];
        if (v4 <= 3) {
          v9 = a0[0x32b];
          v2 = __aeabi_idiv(v9,100);
          __aeabi_uidivmod(v9,100);
          v3 = __aeabi_idiv(v6,10);
          sprintf((char *)v8,"%s%d.%d",*(unsigned int *)(v4 * 4 + 0x247e68),v2,v3);
          goto label_12eeca;
        }
        v5 = "%s%d";
        v4 = *(uint4 *)(v4 * 4 + 0x247e68);
        v7 = a0[0x32b];
label_12ee8a:
        sprintf((char *)v8,v5,v4,v7);
        goto label_12eeca;
      case 2:
      case 3:
      case 4:
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1f1]) {
          v4 = ((uint1 *)a0)[0x7c9];
          v7 = ((uint1 *)a0)[0x7ca];
          v5 = "%02d:%02d";
          goto label_12ee8a;
        }
        v5 = "00:00";
        break;
      case 5:
        v5 = "A2DP";
        break;
      case 6:
        v5 = "TV";
        break;
      case 7:
        v5 = "AUX";
        break;
      case 8:
        v5 = "AV-IN";
        break;
      case 9:
        v5 = "IPOD";
        break;
      case 10:
        v5 = "TV";
        break;
      case 0xb:
        v5 = "DVR";
        break;
      default:
        v5 = "AUX";
      
    }
  }
  strcpy((char *)v8,v5);
label_12eeca:
  v4 = strlen((char *)v8);
  (**(code **)(*a0 + 0x2c))(a0,0,v8,v4);
  if (v13 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanRzB70::SendSourceInfo @ 0x12ef38
unsigned int CCanRzB70::SendSourceInfo(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  bool v1; // tmpcy
  unsigned long long v2;
  
  v2 = _Z12GetTickCountv(a0,a1);
  a0[0x3c9] = (int4)v2;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v2 >> 0x20)) == 0x11;
  ((bool *)a0)[0xf3d] = v1;
  if ((!v1) && (a0[0x3c8] + 300U < (uint4)a0[0x3c9])) {
    a0[0x3c8] = a0[0x3c9];
    _ZN9CCanRzB7012SendHostInfoEv(a0);
  }
  if ((uint4)a0[0x3c9] <= dat_25bbd0 + 0x15e)
    return 0;
  dat_25bbd0 = a0[0x3c9];
  (**(code **)(*a0 + 0x2c))(a0,4,(int4)a0 + 0xf3d,1,a3);
  return 0;
}

