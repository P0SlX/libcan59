// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGmSb::CarModeCtl @ 0x15133e
void CCanGmSb::CarModeCtl(int4 *a0,uint4 a1,unsigned int a2) // ternary
{
  char v1; // r0
  int4 v2; // r0
  uint4 v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _ZN4CCan11CurrenPowerEv(a0);
  v1 = (v2 != 3) ? 0x80 : 0; // branch-flip
  v3 = CONCAT31(CONCAT21((int2)(v3 >> 0x10),(char)a2),v1) & 0xff00ffff;
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v3,3,v4);
  return;
}


// Function: CCanGmSb::CarCameraCtl @ 0x1514e8
void CCanGmSb::CarCameraCtl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,2,a0);
  return;
}


// Function: CCanGmSb::CarMoudleCtl @ 0x151500
void CCanGmSb::CarMoudleCtl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x93,&v1,2,a0);
  return;
}


// Function: CCanGmSb::CarTouchCtl @ 0x151518
void CCanGmSb::CarTouchCtl(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  unsigned int v1; // stack - 0x10
  int4 v2; // stack - 0xc
  
  v2._2_2_ = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a1,(char)((uint4)a1 >> 8));
  v1 = CONCAT12((char)((uint4)a2 >> 8),v1);
  v1 = CONCAT13((char)a2,v1);
  v2 = (uint4)CONCAT21(v2._2_2_,a3) << 8;
  (**(code **)(*a0 + 0x2c))(a0,0x94,&v1,6);
  return;
}


// Function: CCanGmSb::CarKeyCtl @ 0x151546
void CCanGmSb::CarKeyCtl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,2,a0);
  return;
}


// Function: CCanGmSb::ACKey @ 0x151326
void CCanGmSb::ACKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa5,&v1,2,a0);
  return;
}


// Function: CCanGmSb::CCanGmSb @ 0x150348
unsigned int * CCanGmSb::CCanGmSb(unsigned int *a0)
{
  _ZN6CCanGMC1Ev();
  *a0 = 0x24a780;
  _ZN4CCan10SetCanTypeEj(a0,0x58);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset((void *)((int4)a0 + 0x139a),0,8);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xb);
  ((char *)a0)[0x13a2] = 0;
  ((char *)a0)[0x13a3] = 0;
  *(char *)&a0[0x4e9] = 0;
  memset((void *)((int4)a0 + 0x1361),0,0x12);
  memset(&a0[0x474],0,0x3c);
  memset(&a0[0x483],0,0x30);
  memset(&a0[0x48f],0,0x48);
  memset(&a0[0x4a1],0,0x14);
  memset(&a0[0x4a6],0,0x20);
  memset(&a0[0x4ae],0,0x34);
  memset(&a0[0x4bb],0,0x24);
  memset((void *)((int4)a0 + 0x1373),0,0x12);
  memset(&a0[0x463],0,0xc);
  memset(&a0[0x466],0,0xc);
  memset(&a0[0x469],0,0x14);
  memset(&a0[0x46e],0,0xc);
  memset(&a0[0x471],0,0xc);
  memset((void *)((int4)a0 + 0x1385),0,4);
  memset((void *)((int4)a0 + 0x1397),0,3);
  a0[0x4bb] = 1;
  a0[0x4bc] = 1;
  a0[0x4bd] = 1;
  a0[0x4c0] = 1;
  a0[0x4c1] = 1;
  a0[0x4c2] = 1;
  a0[0x4bf] = 1;
  a0[0x4be] = 1;
  a0[0x4c3] = 1;
  a0[0x474] = 1;
  a0[0x475] = 1;
  a0[0x477] = 1;
  a0[0x478] = 1;
  a0[0x47c] = 1;
  a0[0x479] = 1;
  a0[0x481] = 1;
  a0[0x482] = 1;
  a0[0x47b] = 1;
  a0[0x47a] = 1;
  a0[0x47f] = 1;
  a0[0x480] = 1;
  a0[0x4a1] = 1;
  a0[0x4a2] = 1;
  a0[0x4a4] = 1;
  a0[0x4a5] = 1;
  a0[0x4a6] = 1;
  a0[0x4a7] = 1;
  a0[0x4a9] = 1;
  a0[0x4aa] = 1;
  a0[0x4ab] = 1;
  a0[0x4ac] = 1;
  a0[0x4ad] = 1;
  a0[0x4ae] = 1;
  a0[0x4af] = 1;
  a0[0x4b1] = 1;
  a0[0x4b2] = 1;
  a0[0x4b3] = 1;
  a0[0x4b9] = 1;
  a0[0x4ba] = 1;
  a0[0x4b6] = 1;
  a0[0x4b5] = 1;
  a0[0x48f] = 1;
  a0[0x490] = 1;
  a0[0x492] = 1;
  a0[0x483] = 1;
  a0[0x484] = 1;
  a0[0x487] = 1;
  ((char *)a0)[0x1373] = 1;
  *(char *)&a0[0x4dd] = 1;
  ((char *)a0)[0x1375] = 1;
  ((char *)a0)[0x1376] = 1;
  ((char *)a0)[0x1377] = 1;
  *(char *)&a0[0x4de] = 1;
  ((char *)a0)[0x1379] = 1;
  ((char *)a0)[0x137a] = 1;
  ((char *)a0)[0x137b] = 1;
  *(char *)&a0[0x4df] = 1;
  ((char *)a0)[0x137d] = 1;
  ((char *)a0)[0x137e] = 1;
  ((char *)a0)[0x137f] = 1;
  *(char *)&a0[0x4e0] = 1;
  ((char *)a0)[0x1381] = 1;
  ((char *)a0)[0x1382] = 1;
  ((char *)a0)[0x1383] = 1;
  *(char *)&a0[0x4e1] = 1;
  a0[7] = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) goto label_150576;
  }
  else {
    a0[0x10b] = 0;
  }
  a0[0x108] = 0;
