// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaDA::HondaAmpSet @ 0x1221c4
void CCanHondaDA::HondaAmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanHondaDA::OdysseyCarSet @ 0x121f0c
void CCanHondaDA::OdysseyCarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xef,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanHondaDA::QueryData @ 0x121b7e
void CCanHondaDA::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanHondaDA::CarSet @ 0x121efa
void CCanHondaDA::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanHondaDA::AvmTouch @ 0x1221d6
void CCanHondaDA::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,6);
  return;
}


// Function: CCanHondaDA::Stop @ 0x120e88
unsigned int CCanHondaDA::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanHondaDA::~CCanHondaDA @ 0x120e94
unsigned int * CCanHondaDA::~CCanHondaDA(unsigned int *a0)
{
  *a0 = 0x2487d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaDA::~CCanHondaDA @ 0x120eb0
unsigned int CCanHondaDA::~CCanHondaDA(unsigned int a0)
{
  _ZN11CCanHondaDAD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaDA::CCanHondaDA @ 0x120ec4
unsigned int * CCanHondaDA::CCanHondaDA(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r2
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2487d0;
  memset(&a0[0x10e],0,8);
  _ZN4CCan10SetCanTypeEj(a0,5);
  memset(&a0[0x3c6],0,0x38);
  memset(&a0[0x3d4],0,0x30);
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x4ae],0,0x10);
  a0[0x10b] = 1;
  a0[0x4ab] = 0;
  a0[0x4ac] = 0;
  memset(&a0[0x4ad],0,4);
  memset(&a0[0x3e0],0,0x14);
  memset(&a0[0x3e5],0,0x18);
  memset(&a0[0x3eb],0,0x17c);
  *(char *)&a0[0x4b2] = 0;
  ((char *)a0)[0x12c9] = 0;
  ((char *)a0)[0x12ca] = 0;
  ((char *)a0)[0x12cb] = 0;
  *(char *)&a0[0x4b3] = 0;
  ((char *)a0)[0x12cd] = 0;
  ((char *)a0)[0x12ce] = 0;
  ((char *)a0)[0x12cf] = 0;
  *(char *)&a0[0x4b4] = 0;
  ((char *)a0)[0x12d1] = 0;
  ((char *)a0)[0x12d2] = 0;
  ((char *)a0)[0x12d3] = 0;
  *(char *)&a0[0x4b5] = 0;
  ((char *)a0)[0x12d5] = 0;
  memset(&a0[0x44a],0,0xdc);
  memset(&a0[0x481],0,0x2c);
  memset(&a0[0x48c],0,0x10);
  *(char *)&a0[0x4b7] = 0xff;
  memset(&a0[0x490],0,0x2c);
  memset(&a0[0x49b],0,0x20);
  memset(&a0[0x4a3],0,0x20);
  memset(&a0[0x4bb],0,0x186);
  a0[0x4b8] = 0;
  *(unsigned short *)&a0[0x4ba] = 0;
  a0[0x4b9] = 0;
  ((char *)a0)[0x12ea] = 0;
  ((char *)a0)[0x12eb] = 0;
  ((char *)a0)[0x1472] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0xd);
  ((char *)a0)[0x12dd] = 0;
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)))) {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 8) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9))
      return a0;
    v1 = 2;
  }
  else {
    v1 = 1;
  }
  ((char *)a0)[0x12dd] = v1;
  return a0;
}


// Function: CCanHondaDA::DealMode @ 0x121068
void CCanHondaDA::DealMode(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r2
  unsigned int v5; // r2
  unsigned int v6;
  unsigned long long v7;
  
  v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v7 >> 0x20);
  v6 = v4;
  if ((int4)v7 != 6) {
    v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v7 >> 0x20);
    v6 = v5;
    if ((int4)v7 != 7)
      return;
  }
  v1 = *a1;
  if (v1 != 0x22) { // branch-flip
    if (0x23 <= v1) { // branch-flip
      if (v1 != 0x24) { // branch-flip
        if (0x24 <= v1) {
          if (v1 != 0x25)
            return;
          _ZN4CCan15HandleKeyDirectEi(a0,0x1001c,v6,a3); // tail-call
          return;
        }
        v2 = 7;
      }
      else {
        v2 = 8;
      }
    }
    else if (v1 != 0x20) { // branch-flip
      if (0x21 <= v1) // branch-flip
        v2 = 2;
      else {
        v2 = 0x10;
        if (v1)
          return;
      }
    }
    else {
      v2 = 1;
    }
  }
  else {
    v2 = 5;
  }
  _Z14Can_TurnToModei(v2,v3,v6,a3); // tail-call
  return;
}


