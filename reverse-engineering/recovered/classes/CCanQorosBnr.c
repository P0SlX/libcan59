// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanQorosBnr::Query @ 0x167f12
void CCanQorosBnr::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanQorosBnr::CarSet @ 0x167efa
void CCanQorosBnr::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanQorosBnr::CCanQorosBnr @ 0x16731c
unsigned int * CCanQorosBnr::CCanQorosBnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b7b0;
  _ZN4CCan10SetCanTypeEj(a0,0x84);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset((void *)((int4)a0 + 0x1002),0,8);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  ((char *)a0)[0x100a] = 0;
  a0[0x403] = 0;
  memset(&a0[0x3c6],0,0x40);
  memset(&a0[0x3d6],0,0x28);
  *(char *)&a0[0x404] = 0;
  a0[0x405] = 0;
  memset(&a0[0x406],0,0x186);
  a0[0x468] = 0;
  ((unsigned short *)a0)[0x8d3] = 0;
  ((char *)a0)[0x11a5] = 0;
  *(char *)&a0[0x469] = 0;
  memset(&a0[0x3e0],0,0x5c);
  memset(&a0[0x3f7],0,8);
  *(char *)&a0[0x46a] = 0;
  a0[0x46b] = 0;
  memset(&a0[0x3f9],0,0x1e);
  return a0;
}


// Function: CCanQorosBnr::Stop @ 0x1672ce
unsigned int CCanQorosBnr::Stop(void)
{
  return 0;
}


// Function: CCanQorosBnr::Start @ 0x1672d2
unsigned int CCanQorosBnr::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanQorosBnr::~CCanQorosBnr @ 0x1672ec
unsigned int * CCanQorosBnr::~CCanQorosBnr(unsigned int *a0)
{
  *a0 = 0x24b7b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanQorosBnr::~CCanQorosBnr @ 0x167308
unsigned int CCanQorosBnr::~CCanQorosBnr(unsigned int a0)
{
  _ZN12CCanQorosBnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanQorosBnr::DealKey @ 0x1673d8
unsigned int CCanQorosBnr::DealKey(void *a0,int4 a1,int4 a2) // return-dupe x2, ternary x2
{
  unsigned int v1; // r1
  unsigned int v2;
  int4 v3; // r3
  void *v4;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return 0;
  }
  v3 = a1 + -1;
  v2 = 1;
  v4 = a0;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv();
      v3 = 0x10004;
      v2 = 0x10044;
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v3 = 0x10003;
      v2 = 0x10043;
      v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
      break;
    case 5:
      v1 = 0x10000;
      break;
    default:
      return 0;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,v2,v3,v4,a1);
  return 0;
}


// Function: CCanQorosBnr::DealAC @ 0x167464
unsigned int CCanQorosBnr::DealAC(void *a0,uint1 *a1) // return-dupe
{
  ((char *)a0)[0xfe4] = 1;
  ((char *)a0)[0xfe5] = 1;
  ((uint1 *)a0)[0xfe6] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfe7] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfe8] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfe9] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfea] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfeb] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfec] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfed] = *a1 >> 7;
  ((uint1 *)a0)[0xfee] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfef] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xff0] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xff1] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xff2] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xff3] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xff4] = a1[2];
  ((uint1 *)a0)[0xff5] = a1[3];
  ((uint1 *)a0)[0xff6] = a1[4] >> 7;
  ((uint1 *)a0)[0xff7] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xffa] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xffb] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xff8] = a1[4] & 0xf;
  ((uint1 *)a0)[0xffc] = a1[5] >> 7;
  ((uint1 *)a0)[0xffd] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1000] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xff9] = a1[5] & 0xf;
  ((uint1 *)a0)[0xffe] = a1[6] & 3;
  ((uint1 *)a0)[0xfff] = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0x1001] = a1[6] >> 4;
  if ((!*a1) && (!a1[1]))
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanQorosBnr::Temp2Str @ 0x167590
unsigned int CCanQorosBnr::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x15) {
        v4 = (float8)(int8)(v3 - 1U) * 0.5 + 17.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanQorosBnr::DealBaseInfo @ 0x167604
void CCanQorosBnr::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x462] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x100a] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x100a] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanQorosBnr::CalcRadar @ 0x167678
char CCanQorosBnr::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2429a8);
  return 0;
}