label_150576:
  ((char *)a0)[0x13a5] = 0;
  ((char *)a0)[0x13a6] = 0;
  ((char *)a0)[0x13a7] = 0;
  return &a0[0x480];
}


// Function: CCanGmSb::Stop @ 0x150312
unsigned int CCanGmSb::Stop(void)
{
  return 0;
}


// Function: CCanGmSb::~CCanGmSb @ 0x150318
unsigned int * CCanGmSb::~CCanGmSb(unsigned int *a0)
{
  *a0 = 0x24a780;
  _ZN6CCanGMD2Ev(a0);
  return a0;
}


// Function: CCanGmSb::~CCanGmSb @ 0x150334
unsigned int CCanGmSb::~CCanGmSb(unsigned int a0)
{
  _ZN8CCanGmSbD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGmSb::DealModeInfo @ 0x150594
void CCanGmSb::DealModeInfo(unsigned int a0,char *a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r2
  unsigned int v2; // r2
  unsigned int v3;
  
  v3 = v1;
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) || (v3 = v2, _ZNK4CCan13GetCanSubTypeEv(a0) == 5)) && ((uint1)(*a1 - 3U) < 2)) && (a1[1] == '\x01')) {
    _ZN4CCan7GotoWinEi(a0,0xd1,v3,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanGmSb::DealIll @ 0x1505cc
void CCanGmSb::DealIll(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1; // r2
  
  if ((((((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 6 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)))) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 8 && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 9 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)))))) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb))
    return;
  *(char *)(a0 + 0x1397) = 1;
  *(char *)(a0 + 0x1398) = 1;
  if (*(uint1 *)(a0 + 0x1399) == *a1)
    return;
  v1 = *a1 & 0x7f;
  *(uint1 *)(a0 + 0x1399) = v1;
  _ZN4CCan7GotoWinEi(a0,0xd3,v1,a3); // tail-call
  return;
}


