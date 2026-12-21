// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanOldFiesta::CarSet @ 0x13dd48
unsigned int CCanOldFiesta::CarSet(int4 *a0,unsigned int a1,uint4 a2,unsigned int a3)
{
  uint1 v1; // r1
  
  a2 &= 1;
  a0[0x246] = (int4)&a0[0x287];
  *(uint1 *)&a0[0x287] = ((char *)a0)[0xf1a] << 7 | (((uint1 *)a0)[0xf1b] & 1) << 6 | (*(uint1 *)&a0[0x3c7] & 1) << 5 | (((uint1 *)a0)[0xf1d] & 1) << 4 | (((uint1 *)a0)[0xf1e] & 1) << 3;
  switch(a1) {
    case 0:
      v1 = *(uint1 *)&a0[0x287] & 0x7f | (uint1)(a2 << 7);
      break;
    case 1:
      v1 = *(uint1 *)&a0[0x287] & 0xbf | (uint1)(a2 << 6);
      break;
    case 2:
      v1 = *(uint1 *)&a0[0x287] & 0xdf | (uint1)(a2 << 5);
      break;
    case 3:
      v1 = *(uint1 *)&a0[0x287] & 0xef | (uint1)(a2 << 4);
      break;
    case 4:
      ((char *)a0)[0xf1e] = (char)a2;
      *(uint1 *)&a0[0x287] = *(uint1 *)&a0[0x287] & 0xf7 | (uint1)(a2 << 3);
      ((char *)a0)[0xf19] = 1;
      (**(code **)(*a0 + 0x2c))(a0,0x83,&a0[0x287],1,a3); // return-dupe
      return 0;
    default:
      goto label_13ddd2;
    
  }
  *(uint1 *)&a0[0x287] = v1;
label_13ddd2:
  (**(code **)(*a0 + 0x2c))(a0,0x83,&a0[0x287],1,a3);
  return 0;
}


// Function: CCanOldFiesta::CCanOldFiesta @ 0x13e254
unsigned int * CCanOldFiesta::CCanOldFiesta(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249ac0;
  _ZN4CCan10SetCanTypeEj(a0,0x35);
  memset(&a0[0x3c8],0,0x78);
  memset(&a0[0x3c6],0,7);
  a0[999] = 0;
  a0[1000] = 0;
  a0[0x3e9] = 0;
  _ZN13CCanOldFiesta7GetDataEv(a0);
  ((char *)a0)[0xfa9] = 0;
  *(char *)&a0[0x3ea] = 0xff;
  ((char *)a0)[0xfaa] = 0;
  return a0;
}


// Function: CCanOldFiesta::GetData @ 0x13e18c
void CCanOldFiesta::GetData(void *a0)
{
  bool v1;
  void *v2; // r0
  unsigned int v3 [2]; // stack - 0x24
  int4 v4; // stack - 0x1c
  
  _ZN13CCanOldFiesta7MakeDirEPKc(a0,"/data4write/candata/");
  v2 = fopen("/data4write/candata/OldFiesta.bin","rb+");
  if (!v2) {
    memset((void *)((int4)a0 + 0xf18),0,7); // return-dupe
    _ZN13CCanOldFiesta8SaveDataEv(a0);
    return;
  }
  fseek(v2,0,2);
  if (ftell(v2) != 0xc) { // branch-flip
label_13e216:
    v1 = 0;
  }
  else {
    fseek(v2,0,0);
    fread(v3,1,0xc,v2);
    ((unsigned int *)a0)[0x3c6] = v3[0];
    ((unsigned short *)a0)[0x78e] = (int2)v3[1];
    ((char *)a0)[0xf1e] = (char)((uint4)v3[1] >> 0x10);
    if (v4 != _ZN13CCanOldFiesta11CalcDataSumEv(a0)) {
      __android_log_print(3,"[lgb]CanNative","CCanOldFiesta::GetData Error");
      goto label_13e216;
    }
    v1 = 1;
    __android_log_print(3,"[lgb]CanNative","CCanOldFiesta::GetData OK");
  }
  fclose(v2);
  if (v1)
    return;
  memset((void *)((int4)a0 + 0xf18),0,7);
  _ZN13CCanOldFiesta8SaveDataEv(a0);
  return;
}