// Function: CCanQorosBnr::DealRadar @ 0x167690
void CCanQorosBnr::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN12CCanQorosBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanQorosBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanQorosBnr9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanQorosBnr9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanQorosBnr::DealCarInfo @ 0x1676e0
void CCanQorosBnr::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = *a1 & 0xf;
  ((uint4 *)a0)[0x3cb] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3cc] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3ce] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cf] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d0] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d1] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d2] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d4] = a1[5] & 1;
  ((uint4 *)a0)[0x3d5] = (a1[5] & 3) >> 1;
  return;
}


// Function: CCanQorosBnr::DealSpeedInfo @ 0x16776a
void CCanQorosBnr::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanQorosBnr::DealRpmInfo @ 0x16777e
void CCanQorosBnr::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanQorosBnr::DealTpmsInfo @ 0x167792
void CCanQorosBnr::DealTpmsInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)*a1;
  ((uint4 *)a0)[0x3d9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3da] = (uint4)a1[2];
  ((uint4 *)a0)[0x3db] = (uint4)a1[3];
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x3dd] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3de] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x3df] = a1[4] & 3;
  v1 = a1[4];
  if ((((uint1 *)a0)[0x1010] != v1) && (((uint1 *)a0)[0x1010] = v1, v1)) {
    _ZN4CCan7GotoWinEi(a0,3); // tail-call
    return;
  }
  return;
}


// Function: CCanQorosBnr::DealCarInfo1 @ 0x1677f4
void CCanQorosBnr::DealCarInfo1(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  uint4 v2;
  
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((uint4 *)a0)[0x3e2] = (uint4)*a1;
  ((int4 *)a0)[0x3e3] = (uint4)a1[3] + ((uint4)a1[2] + (uint4)a1[1] * 0x100) * 0x100;
  ((uint4 *)a0)[0x3e4] = (uint4)a1[4];
  ((uint4 *)a0)[0x3e5] = (uint4)a1[5];
  ((uint4 *)a0)[0x3e6] = (uint4)a1[6];
  ((uint4 *)a0)[999] = (uint4)a1[7];
  ((uint4 *)a0)[1000] = (uint4)a1[8];
  ((uint4 *)a0)[0x3e9] = (uint4)a1[9];
  ((int4 *)a0)[0x3ea] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x3eb] = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  ((int4 *)a0)[0x3ec] = (uint4)a1[0xf] + (uint4)a1[0xe] * 0x100;
  ((int4 *)a0)[0x3ed] = (uint4)a1[0x11] + (uint4)a1[0x10] * 0x100;
  ((uint4 *)a0)[0x3ee] = (uint4)a1[0x12];
  ((uint4 *)a0)[0x3ef] = (uint4)a1[0x13];
  ((int4 *)a0)[0x3f0] = (uint4)a1[0x15] + (uint4)a1[0x14] * 0x100;
  ((int4 *)a0)[0x3f1] = (uint4)a1[0x17] + (uint4)a1[0x16] * 0x100;
  ((uint4 *)a0)[0x3f2] = (uint4)a1[0x18];
  if (0x19 <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x115] = 1;
    v1 = (uint4)a1[0x18] * 5;
    v2 = v1;
    if (0x4b1 <= v1)
      v2 = 0xfffffc18;
    ((int4 *)a0)[0x116] = v1 - 400;
    if (0x4b1 <= v1)
      ((uint4 *)a0)[0x116] = v2;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
  }
  ((uint4 *)a0)[0x3f3] = (uint4)a1[0x19];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[0x1a];
  ((int4 *)a0)[0x3f5] = (uint4)a1[0x1c] + (uint4)a1[0x1b] * 0x100;
  ((int4 *)a0)[0x3f6] = (uint4)a1[0x1e] + (uint4)a1[0x1d] * 0x100;
  return;
}


// Function: CCanQorosBnr::DealEPS @ 0x167910
void CCanQorosBnr::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_16795a;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_16795a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanQorosBnr::DealVer @ 0x167988
void CCanQorosBnr::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanQorosBnr::DealUpdate @ 0x1679d6
void CCanQorosBnr::DealUpdate(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xfdc] = 1;
  ((char *)a0)[0xfdd] = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3f8] = v1;
  ((bool *)a0)[0x11a8] = v1 != 0xffff;
  return;
}


