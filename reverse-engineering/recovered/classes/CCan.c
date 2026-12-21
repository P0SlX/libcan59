// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan::~CCan @ 0xc44f4
void CCan::~CCan(unsigned int *a0)
{
  *a0 = 0x2485d0;
  return;
}


// Function: CCan::Connect @ 0xc4504
unsigned int CCan::Connect(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x81,&Stackfffffff7,1,a0,CONCAT13(1,a1));
  return 0;
}


// Function: CCan::SetCanSubType @ 0xc451a
void CCan::SetCanSubType(void *a0,uint4 a1)
{
  if (((uint4 *)a0)[0x334] < a1)
    a1 = 0;
  ((uint4 *)a0)[0x333] = a1;
  return;
}


// Function: CCan::SetCallBack @ 0xc452a
void CCan::SetCallBack(void *a0,unsigned int a1,int4 a2) // return-dupe x3
{
  if (a2 == 0x11) {
    ((unsigned int *)a0)[0x2d3] = a1;
    return;
  }
  if (0x11 < a2) {
    if (a2 == 0x50) {
      ((unsigned int *)a0)[0x2d0] = a1;
      return;
    }
    if (a2 <= 0x50) {
      if (a2 != 0x40)
        return;
      ((unsigned int *)a0)[0x2cf] = a1;
      return;
    }
    if (a2 == 0xc2) {
      ((unsigned int *)a0)[0x2d1] = a1;
      return;
    }
    if (a2 != 0xc3)
      return;
    ((unsigned int *)a0)[0x2d4] = a1;
    return;
  }
  if (a2 == 1) {
    ((unsigned int *)a0)[0x2cd] = a1;
    return;
  }
  if (a2 <= 1) {
    if (!a2) {
      ((unsigned int *)a0)[0x2cc] = a1;
      return;
    }
    return;
  }
  if (a2 == 2) {
    ((unsigned int *)a0)[0x2ce] = a1;
    return;
  }
  if (a2 != 0x10)
    return;
  ((unsigned int *)a0)[0x2d2] = a1;
  return;
}


// Function: CCan::QuerySpeed @ 0xc4590
void CCan::QuerySpeed(void)
{
  return;
}


// Function: CCan::SendCmd1 @ 0xc4592
void CCan::SendCmd1(int4 *a0,unsigned int a1,char a2)
{
  (**(code **)(*a0 + 0x2c))(a0,a1,&Stackfffffff7,1,a0,CONCAT13(a2,(undefined3)a1));
  return;
}


// Function: CCan::SendCmd2 @ 0xc45a6
void CCan::SendCmd2(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v2 [3]; // stack - 0xb
  
  v2._1_2_ = SUB42((uint4)a1 >> 0x10,0);
  v1 = CONCAT31(CONCAT21(v2._1_2_,a3),a2);
  (**(code **)(*a0 + 0x2c))(a0,a1,&v1,2,a0);
  return;
}


// Function: CCan::SendCmd3 @ 0xc45bc
void CCan::SendCmd3(int4 *a0,unsigned int a1,char a2,char a3,char a4)
{
  unsigned int v1; // stack - 0xc
  char v2; // stack - 0x9
  
  v2 = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT12(a4,CONCAT11(a3,a2));
  (**(code **)(*a0 + 0x2c))(a0,a1,&v1,3,a0);
  return;
}


// Function: CCan::SendCmd4 @ 0xc45da
void CCan::SendCmd4(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  unsigned int v1; // stack - 0xc
  
  v1 = CONCAT12(a4,CONCAT11(a3,a2));
  v1 = CONCAT13(a5,v1);
  (**(code **)(*a0 + 0x2c))(a0,a1,&v1,4,a0);
  return;
}


// Function: CCan::SendCmd5 @ 0xc4600
void CCan::SendCmd5(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  int4 *v1;
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v4 = a4;
  v5 = a5;
  v6 = a6;
  v2 = a2;
  v3 = a3;
  (**(code **)(*a0 + 0x2c))(a0,a1,&v2,5);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan::SetLongTouchTimes @ 0xc464c
unsigned int CCan::SetLongTouchTimes(void *a0)
{
  ((unsigned int *)a0)[0x2d5] = 4;
  return 0;
}


// Function: CCan::~CCan @ 0xc4656
unsigned int CCan::~CCan(unsigned int a0)
{
  _ZN4CCanD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan::CheckCmd @ 0xc4668
int4 CCan::CheckCmd(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  int4 v3; // r2
  uint1 *v4;
  
  if (!a1)
    return 0;
  ((int4 *)a0)[0x2c8] = a1[2] + 4;
  v2 = a1[2];
  if ((v2 - 1 & 0xff) <= 0x4b) {
    v1 = 0;
    v4 = a1;
    for (v3 = 1; v3 <= (int4)(v2 + 2); v3 = v3 + 1) {
      v4 = &v4[1];
      v1 = *v4 + v1;
    }
    if (a1[v2 + 3] != (uint1)~v1) {
      v3 = 0;
      while( true ) {
        ((int4 *)a0)[0x2c8] = v3;
        if ((int4)(a1[2] + 3) < ((int4 *)a0)[0x2c8]) break;
        v3 = ((int4 *)a0)[0x2c8] + 1;
      }
      return 0;
    }
    ((char *)a0)[0xbcc] = 0xf;
    v1 = a1[2];
    ((int4 *)a0)[0x33b] = v1 + 4;
    return v1 + 4;
  }
  return 0;
}


// Function: CCan::MakeCmd @ 0xc47c0
unsigned int CCan::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5) // return-dupe
{
  char v1;
  char *v2;
  uint4 *v3;
  uint4 v4; // r0
  int4 v5; // r3
  uint1 v6;
  
  v3 = a5;
  v2 = a4;
  v4 = 1 - (int4)a2;
  if ((void *)0x2 <= a2)
    v4 = 0;
  if (a3) // branch-flip
    v4 &= 1;
  else {
    v4 = 0;
  }
  if (v4)
    return 0;
  if (!a4 || 0x3d <= a3)
    return 0;
  if (a5) {
    if (0x50 <= *a5) {
      a4[1] = a1;
      *a4 = '.';
      a4[2] = (char)a3;
      memcpy(&a4[3],a2,a3);
      ((unsigned int *)a0)[0x2c8] = 1;
      v6 = 0;
      while (v5 = ((int4 *)a0)[0x2c8], v5 < (int4)(a3 + 3)) {
        v1 = v2[v5];
        ((int4 *)a0)[0x2c8] = v5 + 1;
        v6 += v1;
      }
      v2[a3 + 3] = ~v6;
      *v3 = (a3 & 0xff) + 4;
      return 1;
    }
    return 0;
  }
  return 0;
}


// Function: CCan::Disconnect @ 0xc4866
int8 CCan::Disconnect(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x81,&Stackffffffef,1,a0,(uint4)a1);
  return ZEXT48(a0) << 0x20;
}