// Function: CCanGmSb::DealCanUpdate @ 0x150652
void CCanGmSb::DealCanUpdate(int4 a0,char *a1) // return-dupe
{
  char v1;
  
  v1 = *a1;
  if (v1 == '!') {
    memset((void *)(a0 + 0x138c),0,8);
    *(char *)(a0 + 0x138c) = 1;
    *(char *)(a0 + 0x138d) = 1;
    *(uint4 *)(a0 + 0x1390) = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
    return;
  }
  if (v1 != 'c') {
    if (v1 != '\x11')
      return;
    memset((void *)(a0 + 0x1389),0,3);
    *(char *)(a0 + 0x1389) = 1;
    *(char *)(a0 + 0x138a) = 1;
    *(char *)(a0 + 0x138b) = a1[1];
    return;
  }
  memset((void *)(a0 + 0x1394),0,3);
  *(char *)(a0 + 0x1394) = 1;
  *(char *)(a0 + 0x1395) = 1;
  *(char *)(a0 + 0x1396) = a1[1];
  return;
}


// Function: CCanGmSb::DealCanVer @ 0x1506be
void CCanGmSb::DealCanVer(void *a0,char *a1)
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
  } while (v2 != 0x22);
  return;
}


// Function: CCanGmSb::DealXt5OnStar @ 0x1506ec
void CCanGmSb::DealXt5OnStar(int4 a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  
  *(unsigned int *)(a0 + 0x107c) = 1;
  *(unsigned int *)(a0 + 0x1078) = 1;
  v1 = *a1;
  if ((uint4)*(uint1 *)(a0 + 0x13a7) != (uint4)v1) {
    *(uint1 *)(a0 + 0x13a7) = v1;
    *(uint4 *)(a0 + 0x1080) = (uint4)v1;
    __android_log_print(3,"[lgb]CanNative"," m_OnStarSta.Sta= %d");
    v2 = 0xd4;
    if (!*(char *)(a0 + 0x13a7))
      v2 = 0xd2;
    _ZN4CCan7GotoWinEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanGmSb::DealSWKey @ 0x150740
void CCanGmSb::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe x2, ternary x2
{
  int4 v1; // r0
  unsigned int v2; // r1
  bool v3;
  unsigned long long v4;
  int4 v5;
  int4 v6;
  
  v5 = a1;
  v6 = a2;
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = (unsigned int)((uint8)v4 >> 0x20);
  if ((int4)v4 != 3) {
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v2 = (unsigned int)((uint8)v4 >> 0x20);
    if ((int4)v4 != 4) {
      v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v2 = (unsigned int)((uint8)v4 >> 0x20);
      if ((int4)v4 != 5) {
        v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v2 = (unsigned int)((uint8)v4 >> 0x20);
        if ((int4)v4 != 6) {
          v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
          v2 = (unsigned int)((uint8)v4 >> 0x20);
          if ((int4)v4 != 7) {
            v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
            v2 = (unsigned int)((uint8)v4 >> 0x20);
            if ((int4)v4 != 8) {
              v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
              v2 = (unsigned int)((uint8)v4 >> 0x20);
              if ((int4)v4 != 9) {
                v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
                v2 = (unsigned int)((uint8)v4 >> 0x20);
                if ((int4)v4 != 10) {
                  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
                  v2 = (unsigned int)((uint8)v4 >> 0x20);
                  if ((int4)v4 != 0xb) {
                    v3 = 0;
                    goto label_1507ce;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v1 = _Z13Can_GetUIModev(v2);
  if ((a1 - 1U & 0xffU) <= 1 || a1 == 7)
    return;
  v3 = v1 == 0xc;
label_1507ce:
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v5,v6);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      v2 = 0x10043;
      break;
    case 4:
      v2 = 0x10044;
      break;
    case 5:
      v2 = 0x10005;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv(a0);
      v2 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 7:
      _ZN4CCan9GetBtInfoEv(a0);
      v2 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      break;
    default:
      v2 = 0;
    
  }
  if (v3)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanGmSb::DealPanelKey @ 0x150874
void CCanGmSb::DealPanelKey(void *a0,uint4 a1,int4 a2) // ternary
{
  uint4 v1; // r1
  int4 v2;
  unsigned int v3; // r1
  
  if (0x30 <= a1) {
    if (!a2) {
      v2 = 0;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
      return;
    }
    v1 = a1 - 0x30 & 0xff;
    if (v1 <= 5) {
      v2 = *(int4 *)(v1 * 4 + 0x2422fc);
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    v2 = 0; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v2 = 0x10056;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      v2 = a1 + 0x10005;
      break;
    case 8:
    case 0x1c:
      v2 = 0x1001b;
      break;
    case 9:
      v2 = 0x10012;
      break;
    case 10:
      v2 = 0x10005;
      break;
    case 0xb:
      v2 = 0x10058;
      break;
    case 0xc:
      v2 = 0x10035;
      break;
    case 0xd:
      _ZN4CCan9GetBtInfoEv(a0);
      v2 = (((char *)a0)[0xbd0] != '\x02') ? 0x10000 : 0x10003; // branch-flip
      break;
    case 0xe:
    case 0x19:
    case 0x2a:
      v2 = 0x10043;
      break;
    case 0xf:
    case 0x1a:
    case 0x2b:
      v2 = 0x10044;
      break;
    case 0x10:
      v2 = 0x10029;
      break;
    case 0x11:
      v2 = 0x10023;
      break;
    case 0x12:
      v2 = 0x1001c;
      break;
    case 0x13:
      v2 = 0x10019;
      break;
    case 0x14:
      v2 = 0x10040;
      break;
    case 0x15:
      v2 = 0x1002d;
      break;
    case 0x16:
      v2 = 0x10026;
      break;
    case 0x17:
      v2 = 0x1002c;
      break;
    case 0x18:
    case 0x27:
      v2 = 0x10047;
      break;
    case 0x1b:
      v2 = 0x10003;
      break;
    case 0x1d:
      v3 = 0x10055;
      goto label_15092a;
    case 0x1e:
      v3 = 0x10003;
      goto label_15092a;
    case 0x1f:
      v3 = 0x10004;
      goto label_15092a;
    case 0x20:
      v3 = 0x10041;
      goto label_15092a;
    default:
      goto label_15092e;
    case 0x25:
      v3 = 0x1003e;
      goto label_15092a;
    case 0x26:
      v3 = 0x1003f;
label_15092a:
      _ZN4CCan15HandleKeyDirectEi(a0,v3);
label_15092e:
      v2 = 0;
      break;
    case 0x28:
      v2 = 0x10015;
      break;
    case 0x29:
      v2 = 0x10017;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanGmSb::TempToStr @ 0x1509dc
void CCanGmSb::TempToStr(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x3f) { // branch-flip
      if ((uint4)(v3 - 0xbU) < 0x22) {
        v4 = (float8)(int8)(v3 - 0xbU) * 0.5 + 15.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanGmSb::DealAC @ 0x150a44
void CCanGmSb::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[6];
  ((int4 *)a0)[0x116] = (uint4)v1 * 5 - 500;
  if (0x4fc <= (uint4)v1 * 5)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 5))
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6d] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x83] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6b] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x68] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x67] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x87] = (a1[1] & 0x1f) >> 4;
  if (!(a1[1] & 0x10)) {
    ((uint4 *)a0)[0x75] = a1[1] & 0xf;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
      if (9 <= ((int4 *)a0)[0x75])
        ((unsigned int *)a0)[0x75] = 8;
    }
    else {
      ((unsigned int *)a0)[0x76] = 8;
    }
  }
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x72] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x95] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x9b] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x9c] = a1[2] & 3;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 5;
  ((uint4 *)a0)[0x7a] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x9d] = (a1[5] & 3) >> 1;
  _ZN8CCanGmSb9TempToStrEi(a0,1);
  _ZN8CCanGmSb9TempToStrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0x139a),a1,6))
    return;
  memcpy((void *)((int4)a0 + 0x139a),a1,6);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanGmSb::DealACSet @ 0x150c24