// Function: CCanOldFiesta::MakeDir @ 0x13e0bc
void CCanOldFiesta::MakeDir(unsigned int a0,char *a1)
{
  if (!_ZN13CCanOldFiesta13IsFolderExistEPKc()) {
    __android_log_print(3,"[lgb]CanNative","path %s not exist, create",a1);
    mkdir(a1,0x1ff);
    chmod(a1,0x1ff);
    return;
  }
  return;
}


// Function: CCanOldFiesta::CalcDataSum @ 0x13e0f8
uint4 CCanOldFiesta::CalcDataSum(void *a0)
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3; // r3
  
  v3 = 0;
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((uint4 *)a0)[0x2c8], v2 < 7) {
    v1 = ((uint1 *)a0)[v2 + 0xf18];
    ((int4 *)a0)[0x2c8] = v2 + 1;
    v3 += v1;
  }
  return ~v3;
}


// Function: CCanOldFiesta::SaveData @ 0x13e120
void CCanOldFiesta::SaveData(void *a0) // return-dupe
{
  void *v1; // r0
  unsigned int v2; // stack - 0x1c
  unsigned short v3; // stack - 0x18
  char v4; // stack - 0x16
  unsigned int v5; // stack - 0x14
  
  _ZN13CCanOldFiesta7MakeDirEPKc(a0,"/data4write/candata/");
  v1 = fopen("/data4write/candata/OldFiesta.bin","wb+");
  if (!v1)
    return;
  v2 = ((unsigned int *)a0)[0x3c6];
  v3 = (unsigned short)((unsigned int *)a0)[0x3c7];
  v4 = (char)((uint4)((unsigned int *)a0)[0x3c7] >> 0x10);
  v5 = _ZN13CCanOldFiesta11CalcDataSumEv(a0);
  fwrite(&v2,1,0xc,v1);
  fclose(v1);
  return;
}


// Function: CCanOldFiesta::IsFolderExist @ 0x13e0a8
bool CCanOldFiesta::IsFolderExist(unsigned int a0,char *a1)
{
  void *v1; // r0
  
  v1 = opendir(a1);
  if (v1)
    closedir(v1);
  return v1 != NULL;
}


// Function: CCanOldFiesta::Start @ 0x13da9c
unsigned int CCanOldFiesta::Start(int4 *a0)
{
  int4 *v1;
  char v2; // stack - 0x2c
  char v3; // stack - 0x2b
  int4 v4; // stack - 0x1c
  
  v1 = dat_252818;
  v4 = *dat_252818;
  memset(&v2,0,0x10);
  v2 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,0,0x81,&v2,1,1);
  v2 = 1;
  v3 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,1,1,&v2,2,1);
  v2 = 7;
  v3 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,2,1,&v2,2,1);
  _ZN4CCan10DisconnectEv(a0);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanOldFiesta::~CCanOldFiesta @ 0x13db2c