// Function: CCan::GetCanType @ 0xc487e
unsigned int CCan::GetCanType(void *a0)
{
  return ((unsigned int *)a0)[0x2cb];
}


// Function: CCan::GetOutTempInfo @ 0xc4884
void CCan::GetOutTempInfo(void *a0,unsigned int *a1)
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  unsigned int v3; // r3
  
  v1 = ((unsigned int *)a0)[0x115];
  v2 = ((unsigned int *)a0)[0x116];
  v3 = ((unsigned int *)a0)[0x117];
  *a1 = ((unsigned int *)a0)[0x114];
  a1[1] = v1;
  a1[2] = v2;
  a1[3] = v3;
  ((unsigned int *)a0)[0x114] = 0;
  return;
}


// Function: CCan::UpdateOutTemp @ 0xc489c
unsigned int CCan::UpdateOutTemp(void)
{
  return 0;
}


// Function: CCan::IsRadioWin @ 0xc48a0
unsigned int CCan::IsRadioWin(void *a0)
{
  code *v1; // r3
  
  v1 = ((code **)a0)[0x2cf];
  if (v1)
    return (*v1)(0);
  return 0;
}


// Function: CCan::IsDevExist @ 0xc48b2
unsigned int CCan::IsDevExist(void *a0,unsigned int a1)
{
  code *v1; // r3
  
  v1 = ((code **)a0)[0x2d0];
  if (v1)
    return (*v1)(a1);
  return 0;
}


// Function: CCan::SetCanType @ 0xc48c4
void CCan::SetCanType(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x2cb] = a1;
  return;
}


// Function: CCan::GetCanSubType @ 0xc48ca
unsigned int CCan::GetCanSubType(void *a0)
{
  return ((unsigned int *)a0)[0x333];
}


// Function: CCan::GotoWin @ 0xc48d0
unsigned int CCan::GotoWin(void *a0,unsigned int a1)
{
  if (((code **)a0)[0x2cc]) {
    (*((code **)a0)[0x2cc])(a1);
    return 1;
  }
  return 0;
}


// Function: CCan::HandleRadar @ 0xc48e4
unsigned int CCan::HandleRadar(void *a0,int4 a1)
{
  uint4 v1; // r0
  void *v2;
  unsigned int v3; // r3
  
  v2 = a0;
  if (!((int4 *)a0)[0x2cc]) goto label_c4b1a;
  if (!((int4 *)a0)[0x105]) {
    v1 = _Z12GetTickCountv(a0,a1);
    if ((!((int4 *)a0)[0x106]) || (((int4 *)a0)[0x107] + 0xdacU < v1)) {
      if ((_ZN4CCan10GetCanTypeEv(a0) != 0xd) && ((_ZN4CCan10GetCanTypeEv(a0) != 0x92 && (_ZN4CCan10GetCanTypeEv(a0) != 0xe2)))) {
        if (_ZN4CCan10GetCanTypeEv(a0) != 0x191) goto label_c494e;
      }
      ((uint4 *)a0)[0x106] = v1;
      ((unsigned int *)a0)[0x105] = 1;
    }
  }
label_c494e:
  if ((((_ZN4CCan10GetCanTypeEv(a0) != 0xd) && (_ZN4CCan10GetCanTypeEv(a0) != 0x92)) && (_ZN4CCan10GetCanTypeEv(a0) != 0xe2)) && ((_ZN4CCan10GetCanTypeEv(a0) != 0x191 && (!a1)))) {
    if (((((int4 *)a0)[0x2d8] == ((int4 *)a0)[0xb9]) && ((((int4 *)a0)[0x2d9] == ((int4 *)a0)[0xba] && (((int4 *)a0)[0x2da] == ((int4 *)a0)[0xbb])))) && (((int4 *)a0)[0x2db] == ((int4 *)a0)[0xbc])) {
      if (((((((int4 *)a0)[0x2df] != ((int4 *)a0)[0xc0]) || (((int4 *)a0)[0x2e0] != ((int4 *)a0)[0xc1])) || (((int4 *)a0)[0x2e1] != ((int4 *)a0)[0xc2])) || (((((int4 *)a0)[0x2e2] != ((int4 *)a0)[0xc3] || (((int4 *)a0)[0x2e6] != ((int4 *)a0)[199])) || ((((int4 *)a0)[0x2e7] != ((int4 *)a0)[200] || ((((int4 *)a0)[0x2e8] != ((int4 *)a0)[0xc9] || (((int4 *)a0)[0x2e9] != ((int4 *)a0)[0xca])))))))) || ((((int4 *)a0)[0x2ed] != ((int4 *)a0)[0xce] || (((((int4 *)a0)[0x2ee] != ((int4 *)a0)[0xcf] || (((int4 *)a0)[0x2ef] != ((int4 *)a0)[0xd0])) || (((int4 *)a0)[0x2f0] != ((int4 *)a0)[0xd1])))))) goto label_c4a6e;
      if ((((!((int4 *)a0)[0x2d8]) && (!((int4 *)a0)[0x2d9])) && ((!((int4 *)a0)[0x2da] && ((!((int4 *)a0)[0x2db] && (!((int4 *)a0)[0x2df])))))) && ((!((int4 *)a0)[0x2e0] && (((((((!((int4 *)a0)[0x2e1] && (!((int4 *)a0)[0x2e2])) && (!((int4 *)a0)[0x2e6])) && ((!((int4 *)a0)[0x2e7] && (!((int4 *)a0)[0x2e8])))) && ((!((int4 *)a0)[0x2e9] && ((!((int4 *)a0)[0x2ed] && (!((int4 *)a0)[0x2ee])))))) && (!((int4 *)a0)[0x2ef])) && (!((int4 *)a0)[0x2f0])))))) goto label_c4ac4;
      (*((code **)a0)[0x2cc])(2);
      v3 = 2;
      goto label_c4ac0;
    }
    ((unsigned int *)a0)[0x10a] = 1;
    (*((code **)a0)[0x2cc])(1);
    ((unsigned int *)a0)[0x119] = 1;
  }
  else {
label_c4a6e:
    (*((code **)a0)[0x2cc])(1);
    v3 = 1;
label_c4ac0:
    ((unsigned int *)a0)[0x119] = v3;
  }
label_c4ac4:
  *(unsigned int *)((int4)a0 + 0xb58) = ((unsigned int *)a0)[0xb7];
  ((unsigned int *)a0)[0x2d7] = ((unsigned int *)a0)[0xb8];
  ((unsigned int *)a0)[0x2d8] = ((unsigned int *)a0)[0xb9];
  ((unsigned int *)a0)[0x2d9] = ((unsigned int *)a0)[0xba];
  *(unsigned int *)((int4)a0 + 0xb68) = ((unsigned int *)a0)[0xbb];
  ((unsigned int *)a0)[0x2db] = ((unsigned int *)a0)[0xbc];
  ((unsigned int *)a0)[0x2dc] = ((unsigned int *)a0)[0xbd];
  ((unsigned int *)a0)[0x2dd] = ((unsigned int *)a0)[0xbe];
  ((unsigned int *)a0)[0x2de] = ((unsigned int *)a0)[0xbf];
  ((unsigned int *)a0)[0x2df] = ((unsigned int *)a0)[0xc0];
  ((unsigned int *)a0)[0x2e0] = ((unsigned int *)a0)[0xc1];
  *(unsigned int *)((int4)a0 + 0xb84) = ((unsigned int *)a0)[0xc2];
  ((unsigned int *)a0)[0x2e2] = ((unsigned int *)a0)[0xc3];
  ((unsigned int *)a0)[0x2e3] = ((unsigned int *)a0)[0xc4];
  *(unsigned int *)((int4)a0 + 0xb90) = ((unsigned int *)a0)[0xc5];
  ((unsigned int *)a0)[0x2e5] = ((unsigned int *)a0)[0xc6];
  ((unsigned int *)a0)[0x2e6] = ((unsigned int *)a0)[199];
  ((unsigned int *)a0)[0x2e7] = ((unsigned int *)a0)[200];
  *(unsigned int *)((int4)a0 + 0xba0) = ((unsigned int *)a0)[0xc9];
  ((unsigned int *)a0)[0x2e9] = ((unsigned int *)a0)[0xca];
  ((unsigned int *)a0)[0x2ea] = ((unsigned int *)a0)[0xcb];
  ((unsigned int *)a0)[0x2eb] = ((unsigned int *)a0)[0xcc];
  ((unsigned int *)a0)[0x2ec] = ((unsigned int *)a0)[0xcd];
  ((unsigned int *)a0)[0x2ed] = ((unsigned int *)a0)[0xce];
  ((unsigned int *)a0)[0x2ee] = ((unsigned int *)a0)[0xcf];
  v2 = ((void **)a0)[0xd0];
  a1 = ((int4 *)a0)[0xd1];
  ((void **)a0)[0x2ef] = v2;
  ((int4 *)a0)[0x2f0] = a1;
  ((unsigned int *)a0)[0x2f1] = ((unsigned int *)a0)[0xd2];
label_c4b1a:
  ((unsigned int *)a0)[0x107] = _Z12GetTickCountv(v2,a1);
  return 0;
}


