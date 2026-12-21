// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBMW_Mini::QueryInfo @ 0x144646
void CCanBMW_Mini::QueryInfo(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x90,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanBMW_Mini::HostSet @ 0x14465a
void CCanBMW_Mini::HostSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,2,a0);
  return;
}


// Function: CCanBMW_Mini::CarSet @ 0x145348
void CCanBMW_Mini::CarSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,v1,5);
  return;
}


// Function: CCanBMW_Mini::CCanBMW_Mini @ 0x144b20
unsigned int * CCanBMW_Mini::CCanBMW_Mini(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249ee0;
  _ZN4CCan10SetCanTypeEj(a0,0x41);
  memset(&a0[0x3c6],0,0xd);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x55b] = 0;
  ((char *)a0)[0x156d] = 0;
  ((char *)a0)[0x156e] = 0;
  ((char *)a0)[0x156f] = 0;
  *(char *)&a0[0x55c] = 0;
  ((char *)a0)[0x1571] = 0;
  a0[0x55d] = 0;
  a0[0x55e] = 0;
  memset(&a0[0x55f],0,0x40000);
  a0[0x10560] = 0;
  a0[0x1055f] = 0;
  a0[0x10581] = 0;
  a0[0x3ca] = 0;
  a0[0x10582] = 1;
  memset(&a0[0x3cb],0,100);
  memset(&a0[0x3e4],0,0x14);
  memset(&a0[0x400],0,0x18);
  memset(&a0[0x3e9],0,0x5c);
  memset(&a0[0x406],0,0x130);
  memset(&a0[0x452],0,0x410);
  memset(&a0[0x556],0,8);
  memset(&a0[0x558],0,4);
  a0[0x10583] = 0;
  _ZN12CCanBMW_Mini17InvalidCarSrcModeEv(a0);
  *(char *)&a0[0x10584] = 0;
  a0[0x10585] = 0;
  memset(&a0[0x559],0,8);
  *(char *)&a0[0x10586] = 0;
  a0[0x10587] = 0;
  return a0;
}


// Function: CCanBMW_Mini::Stop @ 0x1441f2
unsigned int CCanBMW_Mini::Stop(void)
{
  return 0;
}


// Function: CCanBMW_Mini::~CCanBMW_Mini @ 0x1441f8
unsigned int * CCanBMW_Mini::~CCanBMW_Mini(unsigned int *a0)
{
  *a0 = 0x249ee0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBMW_Mini::~CCanBMW_Mini @ 0x144214
unsigned int CCanBMW_Mini::~CCanBMW_Mini(unsigned int a0)
{
  _ZN12CCanBMW_MiniD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBMW_Mini::CalcRadar @ 0x144226
char CCanBMW_Mini::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xfc)
    return __aeabi_idiv(a1 + 0x1b,0x1a,a2,a3,a3);
  return 0;
}


// Function: CCanBMW_Mini::DealRadar @ 0x14423e
void CCanBMW_Mini::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned long long v2;
  
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv(a0,a1);
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,1);
  v2 = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)((char *)a1)[4],1);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,0);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,0);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,0);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanBMW_Mini9CalcRadarEhi(a0,(uint1)v1,0);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBMW_Mini::DealBaseInfo @ 0x1442e2
void CCanBMW_Mini::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  char v2;
  uint1 v3;
  uint1 v4; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  v3 = ((uint1 *)a1)[1];
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v3 << 0x1d) >> 0x1f);
  ((char *)a0)[0x462] = (((char *)a1)[2] >> 7) + '\x01';
  v3 = ((uint1 *)a1)[2];
  if (v3 & 0x10) // branch-flip
    ((char *)a0)[0x463] = 1 - (char)((v3 & 0x7f) >> 6);
  else {
    ((uint1 *)a0)[0x463] = v3 & 0x10;
  }
  v1 = ((char *)a0)[0x463];
  if (_Z7GetCansh(3) != 1) { // branch-flip
    if (_Z7GetCansh(3) == 2) {
      ((char *)a0)[0x463] = 0;
      ((char *)a0)[0x462] = 0;
      ((uint1 *)a1)[2] = ((uint1 *)a1)[2] & 0x2f;
    }
  }
  else {
    v2 = ((char *)a0)[0x462];
    ((char *)a0)[0x462] = v1;
    ((char *)a0)[0x463] = v2;
  }
  v3 = ((uint1 *)a1)[1] & 0xfc;
  v4 = ((uint1 *)a1)[2] & 0xd0;
  if ((((uint1 *)a0)[0x156c] == v3) && (((char *)0x41610)[(int4)a0] == v4))
    return;
  ((uint1 *)a0)[0x156c] = v3;
  ((char *)0x41610)[(int4)a0] = v4;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanBMW_Mini::DealEPS @ 0x1443da