// Function: CCanQorosBnr::HandleCanCmd @ 0x167a00
unsigned int CCanQorosBnr::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x30) { // branch-flip
    if (0x31 <= v1) { // branch-flip
      if (v1 != 0x71) { // branch-flip
        if (0x72 <= v1) { // branch-flip
          if (v1 != 0xa3) { // branch-flip
            if (v1 != 0xd2) { // branch-flip
              if (v1 == 0x77)
                _ZN12CCanQorosBnr10DealUpdateEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN12CCanQorosBnr12DealTpmsInfoEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN12CCanQorosBnr6DealACEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x32) { // branch-flip
          if (v1 == 0x40)
            _ZN12CCanQorosBnr12DealCarInfo1EPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN12CCanQorosBnr11DealCarInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN12CCanQorosBnr11DealRpmInfoEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 0x22) { // branch-flip
      if (0x23 <= v1) { // branch-flip
        if (v1 != 0x24) { // branch-flip
          if (v1 == 0x29)
            _ZN12CCanQorosBnr7DealEPSEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN12CCanQorosBnr12DealBaseInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else if (v1 != 0x16) { // branch-flip
        if (v1 == 0x20)
          _ZN12CCanQorosBnr7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN12CCanQorosBnr13DealSpeedInfoEPh(a0,(int4)a1 + 3);
      }
    }
    else if (_ZNK4CCan13GetCanSubTypeEv(a0))
      _ZN12CCanQorosBnr9DealRadarEPhi(a0,(int4)a1 + 3,0);
  }
  else {
    _ZN12CCanQorosBnr7DealVerEPh(a0,(int4)a1 + 3,a2,0x30,a3);
  }
  return 0;
}


// Function: CCanQorosBnr::TimeSet @ 0x167abc
void CCanQorosBnr::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int2 v2 [8]; // stack - 0x2c
  char v3 [4]; // stack - 0x1c
  unsigned long long v4;
  char v5; // stack - 0x18
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x403] + 800U <= (uint4)v4) {
    a0[0x403] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0x50;
    v5 = (char)v2[0] + '0';
    if (100 <= (uint2)(v2[0] - 2000U))
      v5 = '\0';
    (**(code **)(*a0 + 0x2c))(a0,0xc6,v3,7);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanQorosBnr::SendSrcInfo @ 0x167b5c
unsigned long long CCanQorosBnr::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  int4 *v1;
  char v10; // stack - 0x1b
  char v11; // stack - 0x1a
  char v12; // stack - 0x19
  unsigned int v13; // stack - 0x18
  int4 v14; // stack - 0x14
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5; // r3
  char v6; // stack - 0x1c
  char v7; // stack - 0x20
  char v8; // stack - 0x1f
  unsigned short v9; // stack - 0x1e
  
  v1 = dat_252818;
  v12 = (char)((uint4)a1 >> 0x18);
  v11 = (char)((uint4)a1 >> 0x10);
  v10 = (char)((uint4)a1 >> 8);
  v6 = (char)a1;
  v14 = *dat_252818;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  v13 = a2;
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v8 = 1;
      v7 = 1;
      break;
    case 2:
      v7 = 2;
      v8 = 0x10;
      break;
    case 3:
    case 4:
      v7 = 8;
      v8 = 0x13;
      break;
    case 5:
      v7 = 0xb;
      goto label_167bac;
    default:
      v7 = 7;
      goto label_167bac;
    case 9:
      v7 = 6;
label_167bac:
      v8 = 0x30;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v7,2);
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v6 = 0;
  v13 = 0;
  switch(_Z13Can_GetUIModev(v3)) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        v6 = 0x10;
      else {
        v6 = (*(uint1 *)&a0[0x32a]) ? 2 : 1; // branch-flip
      }
      v10 = (char)a0[0x32b];
      v11 = (char)((uint4)a0[0x32b] >> 8);
      v12 = ((char *)a0)[0xca9];
      goto label_167c64;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_167c64;
      if (a0[0x1ef])
        v10 = (char)*(unsigned short *)&a0[0x1f0];
      break;
    case 3:
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_167c64;
      if (a0[0x1ef]) {
        v11 = (char)*(unsigned short *)&a0[0x1f0];
        v12 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      break;
    default:
      goto label_167c64;
    
  }
  if (a0[0x1f1])
    v13 = CONCAT22(v13._2_2_,*(unsigned short *)((int4)a0 + 0x7c9));
label_167c64:
  v2 = _Z13Can_GetUIModev();
  if (v2 != 1) { // branch-flip
    v4 = 0xc3;
    v5 = 6;
  }
  else {
    v4 = 0xc2;
    v5 = 4;
  }
  (**(code **)(*a0 + 0x2c))(a0,v4,&v6,v5);
  if (v14 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v12,CONCAT16(v11,CONCAT15(v10,CONCAT14(v6,CONCAT22(v9,CONCAT11(v8,v7))))));
}


// Function: CCanQorosBnr::SendVolInfo @ 0x167c94
void CCanQorosBnr::SendVolInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // stack - 0x14
  unsigned long long v4;
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v3 = a1;
  v6 = a2;
  v4 = _Z13Can_IsVolShowv();
  if (!(int4)v4)
    return;
  v1 = _Z10Can_GetVolv((int4)((uint8)v4 >> 0x20));
  v3 = CONCAT13(v1,(undefined3)v3);
  if (_Z13Gan_IsVolMutev(v2))
    v3 &= 0xffffff;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,(int4)&v3 + 3,1,v5);
  _Z5Sleepi(2);
  return;
}