// Function: CCan::SimuData @ 0xc4b2a
unsigned int CCan::SimuData(unsigned int a0,void *a1,uint4 a2) // return-dupe x2
{
  int4 v1; // r0
  uint4 v2; // r3
  
  v2 = 1 - (int4)a1;
  if ((void *)0x2 <= a1)
    v2 = 0;
  if (!a2)
    v2 |= 1;
  if (v2)
    return 0;
  v1 = _Z13Can_GetMsgNumv();
  if ((int4)_Z16Can_GetMaxMsgNumv() <= v1)
    return 0;
  memcpy((void *)_Z10Can_GetMsgi(v1),a1,a2);
  _Z16Can_MsgNumAddOnev();
  return 0;
}


// Function: CCan::CheckIapSta @ 0xc4b66
bool CCan::CheckIapSta(void *a0)
{
  if (0x3e9 <= (uint4)_Z12GetTickCountv())
    _Z14Can_GetIapInfoR10CanIapInfo((int4)a0 + 0xf04);
  return 1 <= ((int4 *)a0)[0x3c2];
}


// Function: CCan::DealIapCmd @ 0xc4b8c
unsigned int CCan::DealIapCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  char *v1;
  uint1 v2;
  char v3;
  char v4; // r3
  int4 v5; // r3
  
  if (!_ZN4CCan11CheckIapStaEv(a0))
    return 0;
  __android_log_print(3,"[lgb]CanNative","m_IapUpt, m_IapInfo.Type = %d",((unsigned int *)a0)[0x3c1],a3);
  switch(((unsigned int *)a0)[0x3c1]) {
    case 1:
      if (((char *)a1)[1] != 'w')
        return 1;
      ((char *)a0)[0x600] = 1;
      ((char *)a0)[0x601] = 1;
      v5 = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[4] * 0x100;
      ((int4 *)a0)[0x181] = v5;
      __android_log_print(3,"[lgb]CanNative","m_IapUpt, m_IapData.Sta = %d",v5,a3); // return-dupe
      return 1;
    case 2:
      if (((char *)a1)[1] != 'w')
        return 1;
      ((char *)a0)[0x600] = 1;
      ((char *)a0)[0x601] = 1;
      v5 = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[4] * 0x100;
      ((int4 *)a0)[0x181] = v5;
      __android_log_print(3,"[lgb]CanNative","m_IapUpt, m_IapData.Sta = %d",v5,a3);
      return 1;
    case 3:
      goto label_c4c1e;
    case 4:
      v2 = ((uint1 *)a1)[2];
      if (((char *)a1)[1] != 'i')
        return 1;
      v3 = ((char *)a1)[3];
      if (v3 == '\x01') {
        if ((((((char *)a1)[4] == '^') && (((char *)a1)[5] == 'j')) && (((char *)a1)[6] == '\xea')) && (((char *)a1)[7] == '\x87')) {
          ((char *)a0)[0x62c] = 1;
          ((char *)a0)[0x62d] = 1;
          ((uint4 *)a0)[0x18c] = (uint4)((uint1 *)a1)[3];
        }
        return 1;
      }
      if (v3 == '\x02') {
        ((char *)a0)[0x634] = 1;
        ((char *)a0)[0x635] = 1;
        ((uint4 *)a0)[0x18e] = (uint4)((uint1 *)a1)[4];
        ((int4 *)a0)[399] = (uint4)((uint1 *)a1)[6] * 0x100 + (uint4)((uint1 *)a1)[5] * 0x10000 + (uint4)((uint1 *)a1)[7];
        return 1;
      }
      if (v3 == '\x81') {
        ((char *)a0)[0x640] = 1;
        ((char *)a0)[0x641] = 1;
        ((uint4 *)a0)[0x191] = (uint4)((uint1 *)a1)[3];
        return 1;
      }
      if (v3 == '\x82') {
        ((char *)a0)[0x648] = 1;
        ((char *)a0)[0x649] = 1;
        ((uint4 *)a0)[0x193] = (uint4)((uint1 *)a1)[3];
        return 1;
      }
      if (v3 == '\x83') {
        ((char *)a0)[0x650] = 1;
        ((char *)a0)[0x651] = 1;
        ((uint4 *)a0)[0x195] = (uint4)((uint1 *)a1)[4];
        return 1;
      }
      if (v3 == '\x84') {
        ((char *)a0)[0x658] = 1;
        ((char *)a0)[0x659] = 1;
        ((uint4 *)a0)[0x197] = (uint4)((uint1 *)a1)[3];
        ((uint4 *)a0)[0x198] = (uint4)((uint1 *)a1)[4];
        ((uint4 *)a0)[0x199] = (uint4)((uint1 *)a1)[5];
        ((uint4 *)a0)[0x19a] = (uint4)((uint1 *)a1)[6];
        return 1;
      }
      if (v3 != '\x85') {
        if (v3 == '\x86') {
          memset((void *)((int4)a0 + 0x676),0,0x20);
          ((char *)a0)[0x674] = 1;
          ((char *)a0)[0x675] = 1;
          for (v5 = 0; v5 < (int4)((uint4)v2 - 1); v5 = v5 + 1) {
            v1 = &((char *)a1)[4];
            a1 = &((char *)a1)[1];
            ((char *)a0)[v5 + 0x676] = *v1;
          }
          return 1;
        }
        if (v3 != '\x87')
          return 1;
        memset((void *)((int4)a0 + 0x698),0,0x20);
        ((char *)a0)[0x696] = 1;
        ((char *)a0)[0x697] = 1;
        for (v5 = 0; v5 < (int4)((uint4)v2 - 1); v5 = v5 + 1) {
          v1 = &((char *)a1)[4];
          a1 = &((char *)a1)[1];
          ((char *)a0)[v5 + 0x698] = *v1;
        }
        return 1;
      }
      ((char *)a0)[0x66c] = 1;
      ((char *)a0)[0x66d] = 1;
      ((uint4 *)a0)[0x19c] = (uint4)((uint1 *)a1)[3];
      return 1;
    default:
      return 0;
    
  }