// Function: CCanHondaDA::DealOdysseyMenu @ 0x1210d0
void CCanHondaDA::DealOdysseyMenu(int4 *a0,uint1 *a1,uint4 a2)
{
  uint4 v1;
  int4 v2; // r1
  uint4 v3; // r3
  bool v4; // tmpzr
  
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) && (3 <= a2)) && (*a1 < 4)) {
    if (0x2b <= a2)
      a2 = 0x2b;
    a0[0x44a] = 1;
    a0[1099] = 1;
    v3 = *a1;
    a0[0x44c] = v3;
    a0[v3 + 0x44d] = (uint4)a1[1];
    v1 = a1[2];
    a0[v3 + 0x455] = a2 - 3;
    a0[v3 + 0x451] = v1;
    for (v3 = 0; (int4)v3 < (int4)(a2 - 3); v3 = v3 + 1 & 0xff) {
      v2 = a0[0x44c];
      if (v2) { // branch-flip
        if (v2 != 1) { // branch-flip
          if (v2 != 2) { // branch-flip
            v4 = v2 == 3;
            if (v4) {
              v1 = a1[v3 + 3];
              v2 = (int4)a0 + v3 + 0x11c0;
            }
            if (v4)
              *(char *)(v2 + 0x1c) = (char)v1;
          }
          else {
            v1 = a1[v3 + 3];
            ((uint1 *)a0)[v3 + 0x11b4] = a1[v3 + 3];
          }
        }
        else {
          v1 = a1[v3 + 3];
          ((uint1 *)a0)[v3 + 0x118c] = a1[v3 + 3];
        }
      }
      else {
        v1 = a1[v3 + 3];
        ((uint1 *)a0)[v3 + 0x1164] = a1[v3 + 3];
      }
    }
    return;
  }
  return;
}


// Function: CCanHondaDA::DealOdysseyMode @ 0x121176
void CCanHondaDA::DealOdysseyMode(unsigned int a0,char *a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)
    return;
  v1 = 200;
  if (*a1) {
    if (*a1 != '\x01')
      return;
    v1 = 0xc9;
  }
  _ZN4CCan7GotoWinEi(a0,v1,v2,a3); // tail-call
  return;
}


// Function: CCanHondaDA::DealAmp @ 0x12119e
void CCanHondaDA::DealAmp(int4 a0,uint1 *a1) // return-dupe
{
  if (*(char *)(a0 + 0x12dd) != '\x02')
    return;
  *(unsigned int *)(a0 + 0x1240) = 1;
  *(unsigned int *)(a0 + 0x1244) = 1;
  *(uint4 *)(a0 + 0x1248) = (uint4)*a1;
  *(uint4 *)(a0 + 0x124c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1250) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1254) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1258) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x125c) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1260) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1264) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1268) = (uint4)a1[8];
  return;
}


// Function: CCanHondaDA::DealTftData @ 0x1211dc
void CCanHondaDA::DealTftData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x128c) = 1;
  *(unsigned int *)(a0 + 0x1290) = 1;
  *(uint4 *)(a0 + 0x1294) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1298) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x129c) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x12a0) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x12a4) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x12a8) = (uint4)a1[5];
  return;
}


// Function: CCanHondaDA::DealSysData @ 0x121204
void CCanHondaDA::DealSysData(int4 a0,uint1 *a1) // return-dupe
{
  if (*(char *)(a0 + 0x12dd) != '\x02')
    return;
  *(unsigned int *)(a0 + 0x126c) = 1;
  *(unsigned int *)(a0 + 0x1270) = 1;
  *(uint4 *)(a0 + 0x1274) = *a1 & 1;
  *(uint4 *)(a0 + 0x1278) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x127c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1280) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1284) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1288) = (uint4)(*a1 >> 7);
  return;
}


// Function: CCanHondaDA::DealOdysseyIcon @ 0x12124c
void CCanHondaDA::DealOdysseyIcon(int4 a0,uint1 *a1) // return-dupe
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)
    return;
  *(unsigned int *)(a0 + 0x1204) = 1;
  *(unsigned int *)(a0 + 0x1208) = 1;
  *(uint4 *)(a0 + 0x120c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1210) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1214) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1218) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x121c) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1220) = a1[2] & 0xf;
  *(uint4 *)(a0 + 0x1224) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1228) = (a1[3] & 0x3f) >> 3;
  *(uint4 *)(a0 + 0x122c) = a1[3] & 7;
  return;
}


// Function: CCanHondaDA::DealOdysseyVol @ 0x1212ac
void CCanHondaDA::DealOdysseyVol(int4 a0,uint1 *a1) // return-dupe
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)
    return;
  *(unsigned int *)(a0 + 0x1230) = 1;
  *(unsigned int *)(a0 + 0x1234) = 1;
  *(uint4 *)(a0 + 0x1238) = *a1 & 1;
  *(uint4 *)(a0 + 0x123c) = (uint4)a1[1];
  return;
}


