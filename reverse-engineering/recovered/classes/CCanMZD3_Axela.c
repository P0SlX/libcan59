// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD3_Axela::Query @ 0x137a48
void CCanMZD3_Axela::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanMZD3_Axela::CdCtrl @ 0x137a60
void CCanMZD3_Axela::CdCtrl(int4 *a0,int4 a1,unsigned int a2,unsigned int a3) // ternary x3
{
  int4 v1; // r2
  code *v2; // r4
  
  if (a1 != 0xbb) { // branch-flip
    v1 = *a0;
    if (a1 != 0xcc) { // branch-flip
      if (a1 != 0xaa) // branch-flip
        v2 = *(code **)(v1 + 0x34);
      else {
        v2 = *(code **)(v1 + 0x34);
        a1 = (((char *)a0)[0xf1a] != '\x05') ? 2 : 1; // branch-flip
      }
    }
    else {
      v2 = *(code **)(v1 + 0x34);
      a1 = (((char *)a0)[0xf1e]) ? 8 : 7; // branch-flip
    }
  }
  else {
    v2 = *(code **)(*a0 + 0x34);
    a1 = (((char *)a0)[0xf1d]) ? 10 : 9; // branch-flip
  }
  (*v2)(a0,199,a1,a2,a3);
  return;
}


// Function: CCanMZD3_Axela::CCanMZD3_Axela @ 0x137480
unsigned int * CCanMZD3_Axela::CCanMZD3_Axela(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2494c0;
  _ZN4CCan10SetCanTypeEj(a0,0x27);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  ((char *)a0)[0xfa6] = 0;
  a0[0x3ea] = 0;
  memset(&a0[0x3c6],0,10);
  memset(&a0[0x3c9],0,0x10);
  memset(&a0[0x3cd],0,0x62);
  memset((void *)((int4)a0 + 0xf96),0,0x10);
  a0[0x3eb] = 0;
  return a0;
}


// Function: CCanMZD3_Axela::CarSet @ 0x137ac4
void CCanMZD3_Axela::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,3,a0);
  return;
}


// Function: CCanMZD3_Axela::Stop @ 0x13742e
unsigned int CCanMZD3_Axela::Stop(void)
{
  return 0;
}


// Function: CCanMZD3_Axela::SendSourceInfo @ 0x137432
unsigned int CCanMZD3_Axela::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanMZD3_Axela::Start @ 0x137436
unsigned int CCanMZD3_Axela::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanMZD3_Axela::~CCanMZD3_Axela @ 0x137450
unsigned int * CCanMZD3_Axela::~CCanMZD3_Axela(unsigned int *a0)
{
  *a0 = 0x2494c0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMZD3_Axela::~CCanMZD3_Axela @ 0x13746c
unsigned int CCanMZD3_Axela::~CCanMZD3_Axela(unsigned int a0)
{
  _ZN14CCanMZD3_AxelaD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD3_Axela::DealSWKey @ 0x1374f8
void CCanMZD3_Axela::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  if (a1 == 0x2b) {
    v1 = 0x10059;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 == 0x2c) {
    v1 = 0x1005a;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 == 0x2d) {
    if (!a2)
      return;
label_137576:
    v1 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 != 0x2e) { // branch-flip
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
      return;
    }
    switch(a1) {
      case 1:
        goto label_137576;
      case 2:
        goto label_13757c;
      case 3:
      case 0x29:
        v1 = 0x10044;
        break;
      case 4:
      case 0x28:
        v1 = 0x10043;
        break;
      default:
        return;
      case 6:
      case 0x2a:
        v1 = 0x10000;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0x20:
        v1 = 0x1001c;
        break;
      case 0x21:
        v1 = 0x1002d;
        break;
      case 0x22:
        v1 = 0x10047;
        break;
      case 0x23:
        v1 = 0x10023;
        break;
      case 0x24:
        v1 = 0x1001b;
        break;
      case 0x25:
        v1 = 0x1003a;
        break;
      case 0x26:
        v1 = 0x1003f;
        break;
      case 0x27:
        v1 = 0x1003e;
      
    }
  }
  else {
    if (!a2)
      return;
label_13757c:
    v1 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanMZD3_Axela::DealBaseInfo @ 0x137608
void CCanMZD3_Axela::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    v1 = *a1 & 0xfc;
    if (((uint1 *)a0)[0xfa6] != v1) {
      ((char *)a0)[0xfa6] = (char)v1;
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanMZD3_Axela::DealEPS @ 0x13766c
void CCanMZD3_Axela::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x1301 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1300;
  else {
    if (-0x1300 <= ((int2 *)a0)[0x221]) goto label_1376ac;
    v2 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1376ac:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMZD3_Axela::DealEPS2 @ 0x1376da
void CCanMZD3_Axela::DealEPS2(void *a0,void *a1) // return-dupe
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
    if (-0x1200 <= v1) goto label_137724;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_137724:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMZD3_Axela::DealCarSet @ 0x137752
void CCanMZD3_Axela::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf96] = 1;
  ((char *)a0)[0xf97] = 1;
  ((uint1 *)a0)[0xf98] = *a1 >> 4;
  ((uint1 *)a0)[0xf99] = *a1 & 0xf;
  ((uint1 *)a0)[0xf9a] = a1[1] >> 4;
  ((uint1 *)a0)[0xf9b] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf9c] = a1[2] >> 7;
  ((uint1 *)a0)[0xf9d] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf9e] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[3999] = a1[2] & 0xf;
  ((uint1 *)a0)[4000] = a1[3] >> 4;
  ((uint1 *)a0)[0xfa1] = a1[3] & 0xf;
  ((uint1 *)a0)[0xfa2] = a1[4] & 0xf;
  ((uint1 *)a0)[0xfa3] = a1[5] >> 7;
  ((uint1 *)a0)[0xfa4] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xfa5] = a1[5] & 7;
  return;
}