label_c4c1e:
  v4 = 1;
  switch(((char *)a1)[1]) {
    case 0xe2:
      ((char *)a0)[0x600] = 1;
      ((char *)a0)[0x601] = 1;
      ((uint4 *)a0)[0x181] = (uint4)((uint1 *)a1)[3];
      break;
    default:
      goto label_c4de4;
    case 0xe4:
      ((char *)a0)[0x608] = 1;
      ((char *)a0)[0x609] = 1;
      ((int4 *)a0)[0x183] = (uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100;
      break;
    case 0xeb:
      ((char *)a0)[0x600] = 1;
      ((char *)a0)[0x601] = 1;
      ((uint4 *)a0)[0x181] = (uint4)((uint1 *)a1)[3];
      goto label_c4c6a;
    case 0xed:
      ((char *)a0)[0x608] = 1;
      ((char *)a0)[0x609] = 1;
      ((int4 *)a0)[0x183] = (uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100;
label_c4c6a:
      v4 = 0;
    
  }
  ((char *)a0)[0x610] = v4;
label_c4de4:
  return 1;
}


// Function: CCan::SwStudyCmd @ 0xc4e04
void CCan::SwStudyCmd(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  char v2; // r5
  char v3 [16]; // q12
  
  if (!a1) {
    _Z7SetCanshh(6,0x55);
    _Z7SetCanshh(7,0xaa);
    _Z7SetCanshh(8,(uint1)_ZN4CCan10GetCanTypeEv(a0));
    _Z7SetCanshh(9,(_ZN4CCan10GetCanTypeEv(a0) & 0xffff) >> 8);
    v1 = '\n';
    do {
      v2 = v1 + '\x01';
      _Z7SetCanshh((uint1)v1,0);
      v1 = v2;
    } while (v2 != '\x1a');
    ((unsigned int *)a0)[0x18a] = 0xff;
    ((unsigned int *)a0)[0x189] = 0;
    ((unsigned int *)a0)[0x3c5] = 0;
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v3,0xc,0x20,1);
        __gnu_unwind_execute(3,"[lgb]CanNative","SwStudyInit, dele",a3,"SwStudyInit, dele",&Stack00000000); // tail-call
        return;
      
    }
  }
  if (a1 == 1) {
    ((unsigned int *)a0)[0x18a] = a2;
    ((unsigned int *)a0)[0x3c5] = 0x32;
    return;
  }
  if (a1 != -1)
    return;
  ((unsigned int *)a0)[0x18a] = 0xff;
  ((unsigned int *)a0)[0x3c5] = 0;
  return;
}