void CCanBMW_Mini::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = v1 & 0x3f;
  v2 = *a1;
  if ((char)v2 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x3f);
  if (0x35 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x34;
  else {
    if (-0x34 <= ((int2 *)a0)[0x221]) goto label_14441e;
    v4 = 0xffcc;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_14441e:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x34,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBMW_Mini::DealCarInfo @ 0x14444a
void CCanBMW_Mini::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanBMW_Mini::DealCarStatus @ 0x144466
void CCanBMW_Mini::DealCarStatus(void *a0,void *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = ((uint1 *)a1)[3] & 0x7f;
  ((uint4 *)a0)[0x116] = v1;
  if (((char *)a1)[3] <= '\xff')
    ((int4 *)a0)[0x116] = -v1;
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 5;
  return;
}


// Function: CCanBMW_Mini::DealLight @ 0x1444a8
void CCanBMW_Mini::DealLight(void)
{
  return;
}


// Function: CCanBMW_Mini::DealWorkSta @ 0x1444aa
void CCanBMW_Mini::DealWorkSta(int4 a0,void *a1)
{
  *(uint1 *)(a0 + 0x156d) = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x156e) = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanBMW_Mini::DealCircleLight @ 0x1444c4
void CCanBMW_Mini::DealCircleLight(void *a0,uint1 *a1)
{
  char *v1;
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = *a1 & 0xf;
  ((uint1 *)a0)[0xf1c] = a1[1] >> 7;
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  if ((*(int4 *)&((char *)0x4160c)[(int4)a0]) && (!memcmp(a1,&((char *)0x41604)[(int4)a0],2))) {
    v1 = &((char *)0x4160c)[(int4)a0];
    v1[0] = '\0';
    v1[1] = '\0';
    v1[2] = '\0';
    v1[3] = '\0';
  }
  return;
}


// Function: CCanBMW_Mini::DealCarEvent @ 0x144560
void CCanBMW_Mini::DealCarEvent(void *a0,char *a1)
{
  if (*a1 == '\x01')
    ((unsigned int *)a0)[0x3ca] = 1;
  _ZN4CCan7GotoWinEi(a0,0xbc); // tail-call
  return;
}


// Function: CCanBMW_Mini::DealDate @ 0x144570
void CCanBMW_Mini::DealDate(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x1558),0,8);
  *(char *)(a0 + 0x1558) = 1;
  *(char *)(a0 + 0x1559) = 1;
  *(uint2 *)(a0 + 0x155a) = (uint2)a1[1] + (uint2)*a1 * 0x100;
  *(uint2 *)(a0 + 0x155c) = (uint2)a1[2];
  *(uint2 *)(a0 + 0x155e) = (uint2)a1[3];
  return;
}


// Function: CCanBMW_Mini::DealTime @ 0x14459e
void CCanBMW_Mini::DealTime(int4 a0,char *a1)
{
  memset((char *)(a0 + 0x1560),0,4);
  *(char *)(a0 + 0x1560) = 1;
  *(char *)(a0 + 0x1561) = 1;
  *(char *)(a0 + 0x1563) = *a1;
  *(char *)(a0 + 0x1562) = a1[1];
  return;
}