// Function: CCanMZD3_Axela::calcRadar @ 0x1377e4
char CCanMZD3_Axela::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x241f50);
  return 0;
}


// Function: CCanMZD3_Axela::dealRadar @ 0x1377fc
void CCanMZD3_Axela::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN14CCanMZD3_Axela9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN14CCanMZD3_Axela9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN14CCanMZD3_Axela9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN14CCanMZD3_Axela9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMZD3_Axela::DealCdSta @ 0x137856
void CCanMZD3_Axela::DealCdSta(void *a0,char *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,10);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((uint1 *)a0)[0xf1f] = (uint1)a1[1] >> 6;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf20] = (uint1)a1[2] >> 6;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)(uint1)a1[2] << 0x1a) >> 0x1f);
  _ZN4CCan7GotoWinEi(a0,199); // tail-call
  return;
}


// Function: CCanMZD3_Axela::DealCdPlayInfo @ 0x1378c8
void CCanMZD3_Axela::DealCdPlayInfo(void *a0,char *a1)
{
  char v1;
  char v2;
  
  memset((void *)((int4)a0 + 0xf24),0,0x10);
  v1 = *a1;
  v2 = a1[1];
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((char *)a0)[0xf26] = v2;
  ((char *)a0)[0xf27] = v1;
  ((char *)a0)[0xf28] = a1[2];
  ((char *)a0)[0xf29] = a1[3];
  ((char *)a0)[0xf2a] = a1[4];
  ((char *)a0)[0xf2b] = a1[5];
  ((char *)a0)[0xf2c] = a1[6];
  ((char *)a0)[0xf2d] = a1[7];
  ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100;
  return;
}


// Function: CCanMZD3_Axela::DealCdID3 @ 0x137924
void CCanMZD3_Axela::DealCdID3(void *a0,char *a1,uint4 a2)
{
  uint4 v1; // r2
  int4 v2; // r4
  void *v3; // r4
  
  ((char *)a0)[0xf34] = 1;
  ((char *)a0)[0xf35] = 1;
  if (*a1 != '\x01') { // branch-flip
    v3 = NULL;
    if (*a1 != '\x03') goto label_13794c;
    v2 = (int4)a0 + 0xf40;
  }
  else {
    v2 = (int4)a0 + 0xf20;
  }
  v3 = (void *)(v2 + 0x16);
label_13794c:
  if ((v3 && a1[1] == '\x01') && (memset(v3,0,0x20), 3 <= a2)) {
    v1 = a2 - 2 & 0xff;
    if (0x1f <= v1)
      v1 = 0x1f;
    memcpy(v3,&a1[2],v1);
    return;
  }
  return;
}


// Function: CCanMZD3_Axela::DealVer @ 0x13798a
void CCanMZD3_Axela::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanMZD3_Axela::HandleCanCmd @ 0x1379c2
unsigned int CCanMZD3_Axela::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN14CCanMZD3_Axela9DealCdID3EPhh(a0,v2,(uint1)((char *)a1)[2],0x27,a3);
    return 0;
  }
  if (0x27 < v1) {
    if (v1 == 0x30) {
      _ZN14CCanMZD3_Axela7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (v1 <= 0x30) {
      if (v1 != 0x29)
        return 0;
      _ZN14CCanMZD3_Axela8DealEPS2EPh();
      return 0;
    }
    if (v1 == 0x40) {
      _ZN14CCanMZD3_Axela10DealCarSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x77)
      return 0;
    _ZN14CCanMZD3_Axela7DealEPSEPh();
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x25) {
        _ZN14CCanMZD3_Axela9DealCdStaEPh(a0,v2,0x25);
        return 0;
      }
      if (v1 <= 0x25) {
        _ZN14CCanMZD3_Axela12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      _ZN14CCanMZD3_Axela14DealCdPlayInfoEPh(a0,v2,v1);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN14CCanMZD3_Axela9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN14CCanMZD3_Axela9dealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanMZD3_Axela::SetCallBack @ 0x137abe
void CCanMZD3_Axela::SetCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3eb] = a1;
  return;
}