// Function: CCan::SwStudyInit @ 0xc4e98
void CCan::SwStudyInit(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  int4 v2; // r0
  uint4 v3; // r5
  char v4; // r6
  
  v3 = 0;
  ((unsigned int *)a0)[0x18a] = 0xff;
  ((unsigned int *)a0)[0x3c5] = 0;
  ((unsigned int *)a0)[0x189] = 0;
  v1 = _Z7GetCansh(8);
  v2 = _Z7GetCansh(9);
  if (((v1 + v2 * 0x100 == _ZN4CCan10GetCanTypeEv(a0)) && (_Z7GetCansh(6) == 0x55)) && (_Z7GetCansh(7) == 0xaa)) {
    v4 = '\n';
    do {
      if (_Z7GetCansh((uint1)v4))
        ((uint4 *)a0)[0x189] = 1 << (v3 & 0xff) | ((uint4 *)a0)[0x189];
      v3 += 1;
      v4 += '\x01';
    } while (v3 != 0x10);
    return;
  }
  _ZN4CCan10SwStudyCmdEii(a0,0,0,a3); // tail-call
  return;
}


// Function: CCan::DealSwStudy @ 0xc4f12
void CCan::DealSwStudy(void *a0)
{
  int4 v1; // r3
  
  if ((1 <= ((int4 *)a0)[0x3c5]) && (v1 = ((int4 *)a0)[0x3c5] + -1, ((int4 *)a0)[0x3c5] = v1, !v1))
    ((unsigned int *)a0)[0x18a] = 0xff;
  return;
}


// Function: CCan::SendCmdN @ 0xc4f2a
void CCan::SendCmdN(int4 *a0)
{
  (**(code **)(*a0 + 0x2c))();
  return;
}


// Function: CCan::SendPresetMsg @ 0xc4f34
void CCan::SendPresetMsg(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4,char a5)
{
  int4 *v1;
  char v2 [256];
  uint4 v3; // stack - 0x130
  int4 v4; // stack - 0x2c
  
  v1 = dat_252818;
  v4 = *dat_252818;
  memset(v2,0,0x100);
  v3 = 0x100;
  (**(code **)(*a0 + 0x28))(a0,a2,a3,(uint1)a4,v2,&v3);
  _Z17Can_SendPresetMsghPhhh(a1,v2,v3 & 0xff,(uint1)a5);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan::GetBtInfo @ 0xc4f9c
unsigned int CCan::GetBtInfo(int4 a0)
{
  _Z13Can_GetBtInfoR9CanBTInfo(a0 + 0xbd0);
  return 1;
}


// Function: CCan::GetMediaStatus @ 0xc4faa
void CCan::GetMediaStatus(int4 a0)
{
  _Z18Can_GetMediaStatusR14CanMediaStatus(a0 + 0xc9c); // tail-call
  return;
}


// Function: CCan::GetRadioInfo @ 0xc4fb4
void CCan::GetRadioInfo(int4 a0)
{
  _Z16Can_GetRadioInfoR12CanRadioInfo(a0 + 0xca8); // tail-call
  return;
}


// Function: CCan::GetMediaInfo @ 0xc4fbe
unsigned int CCan::GetMediaInfo(int4 a0)
{
  _Z16Can_GetMediaInfoR13Can_MediaInfo(a0 + 0x7b8);
  return 1;
}


// Function: CCan::GetLongTouchTimes @ 0xc4fcc
unsigned int CCan::GetLongTouchTimes(void *a0)
{
  return ((unsigned int *)a0)[0x2d5];
}


// Function: CCan::HandleKey @ 0xc4fd2
unsigned int CCan::HandleKey(void *a0)
{
  ((unsigned int *)a0)[0x5b] = 1;
  return 0;
}


// Function: CCan::DealFakeOn @ 0xc4fdc
void CCan::DealFakeOn(void)
{
  return;
}


// Function: CCan::SetSubTypeMax @ 0xc4fe0
void CCan::SetSubTypeMax(void *a0,uint4 a1)
{
  char v1 [16]; // q12
  
  ((uint4 *)a0)[0x334] = a1;
  if (a1 < ((uint4 *)a0)[0x333]) {
    ((unsigned int *)a0)[0x333] = 0;
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v1,0xc,0x20,1);
        __gnu_unwind_execute(3,"[lgb]CanNative","SetSubTypeMax, m_dwSubType = %d",0,"SetSubTypeMax, m_dwSubType = %d",&Stack00000000); // tail-call
        return;
      
    }
  }
  return;
}


// Function: CCan::HandleKeyDirect @ 0xc500c
unsigned int CCan::HandleKeyDirect(void *a0,int4 a1)
{
  if ((a1) && (((code **)a0)[0x2cd]))
    (*((code **)a0)[0x2cd])(a1);
  return 1;
}


// Function: CCan::_dealPWRKey @ 0xc5020
unsigned int CCan::_dealPWRKey(void *a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  if (!a1) {
    dat_25ae6c = a1;
    return 0;
  }
  if (!a2) {
    if ((dat_25ae6c < ((uint4 *)a0)[0x332]) && (dat_25ae6c))
      _ZN4CCan15HandleKeyDirectEi(a0,0x10013,((uint4 *)a0)[0x332],dat_25ae6c,a3);
    dat_25ae6c = 0;
    return 1;
  }
  if (a2 == 1) {
    dat_25ae6c = a2;
    return 1;
  }
  if (((uint4 *)a0)[0x332] <= dat_25ae6c)
    return 1;
  dat_25ae6c += 1;
  if (((uint4 *)a0)[0x332] == dat_25ae6c) {
    _ZN4CCan15HandleKeyDirectEi(a0,0x10012,dat_25ae6c,0x25ae6c,a3);
    return 1;
  }
  return 1;
}


