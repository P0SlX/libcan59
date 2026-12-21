// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSciLz::KeySet @ 0x19610a
void CCanSciLz::KeySet(int4 *a0,unsigned int a1,int4 a2) // return-dupe
{
  int4 v1;
  code *v2; // r4
  
  switch(a1) {
    case 0:
      v2 = *(code **)(*a0 + 0x34);
      if (a2) {
        a2 = 0;
        v1 = 0x80;
        (*v2)(a0,6,a2,v1); // return-dupe
        return;
      }
      break;
    case 1:
      v2 = *(code **)(*a0 + 0x34);
      if (a2) {
        a2 = 0;
        v1 = 0x40;
        (*v2)(a0,6,a2,v1);
        return;
      }
      break;
    case 2:
      v2 = *(code **)(*a0 + 0x34);
      if (a2) {
        a2 = 0;
        v1 = 0x20;
        (*v2)(a0,6,a2,v1);
        return;
      }
      break;
    case 3:
      v2 = *(code **)(*a0 + 0x34);
      if (!a2) {
        (*v2)(a0,6,0,0);
        return;
      }
      a2 = 0;
      v1 = 0x10;
      (*v2)(a0,6,a2,v1);
      return;
    default:
      return;
    
  }
  v1 = a2;
  (*v2)(a0,6,a2,v1);
  return;
}


// Function: CCanSciLz::CCanSciLz @ 0x195a50
unsigned int * CCanSciLz::CCanSciLz(unsigned int *a0)
{
  _ZN11CCanTypeFD2C2Ev(a0);
  *a0 = 0x24d370;
  _ZN4CCan10SetCanTypeEj(a0,0xcc);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c8],0,8);
  memset(&a0[0x3ca],0,8);
  memset(&a0[0x3cc],0,3);
  return a0;
}


// Function: CCanSciLz::Start @ 0x195a16
unsigned int CCanSciLz::Start(void)
{
  return 0;
}


// Function: CCanSciLz::Stop @ 0x195a1a
unsigned int CCanSciLz::Stop(void)
{
  return 0;
}


// Function: CCanSciLz::~CCanSciLz @ 0x195a20
unsigned int * CCanSciLz::~CCanSciLz(unsigned int *a0)
{
  *a0 = 0x24d370;
  _ZN11CCanTypeFD2D2Ev(a0);
  return a0;
}