void CCanGmSb::DealACSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fe] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ff] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x400] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x405] = *a1 & 3;
  ((uint4 *)a0)[0x409] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x40a] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x401] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x402] = a1[1] & 1;
  return;
}


// Function: CCanGmSb::DealRearACInfo @ 0x150c76
void CCanGmSb::DealRearACInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x40b] = (uint4)*a1;
  ((uint4 *)a0)[0x40c] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x40d] = a1[1] & 0xf;
  return;
}


// Function: CCanGmSb::DealCarSet @ 0x150c98
void CCanGmSb::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cc] = (*a1 & 7) >> 1;
  ((uint4 *)a0)[0x3cd] = *a1 & 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d3] = a1[1] & 1;
  ((uint4 *)a0)[0x3e5] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d2] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x407] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x408] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d7] = (a1[2] & 3) >> 1;
  return;
}


// Function: CCanGmSb::CalcRadar @ 0x150d5e
uint4 CCanGmSb::CalcRadar(unsigned int a0,uint4 a1)
{
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
    if (9 <= a1)
      return 0;
    return (int4)(a1 * 10) >> 3;
  }
  return a1;
}


// Function: CCanGmSb::DealRadar @ 0x150d8a
void CCanGmSb::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  char v3;
  char *v4; // r8
  unsigned long long v5;
  
  if (a2) { // branch-flip
    v2 = &((unsigned int *)a0)[0xbe];
    v4 = &((char *)a0)[0x13a3];
  }
  else {
    v2 = &((unsigned int *)a0)[0xb7];
    v4 = &((char *)a0)[0x13a2];
  }
  v3 = 1;
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[3] = _ZN8CCanGmSb9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[4] = _ZN8CCanGmSb9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[2] = _ZN8CCanGmSb9CalcRadarEh(a0,(uint1)v1);
  v5 = _ZN8CCanGmSb9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v5;
  v2[6] = _Z12GetTickCountv((int4)v5,(int4)((uint8)v5 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0);
  if ((((!*a1) && (!a1[1])) && (!a1[2])) && (v3 = 0, a1[3]))
    v3 = 1;
  *v4 = v3;
  return;
}