// Function: CCan::SwStudying @ 0xc50a4
unsigned int CCan::SwStudying(void *a0,uint4 a1,int4 a2) // return-dupe x2
{
  uint1 v1;
  int4 v2; // r0
  int4 v3; // r0
  unsigned int v4;
  unsigned int v5; // r3
  uint4 v6; // r5
  char v7; // r5
  
  if (((int4 *)a0)[0x18a] != 0xff) {
    v7 = '\n';
    while ((a1 != _Z7GetCansh((uint1)v7) || (!_Z7GetCansh((uint1)v7)))) {
      v7 += '\x01';
      if (v7 == '\x1a') {
label_c50d8:
        if ((int4)a1 <= 0)
          return 1;
        v2 = _Z7GetCansh(8);
        v3 = _Z7GetCansh(9);
        if (v2 + v3 * 0x100 != _ZN4CCan10GetCanTypeEv(a0))
          _ZN4CCan10SwStudyCmdEii(a0,0,0);
        v7 = '\n';
        v6 = 0;
        _Z7SetCanshh(((int4 *)a0)[0x18a] + 10U & 0xff,a1 & 0xff);
        ((unsigned int *)a0)[0x189] = 0;
        do {
          if (_Z7GetCansh((uint1)v7))
            ((uint4 *)a0)[0x189] = 1 << (v6 & 0xff) | ((uint4 *)a0)[0x189];
          v6 += 1;
          v7 += '\x01';
        } while (v6 != 0x10);
        ((unsigned int *)a0)[0x18a] = 0xff;
        return 1;
      }
    }
    _Z7SetCanshh((uint1)v7,0);
    goto label_c50d8;
  }
  v7 = '\n';
  v2 = 0;
  while ((a1 != _Z7GetCansh((uint1)v7) || (!_Z7GetCansh((uint1)v7)))) {
    v2 += 1;
    v7 += '\x01';
    if (v2 == 0x10)
      return 0;
  }
  if (a2 != 1)
    return 1;
  __android_log_print(3,"[lgb]CanNative","SwStudyInit,key i = %d",v2);
  switch(v2) {
    case 1:
      v4 = 0x10001;
      break;
    case 2:
      v4 = 0x10002;
      break;
    case 3:
      v4 = 0x1003f;
      break;
    case 4:
      v4 = 0x1003e;
      break;
    case 5:
      _ZN4CCan9GetBtInfoEv(a0);
      v1 = ((uint1 *)a0)[0xbd0];
      v5 = 0x10003;
      v4 = 0x10043;
      goto label_c51b8;
    case 6:
      _ZN4CCan9GetBtInfoEv(a0);
      v1 = ((uint1 *)a0)[0xbd0];
      v5 = 0x10004;
      v4 = 0x10044;
label_c51b8:
      if (2 <= v1)
        v4 = v5;
      break;
    case 7:
      v4 = 0x10000;
      break;
    case 8:
      v4 = 0x10005;
      break;
    case 9:
      v4 = 0x10003;
      break;
    case 10:
      v4 = 0x10004;
      break;
    case 0xb:
      v4 = 0x1002c;
      break;
    case 0xc:
      v4 = 0x1001b;
      break;
    case 0xd:
      v4 = 0x10047;
      break;
    case 0xe:
      v4 = 0x10023;
      break;
    case 0xf:
      v4 = 0x10054;
      break;
    default:
      v4 = 0x10012;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v4);
  return 1;
}


// Function: CCan::DealLongPressKeyS @ 0xc5260
void CCan::DealLongPressKeyS(void *a0,int4 a1,int4 a2,unsigned int a3,unsigned int a4,int4 a5)
{
  int4 v1; // r2
  
  if (a1 != a2) {
    if ((!a5) && ((uint4)(((int4 *)a0)[0x3c0] - 1U) <= 6))
      _ZN4CCan15HandleKeyDirectEi(a0,a4);
    ((unsigned int *)a0)[0x3c0] = 0;
    return;
  }
  if (a5 != 1) {
    if (a5 != 2) // branch-flip
      ((unsigned int *)a0)[0x3c0] = 0;
    else if (((int4 *)a0)[0x3c0] <= 7) {
      v1 = ((int4 *)a0)[0x3c0] + 1;
      ((int4 *)a0)[0x3c0] = v1;
      if (v1 == 8) {
        _ZN4CCan15HandleKeyDirectEi(a0,a3,8,a3); // tail-call
        return;
      }
    }
    return;
  }
  ((unsigned int *)a0)[0x3c0] = 1;
  return;
}


// Function: CCan::DealLongPressKey @ 0xc52be
void CCan::DealLongPressKey(void *a0,int4 a1,int4 a2,unsigned int a3,unsigned int a4,int4 a5)
{
  int4 v1;
  
  v1 = a5;
  if (a1 != a2) {
    ((unsigned int *)a0)[0x3c0] = 0;
    return;
  }
  if (a5 != 1) {
    if (a5 != 2) { // branch-flip
      if (a5) // branch-flip
        ((unsigned int *)a0)[0x3c0] = 0;
      else if ((uint4)(((int4 *)a0)[0x3c0] - 1U) <= 6) {
        _ZN4CCan15HandleKeyDirectEi(a0,a4);
        goto label_c530e;
      }
    }
    else if (((int4 *)a0)[0x3c0] <= 7) {
      v1 = ((int4 *)a0)[0x3c0] + 1;
      ((int4 *)a0)[0x3c0] = v1;
      if (v1 == 8) {
        _ZN4CCan15HandleKeyDirectEi(a0,a3,8,a3); // tail-call
        return;
      }
    }
    return;
  }
label_c530e:
  ((int4 *)a0)[0x3c0] = v1;
  return;
}