// Function: CCanHondaDA::DealOdysseyPanKey @ 0x1212d2
void CCanHondaDA::DealOdysseyPanKey(unsigned int a0,int4 a1,int4 a2)
{
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) && ((uint4)(a1 - 0x11U) <= 3)) && (a2 == 1)) {
    _ZN4CCan7GotoWinEi(a0,200); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaDA::DealCarInfo @ 0x1212fa
void CCanHondaDA::DealCarInfo(void *a0,uint1 *a1,uint4 a2) // return-dupe
{
  uint1 v1;
  uint1 v2; // r1
  bool v3; // r6
  
  memset((void *)((int4)a0 + 0xfac),0,0x17c);
  ((uint4 *)a0)[0x3ed] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ee] = (*a1 & 0x3f) >> 4;
  v1 = *a1;
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ef] = v1 & 0xf;
  ((uint4 *)a0)[0x3f2] = (a1[1] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3f3] = (a1[1] & 0xf) >> 2;
  v1 = a1[1];
  ((unsigned int *)a0)[0x3f0] = 1;
  ((unsigned int *)a0)[0x3f1] = 1;
  ((uint4 *)a0)[0x3f4] = v1 & 3;
  ((uint4 *)a0)[0x3f7] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3f8] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f9] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3fa] = (a1[2] & 0xf) >> 2;
  v1 = a1[2];
  ((unsigned int *)a0)[0x3f5] = 1;
  ((unsigned int *)a0)[0x3f6] = 1;
  ((uint4 *)a0)[0x3fb] = v1 & 3;
  ((uint4 *)a0)[0x3fe] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ff] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x400] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x401] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x402] = a1[3] & 7;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((unsigned int *)a0)[0x3fd] = 1;
  ((uint4 *)a0)[0x405] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x406] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x407] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x408] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x409] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x40a] = (a1[4] & 3) >> 1;
  v1 = a1[4];
  ((unsigned int *)a0)[0x403] = 1;
  ((unsigned int *)a0)[0x404] = 1;
  ((uint4 *)a0)[0x40b] = v1 & 1;
  ((uint4 *)a0)[0x40e] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x40f] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x410] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x411] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x412] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x413] = a1[5] & 3;
  ((unsigned int *)a0)[0x40c] = 1;
  ((unsigned int *)a0)[0x40d] = 1;
  ((unsigned int *)a0)[0x414] = 1;
  ((unsigned int *)a0)[0x415] = 1;
  ((uint4 *)a0)[0x416] = (uint4)(a1[6] >> 7);
  v1 = ((uint1 *)a0)[0x12dd];
  if (v1 == 1) {
    ((uint4 *)a0)[0x417] = (a1[6] & 0x7f) >> 5;
    ((uint4 *)a0)[0x418] = (a1[6] & 0x1f) >> 4;
    ((uint4 *)a0)[0x419] = (a1[6] & 0xf) >> 3;
    ((uint4 *)a0)[0x41d] = (a1[6] & 7) >> 2;
    ((uint4 *)a0)[0x41e] = (a1[6] & 3) >> 1;
    ((uint4 *)a0)[0x41f] = a1[6] & 1;
    ((unsigned int *)a0)[0x420] = 1;
    ((unsigned int *)a0)[0x421] = 1;
    ((uint4 *)a0)[0x422] = (uint4)(a1[7] >> 7);
    ((uint4 *)a0)[0x423] = (a1[7] & 0x7f) >> 6;
    ((uint4 *)a0)[0x424] = (a1[7] & 0x3f) >> 5;
    ((uint4 *)a0)[0x425] = (a1[7] & 0x1f) >> 4;
    ((uint4 *)a0)[0x426] = (a1[7] & 0xf) >> 3;
    ((uint4 *)a0)[0x427] = (a1[7] & 7) >> 2;
    ((uint4 *)a0)[0x428] = (a1[7] & 3) >> 1;
    ((uint4 *)a0)[0x41a] = a1[7] & 1;
    ((unsigned int *)a0)[0x429] = 1;
    ((unsigned int *)a0)[0x42a] = 1;
    ((uint4 *)a0)[0x42b] = (uint4)(a1[8] >> 7);
    v1 = a1[8];
    ((unsigned int *)a0)[0x42f] = 1;
    ((uint4 *)a0)[0x42c] = (v1 & 0x7f) >> 6;
    ((unsigned int *)a0)[0x430] = 1;
    ((uint4 *)a0)[0x431] = (uint4)(a1[9] >> 6);
    ((uint4 *)a0)[0x432] = (a1[9] & 0x3f) >> 4;
    ((uint4 *)a0)[0x433] = (a1[9] & 0xf) >> 3;
    ((uint4 *)a0)[0x434] = (a1[9] & 7) >> 2;
    ((uint4 *)a0)[0x435] = (a1[9] & 3) >> 1;
    ((uint4 *)a0)[0x436] = a1[9] & 1;
    return;
  }
  if (v1 == 2) {
    ((uint4 *)a0)[0x41a] = (a1[6] & 0x7f) >> 6;
    ((uint4 *)a0)[0x418] = (a1[6] & 0x3f) >> 5;
    ((uint4 *)a0)[0x419] = (a1[6] & 0x1f) >> 4;
    ((uint4 *)a0)[0x41b] = (a1[6] & 0xf) >> 3;
    ((uint4 *)a0)[0x41c] = (a1[6] & 7) >> 2;
    ((uint4 *)a0)[0x417] = (uint4)(a1[7] >> 6);
    return;
  }
  v2 = 1 - v1;
  if (2 <= v1)
    v2 = 0;
  if (10 <= a2) // branch-flip
    v3 = (bool)(v2 & 1);
  else {
    v3 = 0;
  }
  if (!v3)
    return;
  ((uint4 *)a0)[0x417] = (a1[9] & 0xf) >> 2;
  ((uint4 *)a0)[0x419] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x418] = a1[9] & 1;
  return;
}


