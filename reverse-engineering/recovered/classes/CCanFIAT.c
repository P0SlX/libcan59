// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFIAT::UsbControl @ 0x1343a0
void CCanFIAT::UsbControl(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x92,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanFIAT::CCanFIAT @ 0x134320
unsigned int * CCanFIAT::CCanFIAT(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249260;
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x10e],0,8);
  memset(&a0[0x3c6],0,5);
  memset((void *)((int4)a0 + 0xf1d),0,4);
  memset((void *)((int4)a0 + 0xf21),0,3);
  _ZN4CCan10SetCanTypeEj(a0,0x24);
  return a0;
}


// Function: CCanFIAT::SendSourceInfo @ 0x13421a
int8 CCanFIAT::SendSourceInfo(int4 *a0,uint4 a1,unsigned int a2)
{
  unsigned int v1; // r0
  uint4 v2; // r0
  uint1 v3;
  char v4; // r3
  unsigned int v5; // stack - 0x18
  uint4 v6; // stack - 0x14
  unsigned int v7; // stack - 0x10
  
  v5 = 0;
  v6 = a1 & 0xffff0000;
  v7 = a2;
  v1 = _Z13Can_GetUIModev();
  switch(v1) {
    case 1:
      v5 = CONCAT31(v5._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = *(uint1 *)&a0[0x32a];
      v2 = a0[0x32b];
      if (4 <= v3) // branch-flip
        v5._0_2_ = CONCAT11(6,(char)v5);
      else {
        if (v3 == 3)
          v3 = 2;
        v5._0_2_ = CONCAT11(v3,(char)v5);
        v2 = __aeabi_uidiv(v2,10);
      }
      v6 = CONCAT31(CONCAT21(v6._2_2_,(char)v2),(char)(v2 >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0x93,&v5,6); // return-dupe
      return (uint8)v5 << 0x20;
    case 2:
      v4 = 2;
      goto label_134280;
    case 3:
    case 0xc:
      v4 = 5;
      break;
    case 4:
      v4 = 4;
label_134280:
      v5 = CONCAT31(v5._1_3_,v4);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef])
          v5._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v5);
        _ZN4CCan14GetMediaStatusEv(a0);
        if (a0[0x327] == 1)
          v5 = CONCAT13(2,(undefined3)v5);
      }
      (**(code **)(*a0 + 0x2c))(a0,0x93,&v5,6);
      return (uint8)v5 << 0x20;
    default:
      v4 = 0xf;
      break;
    case 7:
    case 8:
      v4 = 3;
    
  }
  v5 = CONCAT31(v5._1_3_,v4);
  (**(code **)(*a0 + 0x2c))(a0,0x93,&v5,6);
  return (uint8)v5 << 0x20;
}


// Function: CCanFIAT::Start @ 0x1342d4
unsigned int CCanFIAT::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanFIAT::~CCanFIAT @ 0x1342f0
unsigned int * CCanFIAT::~CCanFIAT(unsigned int *a0)
{
  *a0 = 0x249260;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFIAT::~CCanFIAT @ 0x13430c
unsigned int CCanFIAT::~CCanFIAT(unsigned int a0)
{
  _ZN8CCanFIATD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFIAT::DealSWKey @ 0x134380
void CCanFIAT::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((a2 == 1) && (v1 = a1 - 3U & 0xff, v1 <= 10)) && (*(int4 *)(v1 * 4 + 0x241ec8))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanFIAT::Stop @ 0x1343b4
unsigned int CCanFIAT::Stop(int4 *a0,uint4 a1)
{
  int4 *v1; // stack - 0x18
  uint4 v2; // stack - 0x14
  
  v1 = a0;
  v2 = a1;
  if (_Z13Can_GetUIModev() == 0xc) {
    _ZN8CCanFIAT10UsbControlEh(a0,0x80);
    _Z5Sleepi(1);
  }
  v1 = NULL;
  v2 &= 0xffff0000;
  (**(code **)(*a0 + 0x2c))(a0,0x93,&v1,6);
  return 0;
}


// Function: CCanFIAT::CarType @ 0x1343e8
void CCanFIAT::CarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFIAT::Deal_Ver @ 0x1343f6
void CCanFIAT::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 9);
  return;
}


// Function: CCanFIAT::DealCarType @ 0x134424
void CCanFIAT::DealCarType(void *a0,char *a1)
{
  ((char *)a0)[0xf21] = 1;
  ((char *)a0)[0xf22] = 1;
  ((char *)a0)[0xf23] = *a1;
  return;
}


// Function: CCanFIAT::HandleCanCmd @ 0x134438
unsigned int CCanFIAT::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r1
  uint4 v3; // r5
  int4 v4; // r5
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x16) {
    if (0x16 < v1) {
      if (v1 == 0x71) {
        _ZN8CCanFIAT8Deal_VerEPh(a0,(int4)a1 + 3,a2,0x71,a3);
        return 0;
      }
      if (v1 != 0xcb) {
        if (v1 != 0x17)
          return 0;
        ((char *)a0)[0xf1d] = 1;
        ((char *)a0)[0xf1e] = 1;
        ((char *)a0)[0xf1f] = ((char *)a1)[3];
        ((char *)a0)[0xf20] = ((char *)a1)[4];
        return 0;
      }
      _ZN8CCanFIAT11DealCarTypeEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x12) { // branch-flip
      if (v1 != 0x14) {
        if (v1 != 0x11)
          return 0;
        _ZN8CCanFIAT9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      ((char *)a0)[0x438] = 1;
      ((char *)a0)[0x439] = 1;
      ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[3] >> 7;
      ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x19) >> 0x1f);
      ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1c) >> 0x1f);
      if (!(((uint1 *)a1)[3] & 0xf8))
        return 0;
      v2 = 0x80;
    }
    else {
      ((char *)a0)[0xf18] = 1;
      ((char *)a0)[0xf19] = 1;
      v2 = 0xa0;
      ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xf1c] = ((uint1 *)a1)[3] & 3;
    }
    _ZN4CCan7GotoWinEi(a0,v2);
    return 0;
  }
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = ((uint1 *)a1)[3];
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
    if (!v3) goto label_134526;
    v4 = v3 * 5 + -0x18b;
  }
  else {
    if (!v3) {
label_134526:
      ((unsigned int *)a0)[0x116] = 0xfffffc18;
      return 0;
    }
    v4 = v3 * 5 + -0x186;
  }
  ((int4 *)a0)[0x116] = v4;
  return 0;
}

