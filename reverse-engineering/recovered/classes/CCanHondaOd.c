// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaOd::Query @ 0x18c4d4
void CCanHondaOd::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanHondaOd::AudioSet @ 0x18c4e6
void CCanHondaOd::AudioSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xef,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanHondaOd::TouchKey @ 0x18c56c
void CCanHondaOd::TouchKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x91,a1,a2,a3);
  return;
}


// Function: CCanHondaOd::CCanHondaOd @ 0x18c238
unsigned int * CCanHondaOd::CCanHondaOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24cad0;
  _ZN4CCan10SetCanTypeEj(a0,0xb5);
  *(char *)&a0[0x3d9] = 0;
  ((char *)a0)[0xf65] = 0;
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x30);
  memset(&a0[0x3d6],0,0xc);
  ((char *)a0)[0xf66] = 0xff;
  return a0;
}


// Function: CCanHondaOd::Stop @ 0x18c1e8
unsigned int CCanHondaOd::Stop(void)
{
  return 0;
}


// Function: CCanHondaOd::Start @ 0x18c1ec
unsigned int CCanHondaOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanHondaOd::~CCanHondaOd @ 0x18c208
unsigned int * CCanHondaOd::~CCanHondaOd(unsigned int *a0)
{
  *a0 = 0x24cad0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaOd::~CCanHondaOd @ 0x18c224
unsigned int CCanHondaOd::~CCanHondaOd(unsigned int a0)
{
  _ZN11CCanHondaOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaOd::DealSWKey @ 0x18c294
void CCanHondaOd::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3; // r1
  
  v2 = _Z13Can_GetUIModev();
  if (a2 != 1)
    return;
  v2 -= 0xc;
  v1 = v2 + (uint4)(v2 == 0);
  if (a1 != 4) { // branch-flip
    if (a1 != 7) { // branch-flip
      if (a1 != 3)
        return;
      if (v1 != v2)
        return;
      v3 = 0x10044;
    }
    else {
      v3 = 0x10005;
    }
  }
  else {
    if (v1 != v2)
      return;
    v3 = 0x10043;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3); // tail-call
  return;
}


// Function: CCanHondaOd::DealPKey @ 0x18c2e4
void CCanHondaOd::DealPKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x6
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3; // r1
  
  v2 = _Z13Can_GetUIModev();
  if (a1 != 0x1b) { // branch-flip
    if (a1 != 0x1c) goto label_18c312;
    if (!a2)
      return;
    v3 = 0x10043;
  }
  else {
    v3 = 0x10044;
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3);
label_18c312:
  if (a2 != 1)
    return;
  v2 -= 0xc;
  v1 = v2 + (uint4)(v2 == 0);
  switch(a1) {
    case 0x14:
      a1 = 0x10040;
      break;
    case 0x15:
      a1 = 0x10042;
      break;
    default:
      return;
    case 0x18:
      a1 = 0x10026;
      break;
    case 0x19:
      a1 = 0x10041;
      break;
    case 0x1d:
      a1 = 0x10044;
      if (v1 != v2)
        return;
      break;
    case 0x1e:
      a1 = 0x10043;
      if (v1 != v2)
        return;
      break;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
      a1 += 0xffe8;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1,v2,a3); // tail-call
  return;
}


// Function: CCanHondaOd::DealVol @ 0x18c394
void CCanHondaOd::DealVol(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3c8] = (uint4)v1;
  v2 = a1[1];
  ((uint4 *)a0)[0x3c9] = (uint4)v2;
  if (((uint4)((uint1 *)a0)[0xf64] == (uint4)v1) && ((uint4)((uint1 *)a0)[0xf65] == (uint4)v2))
    return;
  ((uint1 *)a0)[0xf64] = v1;
  ((uint1 *)a0)[0xf65] = v2;
  _ZN4CCan7GotoWinEi(a0,0xd5); // tail-call
  return;
}


// Function: CCanHondaOd::DealMedia @ 0x18c3ca
void CCanHondaOd::DealMedia(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r2
  uint4 v2; // r3
  
  v1 = ((uint4 *)a0)[0x3cc];
  ((unsigned int *)a0)[0x3ca] = 1;
  ((unsigned int *)a0)[0x3cb] = 1;
  v2 = *a1;
  if ((v1 != v2) && (((uint4 *)a0)[0x3cc] = v2, v2 <= 2))
    _ZN4CCan7GotoWinEi(a0,0xd1,v1,v2,a3);
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3ce] = a1[1] & 0xf;
  ((int4 *)a0)[0x3cf] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3d0] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d2] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[7];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[8];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[9];
  return;
}


// Function: CCanHondaOd::DealAudio @ 0x18c436
void CCanHondaOd::DealAudio(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)*a1;
  return;
}


// Function: CCanHondaOd::DealVer @ 0x18c448
void CCanHondaOd::DealVer(void *a0,char *a1)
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


// Function: CCanHondaOd::HandleCanCmd @ 0x18c480
unsigned int CCanHondaOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0x78) {
    _ZN11CCanHondaOd8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 0;
  }
  if (0x78 < v1) {
    if (v1 == 0x79) {
      _ZN11CCanHondaOd7DealVolEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7b) {
      if (v1 != 0x7c)
        return 0;
      _ZN11CCanHondaOd9DealMediaEPh(a0,v2,a1);
      return 0;
    }
    _ZN11CCanHondaOd9DealAudioEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN11CCanHondaOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x30)
    return 0;
  _ZN11CCanHondaOd7DealVerEPh(a0,v2,a1);
  return 0;
}


// Function: CCanHondaOd::SendSourceInfo @ 0x18c4f4
unsigned int CCanHondaOd::SendSourceInfo(void *a0) // warn: iteboolean: re-rolled 1 0/1 select diamond(s) to a boolean assignment in CCanHondaOd::SendSourceInfo
{
  uint1 v1;
  char v2;
  unsigned int v3; // r0
  uint4 v4;
  uint4 v5; // r1
  unsigned long long v6;
  
  v3 = _ZN4CCan9GetBtInfoEv();
  v1 = ((uint1 *)a0)[0xbd0];
  v4 = (uint4)dat_25ae28;
  if (v4 != v1) {
    dat_25ae28 = v1;
    v3 = !((3 <= ((uint4)v1 - 2 & 0xff)) && (_Z13Can_GetUIModev(v3) == 0xc));
    _ZN11CCanHondaOd8AudioSetEh(a0,v3);
    v4 = v5;
  }
  v6 = _Z13Can_GetUIModev(v4);
  if (((((uint4)v6 != (uint4)((uint1 *)a0)[0xf66]) && (v2 = ((char *)a0)[0xbd0], v2 != '\x02')) && (v2 != '\x03')) && (v2 != '\x04')) {
    v2 = _Z13Can_GetUIModev((int4)((uint8)v6 >> 0x20));
    ((char *)a0)[0xf66] = v2;
    _ZN11CCanHondaOd8AudioSetEh(a0,v2 != '\f');
  }
  return 0;
}