// Function: CCanHondaDA::DealSWKey @ 0x121588
void CCanHondaDA::DealSWKey(int4 a0,uint4 a1,int4 a2)
{
  char v1;
  unsigned int v2; // r1
  uint4 v3; // r2
  bool v4;
  
  _Z12GetTickCountv(a0,a1);
  if (a2 == 1) {
    *(unsigned int *)(a0 + 0x12ac) = 0;
    if (a1 == 0x31) {
      v2 = 0x10012;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
      return;
    }
    if (0x32 <= a1) { // branch-flip
      if (a1 == 0x3c) {
        v2 = 0x1000b;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 <= 0x3c) {
        if (a1 == 0x36) {
          v2 = 0x10017;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 0x36) {
          if (a1 != 0x33) { // branch-flip
            if (0x33 <= a1) { // branch-flip
              if (a1 != 0x34) { // branch-flip
                if (a1 != 0x35)
                  return;
                v2 = 0x10055;
              }
              else {
                v2 = 0x10020;
              }
            }
            else {
              v2 = 0x10023;
            }
          }
          else {
            v2 = 0x1001f;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x39) {
          v2 = 0x10008;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (0x39 < a1) {
          if (a1 != 0x3a) { // branch-flip
            if (a1 != 0x3b)
              return;
            v2 = 0x1000a;
          }
          else {
            v2 = 0x10009;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x37) {
          if (a1 != 0x38)
            return;
          v2 = 0x10007;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 0x86) {
        v2 = 0x10000; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (0x86 < a1) {
        if (a1 == 0x93) {
          v4 = *(char *)(a0 + 0x12dd) == '\x02';
          goto label_12181c;
        }
        if (a1 <= 0x93) {
          if (a1 == 0x91) {
            v4 = *(char *)(a0 + 0x12dd) == '\x02';
            goto label_121804;
          }
          if (a1 != 0x92)
            return;
          v4 = *(char *)(a0 + 0x12dd) == '\x02';
          goto label_121810;
        }
        if (a1 != 0x94) {
          if (a1 != 0x95)
            return;
          v4 = *(char *)(a0 + 0x12dd) == '\x02';
          goto label_121834;
        }
        v4 = *(char *)(a0 + 0x12dd) == '\x02';
        goto label_121828;
      }
      if (a1 == 0x3f) {
        v2 = 0x10039;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 <= 0x3f) {
        if (a1 != 0x3d) { // branch-flip
          if (a1 != 0x3e)
            return;
          v2 = 0x1000d;
        }
        else {
          v2 = 0x1000c;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 != 0x81) {
        v4 = a1 == 0x82;
        goto label_1217b4;
      }
    }
    else {
      if (a1 == 0x16) {
        v2 = 0x1003a;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (0x16 < a1) {
        if (a1 == 0x23) {
          v4 = *(char *)(a0 + 0x12dd) == '\x01';
label_121828:
          if (!v4)
            return;
          v2 = 0x10049;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (0x24 <= a1) { // branch-flip
          if (a1 == 0x26) {
            v4 = *(char *)(a0 + 0x12dd) == '\x01';
label_12181c:
            if (!v4)
              return;
            v2 = 0x10044; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 <= 0x26) {
            if (a1 != 0x24) {
              if (a1 != 0x25)
                return;
              if (*(char *)(a0 + 0x12dd) != '\x01')
                return;
              v2 = 0x1003f; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            v4 = *(char *)(a0 + 0x12dd) == '\x01';
            goto label_1217d6;
          }
          if (a1 == 0x27) {
            v4 = *(char *)(a0 + 0x12dd) == '\x01';
            goto label_121810;
          }
          v4 = a1 == 0x30;
label_121804:
          if (!v4)
            return;
        }
        else {
          if (a1 == 0x20) {
            v4 = *(char *)(a0 + 0x12dd) == '\x01';
            goto label_1217a6;
          }
          if (0x20 < a1) {
            if (a1 != 0x21) {
              if (a1 != 0x22)
                return;
              v4 = *(char *)(a0 + 0x12dd) == '\x01';
label_121834:
              if (!v4)
                return;
              v2 = 0x10048;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            v4 = *(char *)(a0 + 0x12dd) == '\x01';
label_1217b4:
            if (!v4)
              return;
            v2 = 0x10002; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 != 0x17) {
            if (a1 != 0x18)
              return;
            v2 = 0x10046;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
            v2 = 0x10047;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
        v2 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 7) {
        v2 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (7 < a1) {
        if (a1 == 10) {
          v2 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (10 < a1) {
          if (a1 == 0x13) {
            v2 = 0x1003f;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          v4 = a1 == 0x14;
label_1217d6:
          if (!v4)
            return;
          v2 = 0x1003e;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 8) {
          v2 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 9)
          return;
        v2 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 2) {
        v2 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (2 < a1) {
        if (a1 != 3) {
          v4 = a1 == 4;
label_121810:
          if (!v4)
            return;
          v2 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v4 = a1 == 1;
label_1217a6:
      if (!v4)
        return;
    }
    v2 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a2 != 2) { // branch-flip
label_1215fc:
    *(unsigned int *)(a0 + 0x12ac) = 0;
  }
  else {
    if (a1 != 0x81 && a1 != 1) { // branch-flip
      if (a1 != 0x82 && a1 != 2) goto label_1215fc;
      v3 = *(int4 *)(a0 + 0x12ac) + 1;
      *(uint4 *)(a0 + 0x12ac) = v3;
      if ((v3 <= 5) || ((int4)(v3 * -0x80000000) <= -1)) goto label_1215fe;
      v2 = 0x10002;
    }
    else {
      v3 = *(int4 *)(a0 + 0x12ac) + 1;
      *(uint4 *)(a0 + 0x12ac) = v3;
      if ((v3 <= 5) || ((int4)(v3 * -0x80000000) <= -1)) goto label_1215fe;
      v2 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
label_1215fe:
  if ((a1 != 0x96) || (*(char *)(a0 + 0x12dd) != '\x02'))
    return;
  if (a2 != 0x11) { // branch-flip
    v1 = 2;
    if (a2 != 0x41) {
      if (a2 != 0x22) { // branch-flip
        v1 = 7;
        if (((a2 != 0x23) && (v1 = 8, a2 != 0x45)) && (v1 = 0x10, a2 != 0x4d))
          return;
      }
      else {
        v1 = 5;
      }
    }
  }
  else {
    v1 = 1;
  }
  _Z14Can_TurnToModei((uint1)v1); // tail-call
  return;
}


// Function: CCanHondaDA::Temp2Str @ 0x121918
void CCanHondaDA::Temp2Str(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2;
  int4 v3; // r2
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      if (a2) // branch-flip
        v2 = 0x22c0b6;
      else {
        if (_Z6GetYw3v()) { // branch-flip
          v2 = 0x12197e;
          v5 = (float8)(int8)v3 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v3 * 0.5;
          v2 = 0x12198c;
        }
        v2 += 0x10a730;
        a3 = (unsigned int)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20);
        v3 = SUB84(v5,0);
      }
      sprintf(v4,v2,v3,a3);
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v4,v1);
  return;
}


// Function: CCanHondaDA::DealAC @ 0x1219c0
void CCanHondaDA::DealAC(void *a0,uint1 *a1)
{
  uint1 *v1; // r3
  uint4 v2; // r6
  uint1 v3;
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) {
    v1 = &a1[1];
    v2 = (a1[1] & 0x1f) >> 4;
  }
  else if (0 <= (int4)((uint4)a1[1] << 0x1b)) { // branch-flip
    v1 = &a1[4];
    v2 = (a1[4] & 0x7f) >> 6;
  }
  else {
    v1 = &a1[1];
    v2 = 1;
  }
  *v1 = *v1 & 0xef;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v3 = *a1;
  *a1 = v3 & 0xef;
  ((uint4 *)a0)[0x66] = (v3 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  if (((char *)a0)[0x12dd] != '\x01') // branch-flip
    *a1 = *a1 & 0xfd;
  else {
    ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  }
  *a1 = *a1 & 0xfe;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  v3 = a1[4];
  a1[4] = v3 & 0xfb;
  v3 &= 1;
  _ZN11CCanHondaDA8Temp2StrEih(a0,1,v3);
  _ZN11CCanHondaDA8Temp2StrEih(a0,0,v3);
  if ((memcmp((void *)((int4)a0 + 0x12b8),a1,5)) && (memcpy((void *)((int4)a0 + 0x12b8),a1,5), v2)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaDA::DealBaseInfo @ 0x121af0
void CCanHondaDA::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x1472] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x1472] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaDA::DealCompass @ 0x121b54
void CCanHondaDA::DealCompass(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((uint4 *)a0)[0x3e2] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e3] = *a1 & 0xf;
  ((int4 *)a0)[0x3e4] = (int4)((uint4)a1[1] * 3) >> 1;
  return;
}


// Function: CCanHondaDA::Start @ 0x121b96
unsigned int CCanHondaDA::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(0x14);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN11CCanHondaDA9QueryDataEhh(a0,0x33,1);
  _Z5Sleepi(0x32);
  _ZN11CCanHondaDA9QueryDataEhh(a0,0x33,2);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x50,0,3,1,2,3,1,1);
  return 0;
}


// Function: CCanHondaDA::CalcYhlc @ 0x121bf4
unsigned int CCanHondaDA::CalcYhlc(unsigned int a0,int4 a1)
{
  if (a1 <= 0xb)
    return *(unsigned int *)(a1 * 4 + 0x24197c);
  return 100;
}


// Function: CCanHondaDA::DealTripInfo @ 0x121c0c
void CCanHondaDA::DealTripInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  if (*a1 == '\x01') {
    memset((void *)((int4)a0 + 0xf18),0,0x38);
    ((unsigned int *)a0)[0x3c6] = 1;
    ((unsigned int *)a0)[0x3c7] = 1;
    ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
    ((int4 *)a0)[0x3c9] = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
    ((int4 *)a0)[0x3ca] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
    ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
    ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[10] + ((uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
    ((int4 *)a0)[0x3cd] = (uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100;
    v1 = a1[0xe];
    ((unsigned int *)a0)[0x3ce] = _ZN11CCanHondaDA8CalcYhlcEi(a0,(uint1)v1);
    ((uint4 *)a0)[0x3cf] = (uint1)a1[0xd] & 3;
    ((uint4 *)a0)[0x3d0] = ((uint1)a1[0xd] & 0xf) >> 2;
    ((uint4 *)a0)[0x3d1] = ((uint1)a1[0xd] & 0x3f) >> 4;
    ((uint4 *)a0)[0x3d2] = ((uint1)a1[0xd] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3d3] = (uint4)((uint1)a1[0xd] >> 7);
    return;
  }
  if (*a1 != '\x02')
    return;
  memset((void *)((int4)a0 + 0xf50),0,0x30);
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((int4 *)a0)[0x3d6] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)(uint1)a1[8] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[0xd] + ((uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
  ((int4 *)a0)[0x3db] = (uint4)(uint1)a1[0xf] + (uint4)(uint1)a1[0xe] * 0x100;
  v1 = a1[0x11];
  ((unsigned int *)a0)[0x3dc] = _ZN11CCanHondaDA8CalcYhlcEi(a0,(uint1)v1);
  ((uint4 *)a0)[0x3de] = ((uint1)a1[0x10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = ((uint1)a1[0x10] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3df] = (uint4)((uint1)a1[0x10] >> 7);
  return;
}


// Function: CCanHondaDA::CalcRadar @ 0x121d54
char CCanHondaDA::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2419ac);
  return 0;
}


// Function: CCanHondaDA::DealForeRadar @ 0x121d70
void CCanHondaDA::DealForeRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  return;
}


// Function: CCanHondaDA::DealRadar @ 0x121dc6
void CCanHondaDA::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN11CCanHondaDA9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaDA::SetCamViewMode @ 0x121e26
void CCanHondaDA::SetCamViewMode(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a1,0x40);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanHondaDA::QueryEPS @ 0x121e40
void CCanHondaDA::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned long long v5;
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v4 = a1;
  v7 = a2;
  v5 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  v2 = (int4)v5;
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    v4 = CONCAT22(v4._2_2_,0x29);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanHondaDA::SendTime @ 0x121e8c
void CCanHondaDA::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  int4 *v2; // r5
  char v3 [16];
  char v4 [4]; // stack - 0x24
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x4ac] + 500U)
    return;
  v2 = &a0[0x4ad];
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v4[0] = 0x50;
  if (!memcmp(v4,v2,4))
    return;
  memcpy(v2,v4,4);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v2,4);
  return;
}


// Function: CCanHondaDA::SetRtCamCallBack @ 0x121ef2
void CCanHondaDA::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x12d8) = a1;
  return;
}


// Function: CCanHondaDA::CallRCamer @ 0x121f1a
void CCanHondaDA::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x12d8))
    return;
  (**(code **)(a0 + 0x12d8))(a1);
  return;
}


// Function: CCanHondaDA::DealCameraSta @ 0x121f2a
void CCanHondaDA::DealCameraSta(void *a0,void *a1) // ternary
{
  uint4 v1;
  unsigned int v2; // r1
  uint4 v3; // r3
  int4 v4; // r5
  uint4 v5; // r6
  int4 v6; // r7
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[1] & 7) >> 2;
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (((_ZNK4CCan13GetCanSubTypeEv(a0) != 9 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc))))))
    return;
  v3 = ((uint1 *)a1)[1];
  v6 = -((int4)(v3 << 0x19) >> 0x1f);
  v5 = ((uint1 *)a1)[1] >> 7;
  v4 = v3 << 0x1d;
  if (((char *)a0)[0x12dd] == '\x01')
    v4 = v3 << 0x1c;
  v3 = -(v4 >> 0x1f);
  if (v6 != ((int4 *)a0)[0x3e9]) { // branch-flip
    v2 = 0;
    if (!v6) goto label_121fbc;
  }
  else {
    if (_Z7GetLgb5v()) { // branch-flip
      v1 = v3;
      if (((uint4 *)a0)[0x3ea] == v3) goto label_121fbc;
    }
    else {
      v1 = v5;
      if (((uint4 *)a0)[1000] == v5) goto label_121fbc;
    }
    v2 = (v1) ? 1 : 2; // branch-flip
  }
  _ZN11CCanHondaDA10CallRCamerEi(a0,v2);
label_121fbc:
  ((uint4 *)a0)[1000] = v5;
  ((unsigned int *)a0)[0x3e5] = 1;
  ((unsigned int *)a0)[0x3e6] = 1;
  ((int4 *)a0)[0x3e9] = v6;
  ((uint4 *)a0)[0x3ea] = v3;
  return;
}


// Function: CCanHondaDA::HandleCanCmd @ 0x121ffa
unsigned int CCanHondaDA::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int4 v2; // r0
  unsigned short v3;
  void *v4; // r5
  
  v4 = &((char *)a1)[3];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x33) {
    _ZN11CCanHondaDA12DealTripInfoEPh(a0,v4,(uint1)((char *)a1)[2],0x33,a3);
    return 0;
  }
  if (0x33 < v1) {
    if (v1 == 0x7b) {
      _ZN11CCanHondaDA15DealOdysseyModeEPh(a0,v4);
      return 0;
    }
    if (0x7b < v1) {
      if (v1 == 0xd1) {
        _ZN11CCanHondaDA13DealCameraStaEPh(a0,v4);
        return 0;
      }
      if (v1 <= 0xd1) {
        if (v1 != 0x7c)
          return 0;
        _ZN11CCanHondaDA15DealOdysseyIconEPh(a0,v4);
        return 0;
      }
      if (v1 == 0xd2) {
        _ZN11CCanHondaDA11DealCompassEPh(a0,v4);
        return 0;
      }
      if (v1 != 0xd3)
        return 0;
      _ZN11CCanHondaDA8DealModeEPh(a0,v4);
      return 0;
    }
    if (v1 == 0x77) {
      _ZN11CCanHondaDA15DealOdysseyMenuEPhh(a0,v4);
      return 0;
    }
    if (v1 <= 0x77) {
      if (v1 != 0x40)
        return 0;
      _ZN11CCanHondaDA11DealSysDataEPh(a0,v4);
      return 0;
    }
    if (v1 == 0x78) {
      _ZN11CCanHondaDA17DealOdysseyPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x79)
      return 0;
    _ZN11CCanHondaDA14DealOdysseyVolEPh(a0,v4);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN11CCanHondaDA13DealForeRadarEPh(a0,v4);
    return 0;
  }
  if (v1 <= 0x23) {
    if (v1 == 0x20) {
      _ZN11CCanHondaDA9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x14)
        return 0;
      _ZN11CCanHondaDA11DealTftDataEPh(a0,v4);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN11CCanHondaDA6DealACEPh(a0,v4);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    if (!((int4 *)a0)[0x109])
      return 0;
    if (((char *)a1)[2] == '\b')
      _ZN11CCanHondaDA13DealForeRadarEPh(a0,(int4)a1 + 7);
    _ZN11CCanHondaDA9DealRadarEPh(a0,v4);
    return 0;
  }
  if (v1 != 0x29) {
    if (v1 <= 0x29) {
      if (v1 != 0x24)
        return 0;
      _ZN11CCanHondaDA12DealBaseInfoEPh(a0,v4);
      return 0;
    }
    if (v1 == 0x31) {
      _ZN11CCanHondaDA7DealAmpEPh(a0,v4);
      return 0;
    }
    if (v1 != 0x32)
      return 0;
    _ZN11CCanHondaDA11DealCarInfoEPhh(a0,v4);
    return 0;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a1,a1);
  memcpy((void *)((int4)a0 + 0x442),v4,2);
  if (0x1201 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x1200;
  else {
    if (-0x1200 <= ((int2 *)a0)[0x221]) goto label_12210e;
    v3 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_12210e:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  v3 = (unsigned short)-v2;
  ((unsigned short *)a0)[0x221] = v3;
  if ((-v2 & 0xffffU) == (uint4)((uint2 *)a0)[0x222])
    return 0;
  ((unsigned short *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return 0;
}


// Function: CCanHondaDA::SendSRC @ 0x122204
unsigned int CCanHondaDA::SendSRC(int4 *a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe
{
  int4 v1;
  int4 *v10; // r7
  int4 *v11; // stack - 0x28
  unsigned long long v12;
  int4 v13; // stack - 0x24
  int4 v14; // stack - 0x20
  unsigned int v15; // stack - 0x1c
  uint4 v2; // r0
  int4 v3;
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r1
  char v7; // r2
  unsigned int v8; // r3
  code *v9; // r6
  
  v11 = a0;
  v13 = a1;
  v14 = a2;
  v15 = a3;
  v12 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v10 = &a0[0x287];
  if ((int4)v12 == 5) {
    v2 = _Z13Can_GetUIModev((int4)((uint8)v12 >> 0x20));
    _ZN4CCan9GetBtInfoEv(a0);
    if (2 <= *(uint1 *)&a0[0x2f4]) // branch-flip
      v2 = 0xfe;
    else {
      v2 &= 0xff;
    }
    if (*(uint1 *)&a0[0x4b7] != v2) {
      *(char *)&a0[0x4b7] = (char)v2;
      if (v2 != 0xc) {
        _ZN11CCanHondaDA13OdysseyCarSetEh(a0,1);
        _Z5Sleepi(0x14);
        _ZN11CCanHondaDA13OdysseyCarSetEh(a0,1);
        _Z5Sleepi(0x14);
      }
      else {
        _ZN11CCanHondaDA13OdysseyCarSetEh(a0,0);
        _Z5Sleepi(0x14);
        _ZN11CCanHondaDA13OdysseyCarSetEh(a0,0);
        _Z5Sleepi(0x14);
      }
      _ZN11CCanHondaDA13OdysseyCarSetEh(a0,v2 != 0xc);
    }
  }
  memset(v10,0,0x100);
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = dat_25adb4;
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    *(char *)&a0[0x287] = 5;
    ((char *)a0)[0xa1d] = 0x40;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v10,2);
    v9 = *(code **)(*a0 + 0x2c);
    v6 = 0xc3; // return-dupe
    v8 = 6;
    (*v9)(a0,v6,&a0[0x28b],v8);
    return 0;
  }
  v12 = _Z13Gan_IsVolMutev(v4);
  v1 = dat_25adb8;
  v6 = (unsigned int)((uint8)v12 >> 0x20);
  if (v3 != (int4)v12) {
label_1222e2:
    v12 = _Z10Can_GetVolv(v6);
    dat_25adb8 = (unsigned int)v12;
    v12 = _Z13Gan_IsVolMutev((int4)((uint8)v12 >> 0x20));
    dat_25adb4 = (unsigned int)v12;
    v12 = _Z13Gan_IsVolMutev((int4)((uint8)v12 >> 0x20));
    v6 = (unsigned int)((uint8)v12 >> 0x20);
    if ((int4)v12) {
      v12 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v6 = (unsigned int)((uint8)v12 >> 0x20);
      if ((int4)v12 != 3) {
        v12 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v6 = (unsigned int)((uint8)v12 >> 0x20);
        if ((int4)v12 != 4) {
          *(char *)&a0[0x2f3] = 0;
          (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1); // return-dupe
          return 0;
        }
      }
    }
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv(v6);
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    return 0;
  }
  v12 = _Z10Can_GetVolv(v6);
  v6 = (unsigned int)((uint8)v12 >> 0x20);
  if (v1 != (int4)v12) goto label_1222e2;
  switch(_Z13Can_GetUIModev(v6)) {
    case 1:
      *(char *)&a0[0x287] = 1;
      ((char *)a0)[0xa1d] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a0)[0xa2f] = ((char *)a0)[0xca9];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v7 = 0x10;
label_122360:
        *(char *)&a0[0x28b] = v7;
      }
      else {
        if (*(char *)&a0[0x28b]) {
          v7 = 2;
          goto label_122360;
        }
        *(char *)&a0[0x28b] = 1;
      }
      ((char *)a0)[0xa2d] = (char)a0[0x32b];
      ((char *)a0)[0xa2e] = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v7 = 2;
      goto label_1223de;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      *(char *)&a0[0x287] = 8;
      ((char *)a0)[0xa1d] = 0x13;
      if (a0[0x1f1]) {
        if (a0[0x1f5]) { // branch-flip
          v3 = a0[500];
          ((char *)a0)[0xa2d] = __aeabi_idiv(v3 * 100);
        }
        else {
          ((char *)a0)[0xa2d] = 0;
        }
        *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
        ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
      }
      if (a0[0x1ef]) {
        ((char *)a0)[0xa2e] = (char)*(unsigned short *)&a0[0x1f0];
        ((char *)a0)[0xa2f] = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      break;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v7 = 9;
label_1223de:
      *(char *)&a0[0x287] = v7;
      ((char *)a0)[0xa1d] = 0x10;
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef])
          ((char *)a0)[0xa2d] = (char)*(unsigned short *)&a0[0x1f0];
        if (a0[0x1f1]) {
          *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
          ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
        }
      }
      break;
    case 5:
      v7 = 0xb;
      goto label_122474;
    default:
      v7 = 7;
label_122474:
      *(char *)&a0[0x287] = v7;
      v7 = 0x30;
label_12247a:
      ((char *)a0)[0xa1d] = v7;
      break;
    case 9:
      _Z15Can_GetIpodInfoR11CanIpodInfo(&v11);
      *(char *)&a0[0x287] = 6;
      ((char *)a0)[0xa1d] = 0x12;
      *(char *)&a0[0x28b] = (char)v11;
      ((char *)a0)[0xa2d] = (char)((uint4)v11 >> 8);
      ((char *)a0)[0xa2e] = (char)((uint4)v11 >> 0x10);
      ((char *)a0)[0xa2f] = (char)((uint4)v11 >> 0x18);
      if (((1 <= v13) && (1 <= v14)) && (v13 <= v14)) {
        v2 = v13 & 0xffff;
        *(char *)&a0[0x28c] = __aeabi_idiv(v2 * 100);
      }
      break;
    case 0x11:
      v7 = 0;
      *(char *)&a0[0x287] = 0;
      goto label_12247a;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v10,2);
  v3 = _Z13Can_GetUIModev(v5);
  v9 = *(code **)(*a0 + 0x2c);
  if (v3 != 1) { // branch-flip
    v6 = 0xc3;
    v8 = 6;
  }
  else {
    v6 = 0xc2;
    v8 = 4;
  }
  (*v9)(a0,v6,&a0[0x28b],v8);
  return 0;
}


// Function: CCanHondaDA::SendSourceInfo @ 0x12251c
unsigned int CCanHondaDA::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanHondaDA8QueryEPSEv();
  _ZN11CCanHondaDA8SendTimeEv(a0);
  _ZN11CCanHondaDA7SendSRCEv(a0);
  return 0;
}