// Function: CCanGmSb::DealEPS @ 0x150e02
void CCanGmSb::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  if (0x5b <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x5a;
  else {
    if (-0x5a <= ((int2 *)a0)[0x221]) goto label_150e3a;
    v2 = 0xffa6;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_150e3a:
  v3 = ((int2 *)a0)[0x221] * 0xc;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGmSb::DealSpeed @ 0x150e5c
void CCanGmSb::DealSpeed(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  v1 = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[4] = v1;
  ((int4 *)a0)[10] = v1;
  return;
}


// Function: CCanGmSb::DealFdjSpeed @ 0x150e70
void CCanGmSb::DealFdjSpeed(void *a0,uint1 *a1)
{
  int4 v1; // r2
  
  ((unsigned int *)a0)[0x463] = 1;
  ((unsigned int *)a0)[0x464] = 1;
  v1 = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x465] = v1;
  ((int4 *)a0)[0xb] = v1;
  return;
}


// Function: CCanGmSb::DealWaterTmp @ 0x150e8a
void CCanGmSb::DealWaterTmp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x466] = 1;
  ((unsigned int *)a0)[0x467] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x468] = (uint4)v1;
  ((uint4 *)a0)[0xc] = (uint4)v1;
  return;
}


// Function: CCanGmSb::DealTpms @ 0x150ea0
void CCanGmSb::DealTpms(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xe] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0xf] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x10] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x11] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanGmSb::DealOilMsg @ 0x150ed0
void CCanGmSb::DealOilMsg(void *a0,uint1 *a1)
{
  int4 v1; // r2
  int4 v2; // r4
  int4 v3; // r5
  
  ((unsigned int *)a0)[0x469] = 1;
  ((unsigned int *)a0)[0x46a] = 1;
  v3 = (uint4)*a1 * 10 + (uint4)a1[1];
  ((int4 *)a0)[0x46b] = v3;
  v2 = (uint4)a1[2] * 10 + (uint4)a1[3];
  ((int4 *)a0)[0x46c] = v2;
  v1 = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x46d] = v1;
  ((int4 *)a0)[0x13] = v3;
  ((int4 *)a0)[0x14] = v2;
  ((int4 *)a0)[0x15] = v1;
  return;
}


// Function: CCanGmSb::DealMile @ 0x150f04
void CCanGmSb::DealMile(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[0x46e] = 1;
  ((unsigned int *)a0)[0x46f] = 1;
  v1 = (uint4)a1[3] + ((uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100) * 0x100;
  ((int4 *)a0)[0x470] = v1;
  ((int4 *)a0)[0x16] = v1;
  return;
}


// Function: CCanGmSb::DealBatMsg @ 0x150f2e
void CCanGmSb::DealBatMsg(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x471] = 1;
  ((unsigned int *)a0)[0x472] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x473] = (uint4)v1;
  ((uint4 *)a0)[0x18] = (uint4)v1;
  return;
}