// Function: CCanBMW_Mini::DealVer @ 0x1445cc
void CCanBMW_Mini::DealVer(void *a0,int4 a1,uint4 a2)
{
  int4 v1; // r3
  int4 v2; // r3
  
  if (0x30 <= a2)
    a2 = 0x30;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if ((int4)a2 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanBMW_Mini::DealDriveInfo @ 0x14460c
void CCanBMW_Mini::DealDriveInfo(void)
{
  return;
}


// Function: CCanBMW_Mini::DealOtherInfo @ 0x14460e
void CCanBMW_Mini::DealOtherInfo(void *a0,void *a1)
{
  int4 v1; // r2
  uint4 v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = -((int4)((uint4)((uint1 *)a1)[3] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  v2 = ((uint1 *)a1)[3] >> 7;
  ((uint4 *)a0)[0x19] = v2;
  if (((!v1) || (!v2)) && (!(((uint1 *)a1)[3] & 8))) {
    ((unsigned int *)a0)[0x22] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 1;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x19] = 0;
  return;
}


// Function: CCanBMW_Mini::DealAssistInfo @ 0x144644
void CCanBMW_Mini::DealAssistInfo(void)
{
  return;
}


// Function: CCanBMW_Mini::Start @ 0x144672
unsigned int CCanBMW_Mini::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN12CCanBMW_Mini7HostSetEhh(a0,0x11,1);
  return 0;
}


// Function: CCanBMW_Mini::CircleLightSet @ 0x144698
void CCanBMW_Mini::CircleLightSet(int4 a0,unsigned int a1)
{
  char *v1;
  
  *(unsigned int *)&((char *)0x41604)[a0] = a1;
  v1 = &((char *)0x4160c)[a0];
  v1[0] = '\x01';
  v1[1] = '\0';
  v1[2] = '\0';
  v1[3] = '\0';
  return;
}


// Function: CCanBMW_Mini::SWKeySend @ 0x1446a8
void CCanBMW_Mini::SWKeySend(int4 *a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // stack - 0x14
  unsigned short v2; // stack - 0x12
  int4 v3; // stack - 0x10
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a2,(char)a1);
  v3 = a2;
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v1,2,a0);
  if (a2 != 1)
    return;
  _Z5Sleepi(0x1e);
  return;
}


// Function: CCanBMW_Mini::iDriverKeySend @ 0x1446cc
void CCanBMW_Mini::iDriverKeySend(int4 *a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // stack - 0x14
  unsigned short v2; // stack - 0x12
  int4 v3; // stack - 0x10
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a2,(char)a1);
  v3 = a2;
  (**(code **)(*a0 + 0x2c))(a0,0xa2,&v1,2,a0);
  if (a2 != 1)
    return;
  _Z5Sleepi(0x1e);
  return;
}


// Function: CCanBMW_Mini::PankeySend @ 0x1446f0
void CCanBMW_Mini::PankeySend(int4 *a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // stack - 0x14
  unsigned short v2; // stack - 0x12
  int4 v3; // stack - 0x10
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a2,(char)a1);
  v3 = a2;
  (**(code **)(*a0 + 0x2c))(a0,0xa3,&v1,2,a0);
  if (a2 != 1)
    return;
  _Z5Sleepi(0x1e);
  return;
}