// Function: CCanHondaDA::SendID3Info @ 0x122534
unsigned int CCanHondaDA::SendID3Info(int4 *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char *v4;
  char v5 [2]; // stack - 0x1c0
  char v6 [130];
  char v7 [38];
  char v8 [130];
  char v9 [132];
  
  if (!a0[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (a0[0x4b8] != v1) {
    ((char *)a0)[0x12eb] = 0;
    ((char *)a0)[0x12ea] = 0;
    a0[0x4b8] = v1;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < a0[0x4b9] + 300U)
    return 0;
  a0[0x4b9] = v2;
  memset(v5,0,0x28);
  memset(v6,0,0x186);
  memset(v6,0,0x186);
  (*(code *)a0[0x2d1])(v6);
  if ((memcmp(&a0[0x4bb],v6,0x186)) || (*(int2 *)&a0[0x1f0] != *(int2 *)&a0[0x4ba])) {
    memcpy(&a0[0x4bb],v6,0x186);
    ((char *)a0)[0x12ea] = 0;
    ((char *)a0)[0x12eb] = 0;
    *(unsigned short *)&a0[0x4ba] = *(unsigned short *)&a0[0x1f0];
  }
  if (4 <= ((uint1 *)a0)[0x12ea])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x12eb],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      v5[0] = 4;
      _Z7ucsncpyPtPKtj(v7,v9,0xf);
      ((char *)a0)[0x12ea] = ((char *)a0)[0x12ea] + '\x01';
      goto label_122648;
    }
    v4 = v6;
    v5[0] = 2;
  }
  else {
    v4 = v8;
    v5[0] = 3;
  }
  _Z7ucsncpyPtPKtj(v7,v4,0xf);
label_122648:
  ((char *)a0)[0x12eb] = ((char *)a0)[0x12eb] + '\x01';
  (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,0x22);
  return 1;
}