// Function: CCanGmSb::RadarCtrl @ 0x150f40
void CCanGmSb::RadarCtrl(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x84,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1) & 0x1ffffff);
  return;
}


// Function: CCanGmSb::DealBaseInfo @ 0x150f58
void CCanGmSb::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  v1 = *a1;
  v3 = v1 & 0xfc;
  *a1 = v3;
  if (((uint1 *)a0)[0x13a4] != v3) {
    ((uint1 *)a0)[0x13a4] = v3;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = *a1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    v2 = *a1;
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v2 << 0x1d) >> 0x1f);
    if (v1 & 0xfc)
      _ZN4CCan7GotoWinEi(a0,0x80,(v2 & 7) >> 2,v3,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x19] = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCanGmSb::DealCarSta @ 0x150fdc
void CCanGmSb::DealCarSta(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1385) = 1;
  *(char *)(a0 + 0x1386) = 1;
  *(uint1 *)(a0 + 4999) = *a1 >> 7;
  v1 = a1[1];
  *(uint1 *)(a0 + 5000) = v1;
  if ((((*(uint1 *)(a0 + 0x13a8) != v1) && (*(uint1 *)(a0 + 0x13a8) = v1, v1 != 6)) && (_Z13Can_GetUIModev() != 0xc)) && ((uint1)(*(char *)(a0 + 0x13a8) - 2U) <= 1 || *(char *)(a0 + 0x13a8) == '\a')) {
    __android_log_print(3,"[lgb]CanNative"," m_CarSta.Mode= %d",(uint1)*(char *)(a0 + 5000));
    _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
    return;
  }
  return;
}


// Function: CCanGmSb::DealCarSetOther @ 0x151050
void CCanGmSb::DealCarSetOther(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x1361),0,0x12);
  *(char *)(a0 + 0x1361) = 1;
  *(char *)(a0 + 0x1362) = 1;
  *(uint1 *)(a0 + 0x1363) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x1364) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x1365) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1366) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1367) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1368) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x1369) = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x136a) = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1e);
  *(uint1 *)(a0 + 0x136b) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x136c) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x136d) = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x136e) = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x136f) = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x1370) = a1[2] & 3;
  return;
}