unsigned int * CCanOldFiesta::~CCanOldFiesta(unsigned int *a0)
{
  *a0 = 0x249ac0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanOldFiesta::~CCanOldFiesta @ 0x13db48
unsigned int CCanOldFiesta::~CCanOldFiesta(unsigned int a0)
{
  _ZN13CCanOldFiestaD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanOldFiesta::SendSourceInfo @ 0x13db5c
unsigned int CCanOldFiesta::SendSourceInfo(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  int4 v2; // r1
  
  if (3 <= dat_25bc08) { // branch-flip
    dat_25adf2 = _Z14Can_GetDiscStav() == 2;
    if (dat_25adf3 != dat_25adf2) { // branch-flip
      *(uint1 *)&a0[0x287] = dat_25adf2 * '@' | 0x80;
      dat_25adf3 = dat_25adf2;
      (**(code **)(*a0 + 0x2c))(a0,0x82,&a0[0x287],1,a3);
    }
    else if (!a0[1000]) {
      v1 = a0[0x3e9] + 1;
      a0[0x3e9] = v1;
      if ((v1 <= 99) && (__aeabi_uidivmod(v1,5), !v2))
        (**(code **)(*a0 + 0x1c))(a0);
    }
  }
  else {
    dat_25bc08 += 1;
  }
  return 0;
}


// Function: CCanOldFiesta::GetUpdateTimes @ 0x13dbdc
unsigned int CCanOldFiesta::GetUpdateTimes(void *a0)
{
  return ((unsigned int *)a0)[999];
}


// Function: CCanOldFiesta::DealSetInfo @ 0x13dbe2
void CCanOldFiesta::DealSetInfo(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  return;
}


// Function: CCanOldFiesta::DealKey @ 0x13dc1c
unsigned int CCanOldFiesta::DealKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x6
{
  if (a1 != 0x22) { // branch-flip
    if (a1 != 0x23) { // branch-flip
      if (a2 != 1)
        return 0;
      switch(a1) {
        case 1:
          a1 = 0x10012;
          break;
        case 2:
          a1 = 0x10015;
          break;
        case 3:
          a1 = 0x10016;
          break;
        case 4:
          a1 = 0x10017;
          break;
        case 5:
          a1 = 0x10000;
          break;
        case 6:
        case 0x12:
          a1 = 0x10047;
          break;
        case 7:
          a1 = 0x10019;
          break;
        case 8:
          a1 = 0x1001b;
          break;
        case 9:
          a1 = 0x1001a;
          break;
        case 10:
          a1 = 0x10055;
          break;
        case 0xb:
        case 0xe:
          a1 = 0x10043;
          break;
        case 0xc:
        case 0xf:
          a1 = 0x10044;
          break;
        case 0xd:
          a1 = 0x1001c;
          break;
        case 0x10:
          if (!_ZN4CCan10IsRadioWinEv(a0))
            return 0;
          a1 = 0x10048;
          break;
        case 0x11:
          if (!_ZN4CCan10IsRadioWinEv(a0))
            return 0;
          a1 = 0x10049;
          break;
        case 0x13:
          a1 = 0x10003;
          break;
        case 0x14:
          a1 = 0x10004;
          break;
        case 0x15:
          a1 = 0x10023;
          break;
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
          a1 += 0xfff0;
          break;
        default:
          return 0;
        
      }
    }
    else {
      a1 = 0x10001;
      if (!a2)
        return 0;
    }
  }
  else {
    a1 = 0x10002;
    if (!a2)
      return 0;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1);
  return 0;
}


// Function: CCanOldFiesta::GetInfoText @ 0x13dde4
unsigned int CCanOldFiesta::GetInfoText(void *a0,uint4 a1) // return-dupe x7
{
  if (a1 == 0x30)
    return 0x2404f8;
  if (0x30 < a1) {
    if (a1 == 0x51)
      return 0x2405a0;
    if (0x51 < a1) {
      if (a1 == 0x54)
        return 0x2405e6;
      if (0x54 < a1) {
        if (a1 == 0x56)
          return 0x240624;
        if (0x56 <= a1) {
          if (a1 != 0x57)
            return 0;
          return 0x240638;
        }
        return 0x2405ff;
      }
      if (a1 == 0x52)
        return 0x2405be;
      if (a1 != 0x53)
        return 0;
      return 0x2405d9;
    }
    if (a1 == 0x33)
      return 0x240548;
    if (0x33 < a1) {
      if (a1 == 0x41)
        return 0x24056c;
      if (a1 != 0x50) {
        if (a1 != 0x40)
          return 0;
        return 0x240555;
      }
      return 0x240587;
    }
    if (a1 == 0x31)
      return 0x240511;
    if (a1 != 0x32)
      return 0;
    return 0x24052b;
  }
  if (a1 == 0x10)
    return 0x240445;
  if (0x10 < a1) {
    if (a1 == 0x21)
      return 0x240490;
    if (0x21 < a1) {
      if (a1 == 0x23)
        return 0x2404be;
      if (0x23 <= a1) {
        if (a1 != 0x24)
          return 0;
        return 0x2404db;
      }
      return 0x2404a9;
    }
    if (a1 == 0x11)
      return 0x24045e;
    if (a1 != 0x20)
      return 0;
    return 0x240477;
  }
  if (a1 == 2) {
    ((uint1 *)a0)[0xfaa] = ((uint1 *)a0)[0xfaa] | 0x20;
    return 0x240417;
  }
  if (2 < a1) {
    if (a1 == 4) {
      ((uint1 *)a0)[0xfaa] = ((uint1 *)a0)[0xfaa] | 8;
      return 0x24042d;
    }
    if (4 <= a1) {
      if (a1 != 5)
        return 0;
      ((uint1 *)a0)[0xfaa] = ((uint1 *)a0)[0xfaa] | 4;
      return 0x240438;
    }
    ((uint1 *)a0)[0xfaa] = ((uint1 *)a0)[0xfaa] | 0x10;
    return 0x240422;
  }
  if (!a1) {
    ((uint1 *)a0)[0xfaa] = ((uint1 *)a0)[0xfaa] | 0x80;
    return 0x240401;
  }
  if (a1 != 1)
    return 0;
  ((uint1 *)a0)[0xfaa] = ((uint1 *)a0)[0xfaa] | 0x40;
  return 0x24040c;
}


// Function: CCanOldFiesta::DealCarInfo @ 0x13dfc4
void CCanOldFiesta::DealCarInfo(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r0
  int4 v3; // r3
  uint4 v4; // r3
  
  memset((void *)((int4)a0 + 0xf20),0,0x78);
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  v2 = 0;
  ((char *)a0)[0xfaa] = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v2;
    if ((0x18 <= ((int4 *)a0)[0x2c8]) || (v2 = _ZN13CCanOldFiesta11GetInfoTextEh(a0,(uint1)a1[((int4 *)a0)[0x2c8]]), !v2)) break;
    v3 = ((int4 *)a0)[0x3c9];
    *(int4 *)((int4)a0 + v3 * 4 + 0xf28) = v2;
    ((int4 *)a0)[0x3c9] = v3 + 1;
    v2 = ((int4 *)a0)[0x2c8] + 1;
  }
  v1 = ((uint1 *)a0)[0xfaa];
  ((char *)a0)[0x438] = 1;
  v4 = v1 & 0xfc;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)v4 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)((v4 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)((v4 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v4 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v4 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)((v4 << 0x1d) >> 0x1f);
  if (v1 & 0xfc) {
    _ZN4CCan7GotoWinEi(a0,0x80,(v1 & 4) >> 2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanOldFiesta::HandleCanCmd @ 0x13e068
unsigned int CCanOldFiesta::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  ((unsigned int *)a0)[1000] = 1;
  ((void **)a0)[0x3e6] = a1;
  ((int4 *)a0)[999] = ((int4 *)a0)[999] + 1;
  v1 = ((char *)a1)[1];
  if (v1 == '\x02') {
    _ZN13CCanOldFiesta11DealCarInfoEPh(a0,(int4)a1 + 3,2,a1,a3);
    return 0;
  }
  if (v1 != '\x03') {
    if (v1 != '\x01')
      return 0;
    _ZN13CCanOldFiesta7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN13CCanOldFiesta11DealSetInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanOldFiesta::Stop @ 0x13e17c
unsigned int CCanOldFiesta::Stop(void *a0)
{
  ((char *)a0)[0xbcc] = 0;
  _ZN13CCanOldFiesta8SaveDataEv(a0);
  return 0;
}


// Function: CCanOldFiesta::SendHostSta @ 0x13e2b4
void CCanOldFiesta::SendHostSta(int4 *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  uint1 v2; // r5
  
  if (!a1) {
    v2 = 0x80;
    if (_Z13Can_GetUIModev() != 0x11) goto label_13e2c6;
  }
  v2 = 0;
label_13e2c6:
  v1 = _Z14Can_GetDiscStav();
  if (v1 == 2)
    v2 |= 0x40;
  if (*(uint1 *)&a0[0x3ea] != v2) {
    *(uint1 *)&a0[0x3ea] = v2;
    ((char *)a0)[0xfa9] = 0;
  }
  if (3 <= ((uint1 *)a0)[0xfa9])
    return;
  ((char *)a0)[0xfa9] = ((uint1 *)a0)[0xfa9] + 1;
  (**(code **)(*a0 + 0x30))(a0,0x82,v2,*(code **)(*a0 + 0x30),a3);
  return;
}