// Function: CCanBMW_Mini::ComAnswer @ 0x144714
void CCanBMW_Mini::ComAnswer(int4 *a0,uint1 a1)
{
  int4 *v1;
  uint4 v2 [4]; // stack - 0x1c
  
  v1 = dat_252818;
  v2[2] = *dat_252818;
  v2[1] = 0;
  v2[0] = (uint4)a1;
  (**(code **)(*a0 + 0x2c))(a0,0xe0,v2,8);
  if (v2[2] != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBMW_Mini::DealComCheck @ 0x14474c
void CCanBMW_Mini::DealComCheck(unsigned int a0,char *a1)
{
  _ZN12CCanBMW_Mini9ComAnswerEh(a0,(uint1)*a1); // tail-call
  return;
}


// Function: CCanBMW_Mini::IsCarSrcMode @ 0x144754
bool CCanBMW_Mini::IsCarSrcMode(int4 a0)
{
  if (*(int4 *)&((char *)0x41608)[a0])
    return _ZN4CCan10IsRadioWinEv() != 0;
  return 0;
}


// Function: CCanBMW_Mini::DealiDriverKey @ 0x144770
void CCanBMW_Mini::DealiDriverKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  
  _ZN12CCanBMW_Mini12IsCarSrcModeEv();
  _ZN4CCan9GetBtInfoEv(a0);
  _Z13Can_GetUIModev(v1);
  if (a1 != 7) { // branch-flip
    if (8 <= a1) { // branch-flip
      if (a1 != 0x13) { // branch-flip
        if (0x14 <= a1) { // branch-flip
          if (a1 != 0x81) { // branch-flip
            if (a1 != 0x82) { // branch-flip
              if ((a1 == 0x14) && (a2 == 1)) {
                v2 = 0x10044;
                _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
                return;
              }
            }
            else if (a2 == 1) {
              v2 = 0x1005a;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
          }
          else if (a2 == 1) {
            v2 = 0x10059;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
        else if (a1 != 0x11) { // branch-flip
          if (0x12 <= a1) { // branch-flip
            if (a2 == 1) {
              v2 = 0x1003e;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
          }
          else if ((a1 == 0x10) && (a2 == 1)) {
            v2 = 0x10029;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
        else if (a2 == 1) {
          v2 = 0x1003f;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (a2 == 1) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    else if (a1 != 3) { // branch-flip
      if (4 <= a1) { // branch-flip
        if (a1 != 5) { // branch-flip
          if (6 <= a1) { // branch-flip
            if (a2 == 1) {
              v2 = 0x10023;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
          }
          else if (a2 == 1) {
            v2 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
        else if (a2 == 1) {
          v2 = 0x10047;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (a1 != 1) { // branch-flip
        if ((a1 == 2) && (a2 == 1)) {
          v2 = 0x10016;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (a2 == 1) {
        v2 = 0x10055;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    else if (a2 == 1) {
      v2 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  else if (a2 == 1) {
    v2 = 0x10035;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  return;
}


// Function: CCanBMW_Mini::DealPanKey @ 0x1448ac
void CCanBMW_Mini::DealPanKey(int4 a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  int4 v2; // r1
  char v3; // r3
  
  _ZN12CCanBMW_Mini12IsCarSrcModeEv();
  _ZN4CCan9GetBtInfoEv(a0);
  _Z13Can_GetUIModev(v1);
  if (a1 != 0xc) { // branch-flip
    if (0xd <= a1) { // branch-flip
      if (0x19 <= a1) { // branch-flip
        if (a1 != 0x81) { // branch-flip
          if ((a1 == 0x82) && (a2 == 1)) {
            v2 = 0x10002;
            _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
            return;
          }
        }
        else if (a2 == 1) {
          v2 = 0x10001;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (0x11 <= a1) { // branch-flip
        if (a2 == 1) {
          v2 = a1 + 0xfff6;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if ((a1 == 0xd) && (a2 == 1)) {
        v2 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    else if (a1 != 4) { // branch-flip
      if (5 <= a1) { // branch-flip
        if (a1 != 5) { // branch-flip
          if ((a1 == 8) && (a2 == 1)) {
            v2 = 0x10019;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
        else if (a2 == 1) {
          v2 = 0x10034;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (a1 == 1) {
        if (a2 == 1) {
          *(char *)(a0 + 0x1571) = 1;
          return;
        }
        if (a2 != 2) { // branch-flip
          if (!a2) {
            if ((uint1)(*(char *)(a0 + 0x1571) - 1U) <= 3)
              _ZN4CCan15HandleKeyDirectEi(a0,0x10039);
            *(char *)(a0 + 0x1571) = 0;
            return;
          }
        }
        else {
          v3 = *(char *)(a0 + 0x1571) + '\x01';
          *(char *)(a0 + 0x1571) = v3;
          if (v3 == '\x05') {
            v2 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
      }
    }
    else if (a2 == 1) {
      v2 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  else if (a2 == 1) {
    v2 = 0x10043;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  return;
}


// Function: CCanBMW_Mini::DealSWKey @ 0x1449d8
void CCanBMW_Mini::DealSWKey(int4 a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  char v3; // r3
  bool v4;
  
  _ZN12CCanBMW_Mini12IsCarSrcModeEv();
  _ZN4CCan9GetBtInfoEv(a0);
  _Z13Can_GetUIModev(v1);
  if (a1 != 6) { // branch-flip
    if (6 < a1) {
      if (a1 == 0x10) {
        if (a2 == 1) {
          *(char *)(a0 + 0x156f) = 1;
          return;
        }
        if (a2 != 2) {
          if (a2)
            return;
          if ((uint1)(*(char *)(a0 + 0x156f) - 1U) <= 3)
            _ZN4CCan15HandleKeyDirectEi(a0,0x1002c);
          *(char *)(a0 + 0x156f) = 0;
          return;
        }
        v3 = *(char *)(a0 + 0x156f) + '\x01';
        *(char *)(a0 + 0x156f) = v3;
        if (v3 != '\x05')
          return;
        v2 = 0x1001b;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
        return;
      }
      if (0x11 <= a1) { // branch-flip
        if (a1 == 0x81) goto label_144ad4;
        v4 = a1 == 0x82;
      }
      else {
        if (a1 == 7) {
label_144ad4:
          if (a2 != 1)
            return;
          v2 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v4 = a1 == 8;
      }
      if ((!v4) || (a2 != 1))
        return;
      v2 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 == 3) {
      if (a2 != 1)
        return;
      v2 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 <= 3) {
      if (a1 != 1) { // branch-flip
        if (a1 != 2)
          return;
        if (2 <= (a2 - 1U & 0xffU))
          return;
        v2 = 0x10002;
      }
      else {
        if (2 <= (a2 - 1U & 0xffU))
          return;
        v2 = 0x10001;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 == 4) {
      if (a2 != 1)
        return;
      v2 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 != 5)
      return;
    if (a2 != 1)
      return;
    if (_Z7GetLgb5v() & 1) {
      v2 = 0x10054;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  else if (a2 != 1)
    return;
  v2 = 0x10000;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanBMW_Mini::LightData2UL @ 0x144c50
uint4 CCanBMW_Mini::LightData2UL(unsigned int a0,void *a1)
{
  uint4 v1; // stack - 0x4
  
  v1 = (uint1)(((uint1 *)a1)[3] & 0xf | ((char *)a1)[2] << 7);
  return v1 | (((uint1 *)a1)[4] & 1) << 0xf | (((uint1 *)a1)[5] & 1) << 0xe | (((uint1 *)a1)[6] & 1) << 0xd | (((uint1 *)a1)[7] & 1) << 0xc | (((uint1 *)a1)[8] & 1) << 0xb | (((uint1 *)a1)[9] & 1) << 10 | (((uint1 *)a1)[10] & 1) << 9 | (((uint1 *)a1)[0xb] & 1) << 8 | (((uint1 *)a1)[0xc] & 1) << 0x10;
}


// Function: CCanBMW_Mini::CircleLightSet @ 0x144ca8
void CCanBMW_Mini::CircleLightSet(unsigned int a0)
{
  _ZN12CCanBMW_Mini14CircleLightSetEm(a0,_ZN12CCanBMW_Mini12LightData2ULER18CanMiniCircleLight()); // tail-call
  return;
}


// Function: CCanBMW_Mini::DealUpdateZmyt @ 0x144cbc
void CCanBMW_Mini::DealUpdateZmyt(int4 a0,uint1 *a1)
{
  int4 v1; // r3
  
  *(char *)(a0 + 0x1564) = 1;
  *(char *)(a0 + 0x1565) = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(int4 *)(a0 + 0x1568) = v1;
  ((char *)0x41618)[a0] = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanBMW_Mini::DealCarSet @ 0x144cfc
void CCanBMW_Mini::DealCarSet(void *a0,uint1 *a1)
{
  unsigned int v1; // r3
  
  memset((void *)((int4)a0 + 0xf2c),0,100);
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ce] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d4] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d5] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d6] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d7] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d8] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3d9] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3da] = (a1[3] & 0x3f) >> 5;
  if (a1[3] & 0x10)
    ((unsigned int *)a0)[0x3d8] = 2;
  ((uint4 *)a0)[0x3db] = (uint4)a1[4];
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3dd] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3de] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3df] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e0] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e3] = (a1[5] & 7) >> 2;
  if ((a1[5] & 3) != 1) { // branch-flip
    if ((a1[5] & 3) != 2) goto label_144dfe;
    v1 = 3;
  }
  else {
    v1 = 2;
  }
  ((unsigned int *)a0)[0x3dd] = v1;
label_144dfe:
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x3e2] = (uint4)a1[7] | (a1[6] & 0xf) << 8;
  return;
}


// Function: CCanBMW_Mini::DealCarPC @ 0x144e18
void CCanBMW_Mini::DealCarPC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf90),0,0x14);
  ((unsigned int *)a0)[0x3e4] = 1;
  ((unsigned int *)a0)[0x3e5] = 1;
  ((int4 *)a0)[0x3e6] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[999] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[1000] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCanBMW_Mini::DealRPA @ 0x144e5a
void CCanBMW_Mini::DealRPA(void *a0,uint1 *a1) // return-dupe
{
  memset((void *)((int4)a0 + 0xfa4),0,0x5c);
  ((unsigned int *)a0)[0x3e9] = 1;
  ((unsigned int *)a0)[0x3ea] = 1;
  ((int4 *)a0)[0x3eb] = (int4)*a1 >> 7;
  ((uint4 *)a0)[0x3ec] = (*a1 & 0x7f) >> 4;
  ((uint4 *)a0)[0x3ed] = *a1 & 1;
  ((uint4 *)a0)[0x3ee] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3ef] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f0] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = a1[1] & 3;
  if (((int4 *)a0)[0x3bf] <= 2)
    return;
  ((uint4 *)a0)[0x3f2] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3f3] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f4] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f5] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[4];
  ((int4 *)a0)[0x3f7] = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3f8] = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3f9] = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x3fa] = (uint4)a1[0xb] + (uint4)a1[0xc] * 0x100;
  ((uint4 *)a0)[0x3fb] = (uint4)a1[0xd];
  return;
}


// Function: CCanBMW_Mini::DealEngineOil @ 0x144f22
void CCanBMW_Mini::DealEngineOil(int4 a0,uint1 *a1)
{
  memset((unsigned int *)(a0 + 0x1000),0,0x18);
  *(unsigned int *)(a0 + 0x1000) = 1;
  *(unsigned int *)(a0 + 0x1004) = 1;
  *(uint4 *)(a0 + 0x1008) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x100c) = (*a1 & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x1010) = *a1 & 1;
  *(uint4 *)(a0 + 0x1014) = (uint4)a1[1];
  return;
}


// Function: CCanBMW_Mini::DealService @ 0x144f56
void CCanBMW_Mini::DealService(uint4 *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  uint4 v3; // r4
  uint4 v4; // r5
  
  v2 = 1;
  a0[0x406] = 1;
  a0[0x407] = 1;
  v3 = *a1;
  if (8 < v3)
    return;
  a0[0x408] = v3;
  if (!v3)
    return;
  v4 = a1[1];
  if (v3 < v4)
    return;
  a0[0x409] = v4;
  v1 = a1[2];
  if (v1 == 5) {
    v2 = 4;
    goto label_144fc6;
  }
  if (6 <= v1) { // branch-flip
    v2 = 6;
    if (v1 == 0x86) goto label_144fc6;
    if (0x87 <= v1) { // branch-flip
      v2 = 7;
      if ((v1 == 0x89) || (v2 = 8, v1 == 0x95)) goto label_144fc6;
    }
    else if (v1 == 0x82) {
      v2 = 5;
      goto label_144fc6;
    }
  }
  else {
    if (v1 == 2) goto label_144fc6;
    if (3 <= v1) { // branch-flip
      v2 = 2;
      if (v1 == 3) goto label_144fc6;
      if (v1 == 4) {
        v2 = 3;
        goto label_144fc6;
      }
    }
    else if (v1 == 1) {
      v2 = 0;
      goto label_144fc6;
    }
  }
  v2 = 9;
label_144fc6:
  a0[v4 + 0x409] = v2;
  a0[v4 + 0x411] = (uint4)a1[3];
  a0[v4 + 0x419] = (uint4)(a1[4] >> 7);
  a0[v4 + 0x421] = (a1[4] & 0x7f) >> 6;
  a0[v4 + 0x429] = (a1[4] & 0x1f) >> 4;
  v2 = a1[5];
  a0[v4 + 0x439] = v2;
  if (99 <= v2) // branch-flip
    v2 = 2000;
  else {
    v2 += 2000;
  }
  a0[v4 + 0x439] = v2;
  v1 = a1[6];
  a0[v4 + 0x431] = (uint4)v1;
  if (0xc <= (uint4)v1 - 1)
    a0[v4 + 0x431] = 1;
  a0[v4 + 0x449] = (uint4)(a1[7] >> 7);
  a0[v4 + 0x441] = (uint4)a1[8] * 0x100 + (a1[7] & 0xf) * 0x10000 + (uint4)a1[9];
  return;
}


// Function: CCanBMW_Mini::DealCheck @ 0x145060
void CCanBMW_Mini::DealCheck(uint4 *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r2
  
  a0[0x452] = 1;
  a0[0x453] = 1;
  a0[0x454] = (uint4)*a1;
  v1 = a1[1];
  a0[0x455] = v1;
  if (0xff <= v1 - 1)
    return;
  a0[v1 + 0x455] = (uint4)a1[3];
  return;
}


// Function: CCanBMW_Mini::HandleCanCmd @ 0x145086
unsigned int CCanBMW_Mini::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x28) { // branch-flip
    if (0x29 <= v1) { // branch-flip
      if (v1 != 0x48) { // branch-flip
        if (0x49 <= v1) { // branch-flip
          if (v1 != 0x4b) { // branch-flip
            if (0x4c <= v1) { // branch-flip
              if (v1 != 0x77) { // branch-flip
                if (v1 != 0x7e) { // branch-flip
                  if (v1 == 0x4c)
                    _ZN12CCanBMW_Mini9DealCheckEPh(a0,v2);
                }
                else {
                  _ZN12CCanBMW_Mini12DealComCheckEPh(a0,v2);
                }
              }
              else {
                _ZN12CCanBMW_Mini14DealUpdateZmytEPh(a0,v2);
              }
            }
            else if (v1 != 0x49) { // branch-flip
              if (v1 == 0x4a)
                _ZN12CCanBMW_Mini13DealEngineOilEPh(a0,v2,0x4a);
            }
            else {
              _ZN12CCanBMW_Mini7DealRPAEPh(a0,v2,0x49);
            }
          }
          else {
            _ZN12CCanBMW_Mini11DealServiceEPh(a0,v2);
          }
        }
        else if (v1 != 0x41) { // branch-flip
          if (0x42 <= v1) { // branch-flip
            if (v1 != 0x42) { // branch-flip
              if (v1 == 0x46)
                _ZN12CCanBMW_Mini10DealCarSetEPh(a0,v2,0x46);
            }
            else {
              _ZN12CCanBMW_Mini14DealAssistInfoEPh();
            }
          }
          else if (v1 != 0x30) { // branch-flip
            if (v1 == 0x40)
              _ZN12CCanBMW_Mini13DealDriveInfoEPh();
          }
          else {
            _ZN12CCanBMW_Mini7DealVerEPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
        }
        else {
          _ZN12CCanBMW_Mini13DealOtherInfoEPh(a0,v2);
        }
      }
      else {
        _ZN12CCanBMW_Mini9DealCarPCEPh(a0,v2,0x48);
      }
    }
    else if (v1 != 0x19) { // branch-flip
      if (0x1a <= v1) { // branch-flip
        if (v1 != 0x21) { // branch-flip
          if (0x22 <= v1) { // branch-flip
            if (v1 != 0x23) { // branch-flip
              if (0x23 <= v1) { // branch-flip
                if (v1 == 0x24)
                  _ZN12CCanBMW_Mini7DealEPSEPh();
              }
              else {
                _ZN12CCanBMW_Mini14DealiDriverKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
              }
            }
            else {
              _ZN12CCanBMW_Mini10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            }
          }
          else if (v1 != 0x1c) { // branch-flip
            if (v1 == 0x1d)
              _ZN12CCanBMW_Mini8DealTimeEPh(a0,v2);
          }
          else {
            _ZN12CCanBMW_Mini8DealDateEPh(a0,v2,0x1c);
          }
        }
        else {
          _ZN12CCanBMW_Mini9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else if (v1 != 0x12) { // branch-flip
        if (0x13 <= v1) { // branch-flip
          if (v1 != 0x14) { // branch-flip
            if (v1 == 0x18)
              _ZN12CCanBMW_Mini11DealWorkStaEPh(a0,v2);
          }
          else {
            _ZN12CCanBMW_Mini9DealLightEPh();
          }
        }
        else if (v1 != 0x10) { // branch-flip
          if (v1 == 0x11)
            _ZN12CCanBMW_Mini11DealCarInfoEPh(a0,v2);
        }
        else {
          _ZN12CCanBMW_Mini12DealBaseInfoEPh(a0,v2);
        }
      }
      else {
        _ZN12CCanBMW_Mini13DealCarStatusEPh(a0,v2,0x12);
      }
    }
    else {
      _ZN12CCanBMW_Mini15DealCircleLightEPh();
    }
  }
  else {
    _ZN12CCanBMW_Mini9DealRadarEPh(a0,v2,a1,0x28,a3);
  }
  return 0;
}


// Function: CCanBMW_Mini::QueryEps @ 0x1451bc
void CCanBMW_Mini::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)0x41618)[(int4)a0]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanBMW_Mini9QueryInfoEh(a0,0x24); // tail-call
    return;
  }
  return;
}


// Function: CCanBMW_Mini::SyncStart @ 0x145200
void CCanBMW_Mini::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!*(char *)&a0[0x10586]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x10585] + 40000U < v1)) {
    a0[0x10585] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanBMW_Mini::SendSourceInfo @ 0x14523c
unsigned int CCanBMW_Mini::SendSourceInfo(void *a0,int4 a1)
{
  void *v1;
  unsigned long long v2;
  
  if ((((char *)a0)[0x156d]) && (a1 = ((int4 *)a0)[0xb8], a1)) {
label_14525e:
    v2 = _Z12GetTickCountv(a0,a1);
    a1 = (int4)((uint8)v2 >> 0x20);
    v1 = (void *)v2;
    ((void **)a0)[0xbd] = v1;
  }
  else {
    if ((!((char *)a0)[0x156e]) || (!((int4 *)a0)[0xbf])) {
      _ZN12CCanBMW_Mini9SyncStartEv(a0); // return-dupe
      _ZN12CCanBMW_Mini8QueryEpsEv(a0);
      return 0;
    }
    v1 = a0;
    if (((char *)a0)[0x156d]) goto label_14525e;
  }
  if (((char *)a0)[0x156e])
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(v1,a1);
  _ZN4CCan11HandleRadarEi(a0,0);
  _ZN12CCanBMW_Mini9SyncStartEv(a0);
  _ZN12CCanBMW_Mini8QueryEpsEv(a0);
  return 0;
}


// Function: CCanBMW_Mini::SyncTime @ 0x145290
void CCanBMW_Mini::SyncTime(int4 *a0,unsigned int a1)
{
  char v1;
  int4 v10; // stack - 0x14
  int4 *v2;
  uint4 v3; // r0
  char v4 [16]; // stack - 0x30
  char v5; // stack - 0x20
  char v6; // stack - 0x1f
  char v7; // stack - 0x1e
  char v8; // stack - 0x1d
  char v9; // stack - 0x1c
  
  v2 = dat_252818;
  v10 = *dat_252818;
  v1 = *(char *)&a0[0x10586];
  if ((!v1) && (v3 = _Z12GetTickCountv(a0,a1), a0[0x10587] + 5000U < v3)) {
    a0[0x10587] = v3;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    v5 = 0x11;
    v8 = v1;
    v9 = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x9a,&v5,5);
    v5 = 0x13;
    v7 = (char)v4._0_2_;
    v6 = SUB21(v4._0_2_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x9a,&v5,5);
  }
  if (v10 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBMW_Mini::InvalidCarSrcMode @ 0x144b14
void CCanBMW_Mini::InvalidCarSrcMode(int4 a0)
{
  char *v1;
  
  v1 = &((char *)0x41608)[a0];
  v1[0] = '\0';
  v1[1] = '\0';
  v1[2] = '\0';
  v1[3] = '\0';
  return;
}