// Function: CCanGmSb::DealACQuery @ 0x1510fc
void CCanGmSb::DealACQuery(unsigned int a0,char *a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r2
  
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) && (*a1 == '\x01')) && (a1[1] == '\x01')) {
    _ZN4CCan7GotoWinEi(a0,0xd0,v1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanGmSb::HandleCanCmd @ 0x151124
unsigned int CCanGmSb::HandleCanCmd(unsigned int a0,void *a1)
{
  uint1 v1;
  int4 v2; // r5
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0xf) { // branch-flip
    if (0x10 <= v1) { // branch-flip
      if (v1 != 0x17) { // branch-flip
        if (0x18 <= v1) { // branch-flip
          if (v1 != 0x22) { // branch-flip
            if (0x23 <= v1) { // branch-flip
              if (v1 != 0x60) { // branch-flip
                if (v1 != 0x71) { // branch-flip
                  if (v1 == 0x23)
                    _ZN8CCanGmSb12DealModeInfoEPh(a0,v2);
                }
                else {
                  _ZN8CCanGmSb10DealCanVerEPh(a0,v2);
                }
              }
              else {
                _ZN8CCanGmSb13DealCanUpdateEPh(a0,v2);
              }
            }
            else if (v1 != 0x18) { // branch-flip
              if (v1 == 0x21)
                _ZN8CCanGmSb11DealACQueryEPh(a0,v2);
            }
            else {
              _ZN8CCanGmSb10DealBatMsgEPh(a0,v2);
            }
          }
          else {
            _ZN8CCanGmSb14DealRearACInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x13) { // branch-flip
          if (0x14 <= v1) { // branch-flip
            if (v1 != 0x15) { // branch-flip
              if (0x16 <= v1) // branch-flip
                _ZN8CCanGmSb10DealOilMsgEPh(a0,v2);
              else {
                _ZN8CCanGmSb12DealWaterTmpEPh(a0,v2);
              }
            }
            else {
              _ZN8CCanGmSb8DealTpmsEPh(a0,v2);
            }
          }
          else if (v1 != 0x11) { // branch-flip
            if (v1 == 0x12)
              _ZN8CCanGmSb10DealCarStaEPh(a0,v2);
          }
          else {
            _ZN8CCanGmSb12DealBaseInfoEPh(a0,v2);
          }
        }
        else {
          _ZN8CCanGmSb12DealFdjSpeedEPh(a0,v2);
        }
      }
      else {
        _ZN8CCanGmSb8DealMileEPh(a0,v2);
      }
    }
    else if (v1 != 6) { // branch-flip
      if (7 <= v1) { // branch-flip
        if (v1 != 0xb) { // branch-flip
          if (0xc <= v1) { // branch-flip
            if (v1 != 0xd) // branch-flip
              _ZN8CCanGmSb9DealRadarEPhi(a0,v2,v1 <= 0xd);
            else {
              _ZN8CCanGmSb7DealEPSEPh(a0,v2);
            }
          }
          else if (v1 <= 9) {
            if (((((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)))) && (((_ZNK4CCan13GetCanSubTypeEv(a0) != 9 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)))) || (((char *)a1)[1] != '\t'))
              _ZN6CCanGM12HandleCanCmdEPh(a0,a1);
            else {
              _ZN8CCanGmSb13DealXt5OnStarEPh(a0,v2);
            }
          }
        }
        else {
          _ZN8CCanGmSb9DealSpeedEPh(a0,v2);
        }
      }
      else if (v1 != 3) { // branch-flip
        if (4 <= v1) { // branch-flip
          if (v1 != 4) { // branch-flip
            if (v1 == 5)
              _ZN8CCanGmSb9DealACSetEPh(a0,v2);
          }
          else {
            _ZN8CCanGmSb7DealIllEPh(a0,v2);
          }
        }
        else if (v1 != 1) { // branch-flip
          if (v1 == 2)
            _ZN8CCanGmSb12DealPanelKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN8CCanGmSb9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else {
        _ZN8CCanGmSb6DealACEPh(a0,v2);
      }
    }
    else {
      _ZN8CCanGmSb10DealCarSetEPh(a0,v2);
    }
  }
  else {
    _ZN8CCanGmSb15DealCarSetOtherEPh(a0,v2);
  }
  return 0;
}


// Function: CCanGmSb::QueryEps @ 0x1512e6
void CCanGmSb::QueryEps(int4 *a0,uint4 a1,unsigned int a2)
{
  uint4 v1; // r0
  uint4 v2; // stack - 0x14
  unsigned long long v3;
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v2 = a1;
  v5 = a2;
  v3 = _Z16Can_IsAvmCamModev();
  if ((((int4)v3) && (v1 = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20)), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    a0[0x113] = v1;
    v2 &= 0xffffff00;
    (**(code **)(*a0 + 0x2c))(a0,0x8a,&v2,1,v4);
  }
  return;
}


// Function: CCanGmSb::SendSourceInfo @ 0x15136e
unsigned int CCanGmSb::SendSourceInfo(void *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5;
  unsigned long long v6;
  unsigned long long v7;
  
  v6 = _ZN8CCanGmSb8QueryEpsEv(a0,a1,a2);
  v5 = (unsigned int)((uint8)v6 >> 0x20);
  if (((char *)a0)[0x13a2]) {
    ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v6,v5);
    _ZN4CCan11HandleRadarEi(a0,0);
    v5 = v2;
  }
  if (((char *)a0)[0x13a3]) {
    v6 = _Z13Can_IsCamModev(v5);
    if ((int4)v6) {
      ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
      _ZN4CCan11HandleRadarEi(a0,0);
    }
  }
  v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v5 = (unsigned int)((uint8)v6 >> 0x20);
  v1 = (int4)v6;
  if (v1 != 3) {
    v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v5 = (unsigned int)((uint8)v6 >> 0x20);
    v1 = (int4)v6;
    if (v1 != 6) {
      v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v5 = (unsigned int)((uint8)v6 >> 0x20);
      v1 = (int4)v6;
      if (v1 != 7) {
        v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v5 = (unsigned int)((uint8)v6 >> 0x20);
        v1 = (int4)v6;
        if (v1 != 8) {
          v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
          v5 = (unsigned int)((uint8)v6 >> 0x20);
          v1 = (int4)v6;
          if (v1 != 9) {
            v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
            v5 = (unsigned int)((uint8)v6 >> 0x20);
            v1 = (int4)v6;
            if (v1 != 10) {
              v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
              v5 = (unsigned int)((uint8)v6 >> 0x20);
              v1 = (int4)v6;
              if (v1 != 0xb) goto label_15144e;
            }
          }
        }
      }
    }
  }
  v6 = _Z12GetTickCountv(v1,v5);
  v7 = _Z13Can_GetUIModev((int4)((uint8)v6 >> 0x20));
  if ((uint4)v7 != (uint4)((uint1 *)a0)[0x13a5]) {
    ((char *)a0)[0x13a5] = _Z13Can_GetUIModev((int4)((uint8)v7 >> 0x20));
    v7 = _Z13Can_GetUIModev(v3);
    if ((int4)v7 != 0xc) {
      ((unsigned int *)a0)[0x4eb] = (int4)v6;
      if (_Z13Can_GetUIModev((int4)((uint8)v7 >> 0x20)) != 0xc) {
        _ZN8CCanGmSb10CarModeCtlEhh(a0,0,6);
        _Z5Sleepi(10);
        _ZN8CCanGmSb10CarModeCtlEhh(a0,0,6);
        _Z5Sleepi(10);
        _ZN8CCanGmSb10CarModeCtlEhh(a0,0,6);
        _Z5Sleepi(10);
      }
    }
  }
label_15144e:
  v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v5 = (unsigned int)((uint8)v6 >> 0x20);
  if ((int4)v6 != 4) {
    v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v5 = (unsigned int)((uint8)v6 >> 0x20);
    if ((int4)v6 != 5)
      return 0;
  }
  v6 = _Z13Can_GetUIModev(v5);
  if ((uint4)v6 == (uint4)((uint1 *)a0)[0x13a5])
    return 0;
  ((char *)a0)[0x13a5] = _Z13Can_GetUIModev((int4)((uint8)v6 >> 0x20));
  if (_Z13Can_GetUIModev(v4) != 0xc) { // branch-flip
    _ZN8CCanGmSb10CarModeCtlEhh(a0,0,5);
    _Z5Sleepi(10);
    _ZN8CCanGmSb10CarModeCtlEhh(a0,0,5);
    _Z5Sleepi(10);
    v5 = 5;
  }
  else {
    _ZN8CCanGmSb10CarModeCtlEhh(a0,0,2);
    _Z5Sleepi(10);
    _ZN8CCanGmSb10CarModeCtlEhh(a0,0,2);
    _Z5Sleepi(10);
    v5 = 2;
  }
  _ZN8CCanGmSb10CarModeCtlEhh(a0,0,v5);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanGmSb::CarType @ 0x15155e
void CCanGmSb::CarType(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v1,4,a0);
  return;
}


// Function: CCanGmSb::Start @ 0x151582
unsigned int CCanGmSb::Start(int4 *a0,unsigned int a1,unsigned int a2,undefined3 a3)
{
  unsigned int v1; // r3
  unsigned long long v2;
  
  (**(code **)(*a0 + 0x2c))(a0,0x90,&Stackffffffe7,1,a0,a1,a2,(uint4)a3);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&Stackffffffe7,1);
  (**(code **)(*a0 + 0x2c))(a0,0x81,&Stackffffffe7,1);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x2c))(a0,0xf1,&Stackffffffe7,1);
  _Z5Sleepi(0x32);
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v2 != 4) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v2 >> 0x20),(int4)v2) != 5) {
      _Z5Sleepi(0x32); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xf1,&Stackffffffe7);
      return 0;
    }
    v1 = 3;
  }
  else {
    v1 = 1;
  }
  _ZN8CCanGmSb7CarTypeEhhhh(a0,0,4,v1,2);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0xf1,&Stackffffffe7);
  return 0;
}