// Function: CCanQorosBnr::SendID3 @ 0x167ccc
unsigned int CCanQorosBnr::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0x44
  char v4 [39];
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(&v3,0,0x28);
  v3 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x1f <= v2)
      v2 = 0x1f;
    memcpy(v4,a2,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v3,v2 + 1);
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanQorosBnr::SendID3Info @ 0x167d30
unsigned int CCanQorosBnr::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  unsigned int v4; // r1
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (*(int4 *)((int4)a0 + 0x11a0) != v1) {
    ((char *)a0)[0x11a4] = 0;
    ((char *)a0)[0x11a5] = 0;
    *(int4 *)((int4)a0 + 0x11a0) = v1;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x405] + 300U)
    return 0;
  ((uint4 *)a0)[0x405] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x1018),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8d3])) {
    memcpy((void *)((int4)a0 + 0x1018),v7,0x186);
    ((char *)a0)[0x11a5] = 0;
    ((char *)a0)[0x11a4] = 0;
    ((unsigned short *)a0)[0x8d3] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x11a5])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x11a4],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN12CCanQorosBnr7SendID3EhPKt(a0,4,v9);
      ((char *)a0)[0x11a5] = ((char *)a0)[0x11a5] + '\x01';
      goto label_167e30;
    }
    v4 = 2;
    v5 = v7;
  }
  else {
    v4 = 3;
    v5 = v8;
  }
  _ZN12CCanQorosBnr7SendID3EhPKt(a0,v4,v5);
label_167e30:
  ((char *)a0)[0x11a4] = ((char *)a0)[0x11a4] + '\x01';
  return 1;
}


// Function: CCanQorosBnr::SendCompass @ 0x167e48
unsigned int CCanQorosBnr::SendCompass(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  char v4; // stack - 0x24
  char v5; // stack - 0x23
  char v6; // stack - 0x22
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x46b] + 500U) // branch-flip
    v3 = 0;
  else {
    a0[0x46b] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v4,0,0x10);
    memset(&v4,0,0x10);
    if (a0[0x1fc])
      v4 = 0x80;
    v6 = (char)a0[0x200];
    v5 = (char)((uint4)a0[0x200] >> 8);
    (**(code **)(*a0 + 0x2c))(a0,0x76,&v4,3);
    v3 = 1;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanQorosBnr::SendSourceInfo @ 0x167ecc
unsigned int CCanQorosBnr::SendSourceInfo(int4 a0) // return-dupe
{
  if (*(char *)(a0 + 0x11a8))
    return 0;
  _ZN12CCanQorosBnr7TimeSetEv(a0);
  _ZN12CCanQorosBnr11SendSrcInfoEv(a0);
  _ZN12CCanQorosBnr11SendID3InfoEv(a0);
  _ZN12CCanQorosBnr11SendVolInfoEv(a0);
  _ZN12CCanQorosBnr11SendCompassEv(a0);
  return 0;
}