// Function: CCan::DealVolKey @ 0xc531c
void CCan::DealVolKey(void *a0,int4 a1,int4 a2,int4 a3,int4 a4) // ternary
{
  unsigned int v1; // r1
  int4 v2; // r2
  uint4 v3; // r3
  
  if (a3 != a1) { // branch-flip
    v2 = (a3 != a2) ? 0 : 2; // branch-flip
  }
  else {
    v2 = 1;
  }
  if (a4) { // branch-flip
    if (v2 != 1) { // branch-flip
      if (v2 != 2) {
        ((unsigned int *)a0)[0x335] = 0;
        return;
      }
      v3 = ((int4 *)a0)[0x335] + 1;
      ((uint4 *)a0)[0x335] = v3;
      if ((6 <= v3) && (0 <= (int4)(v3 * -0x80000000))) {
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
    }
    else {
      v3 = ((int4 *)a0)[0x335] + 1;
      ((uint4 *)a0)[0x335] = v3;
      if ((6 <= v3) && (0 <= (int4)(v3 * -0x80000000))) {
        v1 = 0x10001;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
  }
  else {
    ((unsigned int *)a0)[0x335] = 0;
  }
  return;
}


// Function: CCan::CurrenPower @ 0xc5384
unsigned int CCan::CurrenPower(void *a0)
{
  return ((unsigned int *)a0)[0x3bc];
}


// Function: CCan::AccOffMode @ 0xc538a
bool CCan::AccOffMode(void *a0)
{
  return (uint4)(((int4 *)a0)[0x3bc] - 3U) <= 1;
}


// Function: CCan::CanFunc @ 0xc539c
unsigned int CCan::CanFunc(int4 *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r0
  uint4 v2; // r0
  unsigned int v3; // r1
  code *v4; // r3
  unsigned long long v5;
  
  if (a0[0x3bc] == a1) goto label_c53e4;
  if (a1) { // branch-flip
    if ((a1 == 2) && (a0[0x2c7] <= 1)) {
label_c53dc:
      a0[0x2c7] = a1;
    }
  }
  else {
    if (a0[0x2c7] != 1) goto label_c53dc;
    if ((_Z14Can_GetFsCanTpv() != 0xe) && (_Z14Can_GetFsCanTpv() != 0x66))
      v4 = *(code **)(*a0 + 0x18);
    else {
      v4 = *(code **)(*a0 + 0x1c);
    }
    (*v4)(a0);
  }
  a0[0x3bc] = a1;
label_c53e4:
  switch(a0[0x2c7]) {
    case 0:
      if (10 <= (uint4)a0[0x3bd]) { // branch-flip
        (**(code **)(*a0 + 0x1c))(a0);
        a0[0x2c9] = 0;
        a0[0x2c7] = 1;
        __android_log_print(3,"[lgb]CanNative","###############Can Start, Type = %d###############",_ZN4CCan10GetCanTypeEv(a0),a3);
        _ZN4CCan10GetCanTypeEv(a0);
        _ZN4CCan11SwStudyInitEv(a0);
      }
      else {
        a0[0x3bd] = a0[0x3bd] + 1;
      }
      break;
    case 1:
      a0[0x2c9] = a0[0x2c9] + 1;
      v5 = (**(code **)(*a0 + 0x14))(a0);
      v3 = (unsigned int)((uint8)v5 >> 0x20);
      v1 = (unsigned int)v5;
      if (a0[0x2ca] < a0[0x2c9]) {
        a0[0x2c9] = 0;
        if (!_ZN4CCan11CheckIapStaEv(a0))
          (**(code **)(*a0 + 0x44))(a0);
        v5 = _ZN4CCan11DealSwStudyEv(a0);
        v3 = (unsigned int)((uint8)v5 >> 0x20);
        v1 = (unsigned int)v5;
      }
      if ((a0[0x105]) && (v2 = _Z12GetTickCountv(v1,v3), a0[0x107] + 0xdacU < v2))
        a0[0x105] = 0;
      break;
    case 2:
      __android_log_print(3,"[lgb]CanNative","###############CAN_STEP_PRE_POWER_OFF, Can Stop, Type = %d###############",_ZN4CCan10GetCanTypeEv(a0));
      (**(code **)(*a0 + 0x44))(a0);
      a0[0x2c7] = 3;
      break;
    case 3:
      a0[0x2c7] = 4;
      __android_log_print(3,"[lgb]CanNative","###############CAN_STEP_OFFING, Can Stop, Type = %d###############",_ZN4CCan10GetCanTypeEv(a0));
      (**(code **)(*a0 + 0x20))(a0);
      break;
    case 4:
      __android_log_print(3,"[lgb]CanNative","############### CAN_STEP_OVER Type = %d###############",_ZN4CCan10GetCanTypeEv(a0));
    
  }
  if (2 <= (uint4)(a0[0x2c7] - 2U))
    return 0xff;
  return 1;
}


// Function: CCan::SetUpdateType @ 0xc5534
void CCan::SetUpdateType(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x338] = a1;
  return;
}


// Function: CCan::HandleDoor @ 0xc553a
unsigned int CCan::HandleDoor(unsigned int a0)
{
  _ZN4CCan7GotoWinEi(a0,0x80);
  _ZN4CCan13SetUpdateTypeEi(a0,0x10);
  return 0;
}


// Function: CCan::HandleAC @ 0xc5550
unsigned int CCan::HandleAC(void *a0)
{
  if (((code **)a0)[0x2cc])
    (*((code **)a0)[0x2cc])(0);
  _ZN4CCan13SetUpdateTypeEi(a0,2);
  return 0;
}


// Function: CCan::GotoAC @ 0xc556a
unsigned int CCan::GotoAC(void *a0)
{
  if (((code **)a0)[0x2cc])
    (*((code **)a0)[0x2cc])(0);
  _ZN4CCan13SetUpdateTypeEi(a0,2);
  return 0;
}


// Function: CCan::GetUpdateType @ 0xc5584
unsigned int CCan::GetUpdateType(void *a0)
{
  return ((unsigned int *)a0)[0x338];
}


// Function: CCan::SetPrint @ 0xc558a
void CCan::SetPrint(void *a0,unsigned int a1,unsigned int a2)
{
  ((unsigned int *)a0)[0x339] = a1;
  ((unsigned int *)a0)[0x33a] = a2;
  return;
}


// Function: CCan::PrintDbg @ 0xc5594
void CCan::PrintDbg(void *a0,uint4 a1,uint4 a2,uint4 a3) // ternary
{
  uint1 *v1;
  int4 v10; // r3
  unsigned int v11; // stack - 0x34
  unsigned int v12; // stack - 0x30
  int4 v13; // stack - 0x2c
  int4 *v2;
  char *v3; // r1
  uint4 v4; // r2
  void *v5; // r2
  void *v6;
  unsigned int v7; // r3
  char *v8; // r6
  int4 v9; // r7
  
  v2 = dat_252818;
  v13 = *dat_252818;
  v4 = 1 - a2;
  if (2 <= a2)
    v4 = 0;
  if ((int4)a3 <= 0)
    v4 |= 1;
  if (!v4) {
    if (a1) // branch-flip
      v10 = ((int4 *)a0)[0x33a];
    else {
      v10 = ((int4 *)a0)[0x339];
    }
    if (v10) {
      v8 = &((char *)a0)[0xcf0];
      memset(v8,0,0x200);
      v3 = (a1) ? "Tx: " : "Rx: "; // branch-flip
      v9 = 0;
      strcpy(v8,v3);
      v7 = 0;
      do {
        v1 = (uint1 *)(a2 + v9);
        v9 += 1;
        v11 = v7;
        v12 = v7;
        sprintf((char *)&v11,"%02X ",(uint4)*v1,v7);
        strcat(v8,(char *)&v11);
      } while (v9 < (int4)a3);
      if (v10 == 1)
        __android_log_print(4,"[lgb]CanNative",0x22b74c,v8);
      if (((int4 *)a0)[0x2d4]) {
        a3 &= 0xff;
        memset((void *)((int4)a0 + 0x468),0,0x198);
        v10 = 1 - a1;
        if (2 <= a1)
          v10 = 0;
        if (100 <= a3)
          a3 = 100;
        ((int4 *)a0)[0x17f] = v10;
        v10 = 0;
        v6 = a0;
        while (v5 = &((char *)v6)[4], v10 < (int4)a3) {
          ((uint4 *)v6)[0x11a] = (uint4)*(uint1 *)(a2 + v10);
          v10 += 1;
          v6 = v5;
        }
        (*((code **)a0)[0x2d4])();
      }
    }
  }
  if (v13 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan::SendCanData @ 0xc56b4
unsigned int CCan::SendCanData(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1; // r5
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int *v4;
  
  v4 = &v2;
  v2 = 0x100;
  v1 = &a0[0x247];
  v3 = v1;
  (**(code **)(*a0 + 0x28))(a0);
  _Z11Can_SendMsgPhi(v1,v2);
  _ZN4CCan8PrintDbgEiPhi(a0,1,v1,v2,v3,v4,a2);
  return 1;
}


// Function: CCan::PreHandleCanCmd @ 0xc56ee
unsigned int CCan::PreHandleCanCmd(int4 *a0) // return-dupe
{
  int4 v1; // r0
  int4 v2; // r5
  code *v3; // r6
  
  if (!_Z18Can_IsMsgNumAvalidv())
    return 0;
  for (v2 = 0; v2 < (int4)_Z13Can_GetMsgNumv(); v2 = v2 + 1) {
    v3 = *(code **)(*a0 + 0x48);
    v1 = (*v3)(a0,_Z10Can_GetMsgi(v2));
    if (v1) { // branch-flip
      _ZN4CCan8PrintDbgEiPhi(a0,0,_Z10Can_GetMsgi(v2),v1);
      v3 = *(code **)(*a0 + 0x24);
      (*v3)(a0,_Z10Can_GetMsgi(v2));
      _ZN4CCan13UpdateOutTempEv(a0);
      _ZN4CCan10DealIapCmdEPh(a0,_Z10Can_GetMsgi(v2));
    }
    else {
      _ZN4CCan10GetCanTypeEv(a0);
    }
  }
  _Z15Can_ResetMsgNumv();
  return 0;
}


// Function: CCan::GetRadarUpdateSta @ 0xc5764
unsigned int CCan::GetRadarUpdateSta(void *a0)
{
  return ((unsigned int *)a0)[0x119];
}


// Function: CCan::ResetRadarUpdateSta @ 0xc576a
void CCan::ResetRadarUpdateSta(void *a0)
{
  ((unsigned int *)a0)[0x119] = 0;
  return;
}


// Function: CCan::GetStep @ 0xc5772
unsigned int CCan::GetStep(void *a0)
{
  return ((unsigned int *)a0)[0x2c7];
}


// Function: CCan::CCan @ 0xc7b88
unsigned int CCan::CCan(unsigned int *a0)
{
  unsigned int v1; // r0
  unsigned int v2; // r0
  
  *a0 = 0x2485d0;
  memset(&a0[0x61],0,0x158);
  memset(&a0[1],0,0x10);
  memset(&a0[5],0,0x158);
  a0[0x5b] = 0;
  a0[0x61] = 0;
  a0[0xb7] = 0;
  a0[0xbe] = 0;
  memset(&a0[0xd3],0,0x50);
  memset(&a0[0xe7],0,0x3c);
  memset(&a0[0xf6],0,0x3c);
  a0[0x2ca] = 6;
  a0[0x2cd] = 0;
  a0[0x2cc] = 0;
  a0[0x2cf] = 0;
  a0[0x2d0] = 0;
  a0[0x2d1] = 0;
  a0[0x2d2] = 0;
  a0[0x2d3] = 0;
  a0[0x2d4] = 0;
  memset(&a0[0xbe],0,0x1c);
  memset(&a0[0xb7],0,0x1c);
  memset(&a0[0xc5],0,0x1c);
  memset(&a0[0xcc],0,0x1c);
  memset(&a0[0x2dd],0,0x1c);
  memset(&a0[0x2d6],0,0x1c);
  memset(&a0[0x2e4],0,0x1c);
  memset(&a0[0x2eb],0,0x1c);
  memset(&a0[0x114],0,0x10);
  memset(&a0[0x2f4],0,0xcc);
  memset(&a0[0x3c1],0,8);
  memset(&a0[0x180],0,0x14);
  memset(&a0[0x18b],0,0x8c);
  memset(&a0[0x1ae],0,0x14);
  memset(&a0[0x1b3],0,0x58);
  memset(&a0[0x1c9],0,0x40);
  memset(&a0[0x1d9],0,0x48);
  memset(&a0[0x1eb],0,0xc);
  memset(&a0[0x3c3],0,7);
  memset(&a0[0x185],0,0x10);
  a0[0x105] = 0;
  a0[0x106] = 0;
  a0[0x107] = 0;
  _ZN4CCan10SetCanTypeEj(a0,0);
  _ZN4CCan17SetLongTouchTimesEv(a0);
  a0[0x332] = 10;
  memset(&a0[0x10e],0,8);
  a0[0x108] = 0;
  a0[0x109] = 0;
  a0[0x10a] = 0;
  a0[0x10b] = 0;
  a0[0x10d] = 0;
  memset(&a0[0x110],0,0x10);
  a0[0x337] = 0xff;
  a0[0x10c] = 0;
  a0[0x333] = 0;
  a0[0x335] = 0;
  a0[0x336] = 0;
  memset(&a0[0x118],0,4);
  a0[0x338] = 0;
  a0[0x3bc] = 0xffffffff;
  a0[0x33b] = 0;
  a0[0x339] = 0;
  a0[0x33a] = 0;
  a0[0x3bd] = 0;
  a0[0x119] = 0;
  a0[0x3be] = 0;
  a0[0x3bf] = 0;
  a0[0x3c0] = 0;
  a0[0x334] = 0;
  v1 = _ZN10CCanHanler12GetUISubTypeEv();
  a0[0x333] = v1;
  v2 = a0[0x2c7];
  __android_log_print(3,"[lgb]CanNative","CCanHanler::GetUISubType() = %d, m_nStep = %d",v1);
  a0[0x2c7] = 0;
  return v2;
}