// Function: CCanSciLz::~CCanSciLz @ 0x195a3c
unsigned int CCanSciLz::~CCanSciLz(unsigned int a0)
{
  _ZN9CCanSciLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSciLz::Temp2Str @ 0x195aac
unsigned int CCanSciLz::Temp2Str(void *a0,int4 a1,unsigned int a2,int4 a3)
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
  if (a3) // branch-flip
    v2 = "--";
  else if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%d.%d℃",v3,a2,0);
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


// Function: CCanSciLz::DealBaseInfo @ 0x195b10
void CCanSciLz::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  char v3;
  uint1 v4;
  
  v4 = 0;
  v3 = -((char)a1[2] >> 7);
  a1[2] = a1[2] & 0x7f;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (v3) { // branch-flip
    ((int4 *)a0)[0x116] = ((uint4)*a1 - 100) * 10;
    *a1 = ((uint1 *)a0)[0xf30];
    v1 = a1[3];
    a1[3] = v1 & 0xf0;
    a1[3] = v1 & 0xf0 | ((uint1 *)a0)[0xf32] & 0xf;
  }
  else {
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
    v1 = *a1;
    ((uint4 *)a0)[0x77] = (uint4)v1;
    v2 = *a1;
    ((uint4 *)a0)[0x78] = (uint4)v2;
    v4 = a1[3];
    ((uint1 *)a0)[0xf30] = v1;
    v4 &= 0xf;
    ((uint1 *)a0)[0xf31] = v2;
    ((uint1 *)a0)[0xf32] = v4;
  }
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  ((unsigned int *)a0)[0x61] = 1;
  _ZN9CCanSciLz8Temp2StrEihh(a0,1,v4,(uint1)v3);
  _ZN9CCanSciLz8Temp2StrEihh(a0,0,v4,(uint1)v3);
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x6d] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[1] & 1;
  v4 = a1[2];
  ((uint4 *)a0)[0x75] = v4 & 0xf;
  if (8 <= (v4 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  if (memcmp((void *)((int4)a0 + 0xf20),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf20),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSciLz::DealBaseInfo2 @ 0x195c54
void CCanSciLz::DealBaseInfo2(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5];
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)a1[5] <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)*a1;
  v1 = a1[3];
  _ZN9CCanSciLz8Temp2StrEihh(a0,1,v1 & 0xf,0);
  _ZN9CCanSciLz8Temp2StrEihh(a0,0,v1 & 0xf,0);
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
  if (memcmp((void *)((int4)a0 + 0xf28),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf28),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSciLz::DealBt @ 0x195d70
void CCanSciLz::DealBt(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r2
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
    _ZN4CCan7GotoWinEi(a0,(uint1)((*a1 & 1) + 0xb6),v1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanSciLz::DealSWKey @ 0x195d94
void CCanSciLz::DealSWKey(unsigned int a0,uint4 a1)
{
  unsigned int v1; // r1
  
  __android_log_print(3,"[lgb]CanNative","Key = %d",a1);
  if (a1 != 0x14) { // branch-flip
    if (0x15 <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x16 <= a1) { // branch-flip
          if (a1 != 0x30) { // branch-flip
            if (a1 != 0x31)
              return;
            v1 = 0x10004;
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10002;
        }
      }
      else {
        v1 = 0x10000;
      }
    }
    else if (a1 != 0x12) { // branch-flip
      if (0x13 <= a1) // branch-flip
        v1 = 0x10043;
      else {
        if (a1 != 0x11)
          return;
        v1 = 0x10005;
      }
    }
    else {
      v1 = 0x10044;
    }
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSciLz::DealEPS @ 0x195e28
void CCanSciLz::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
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


// Function: CCanSciLz::CalcRadar @ 0x195ea0
char CCanSciLz::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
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


// Function: CCanSciLz::DealRadar @ 0x195ec0
void CCanSciLz::DealRadar(void *a0,char *a1)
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
  ((unsigned int *)a0)[0xc0] = _ZN9CCanSciLz9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanSciLz9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[4];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanSciLz9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanSciLz9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSciLz::HandleCanCmd @ 0x195f30
unsigned int CCanSciLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[2];
  if (v1 == 0x12) {
    _ZN9CCanSciLz9DealSWKeyEh(a0,(uint1)((char *)a1)[3],a1,0x12,a3);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x10)
      return 1;
    _ZN9CCanSciLz12DealBaseInfoEPh(a0,v2,0x10);
    return 1;
  }
  if (v1 == 0x29) {
    _ZN9CCanSciLz7DealEPSEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x32)
    return 1;
  _ZN9CCanSciLz9DealRadarEPh(a0,v2);
  return 1;
}


// Function: CCanSciLz::SendSrcInfo @ 0x195f70
void CCanSciLz::SendSrcInfo(int4 *a0)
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
      goto label_19608c;
    }
    v3 = "MUTE";
    goto label_196086;
  }
  switch(_Z13Can_GetUIModev(v2)) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = *(uint1 *)&a0[0x32a];
      v6 = a0[0x32b];
      if (v4 <= 3) {
        sprintf(v7,"%s%.2f",*(unsigned int *)(v4 * 4 + 0x24851c),(float8)v6 / 100.0);
        goto label_19608c;
      }
      v3 = "%s%d";
      v4 = *(uint4 *)(v4 * 4 + 0x24851c);
      goto label_196064;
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
label_196064:
      sprintf(v7,v3,v4,v6);
      goto label_19608c;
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
label_196086:
  strcpy(v7,v3);
label_19608c:
  (**(code **)(*a0 + 0x2c))(a0,7,v7,0xc);
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSciLz::SendSourceInfo @ 0x196100
unsigned int CCanSciLz::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanSciLz11SendSrcInfoEv(a0);
  return 0;
}

