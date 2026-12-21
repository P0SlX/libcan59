// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBusESSE::CCanBusESSE @ 0x1d7af0
unsigned int * CCanBusESSE::CCanBusESSE(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x2509d0;
  _ZN4CCan10SetCanTypeEj(a0,0x165);
  return a0;
}


// Function: CCanBusESSE::Stop @ 0x1d7aa0
unsigned int CCanBusESSE::Stop(void)
{
  return 0;
}


// Function: CCanBusESSE::Start @ 0x1d7aa4
unsigned int CCanBusESSE::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBusESSE::~CCanBusESSE @ 0x1d7ac0
unsigned int * CCanBusESSE::~CCanBusESSE(unsigned int *a0)
{
  *a0 = 0x2509d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBusESSE::~CCanBusESSE @ 0x1d7adc
unsigned int CCanBusESSE::~CCanBusESSE(unsigned int a0)
{
  _ZN11CCanBusESSED2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBusESSE::DealMode @ 0x1d7b14
void CCanBusESSE::DealMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 1:
      v1 = 0x10016;
      break;
    case 2:
      v1 = 0x10015;
      break;
    case 3:
      v1 = 0x10018;
      break;
    case 4:
      v1 = 0x10003;
      break;
    case 5:
      v1 = 0x10017;
      break;
    case 6:
      v1 = 0x10057;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBusESSE::SendSrc @ 0x1d7b58
void CCanBusESSE::SendSrc(int4 *a0) // ternary
{
  int4 v1;
  unsigned int v10; // stack - 0x14
  int4 v2;
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5;
  char v6; // r3
  uint1 v7;
  unsigned int v8; // stack - 0x18
  unsigned long long v9;
  
  v2 = dat_25ae5c;
  v8 = 0;
  v10 = 0;
  v9 = _Z13Gan_IsVolMutev();
  v1 = dat_25ae60;
  v5 = (unsigned int)((uint8)v9 >> 0x20);
  if (v2 != (int4)v9) { // branch-flip
label_1d7b7a:
    v9 = _Z13Can_IsVolShowv(v5);
    v5 = (unsigned int)((uint8)v9 >> 0x20);
    if ((int4)v9) {
      v9 = _Z10Can_GetVolv(v5);
      dat_25ae60 = (int4)v9;
      v9 = _Z13Gan_IsVolMutev((int4)((uint8)v9 >> 0x20));
      dat_25ae5c = (int4)v9;
      *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v9 >> 0x20));
      if (_Z13Gan_IsVolMutev(v3))
        *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
      (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
      _Z5Sleepi(2);
      v5 = v4;
    }
  }
  else {
    v9 = _Z10Can_GetVolv(v5);
    v5 = (unsigned int)((uint8)v9 >> 0x20);
    if (v1 != (int4)v9) goto label_1d7b7a;
  }
  v2 = _Z13Can_GetUIModev(v5);
  switch(v2) {
    case 1:
      v8 = CONCAT22(v8._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v8._0_3_ = CONCAT12(v6,(unsigned short)v8);
      v8 = CONCAT13((char)a0[0x32b],(undefined3)v8);
      v10._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      break;
    case 2:
    case 3:
    case 4:
      v6 = 2;
      if ((uint4)(v2 - 3U) <= 1)
        v6 = 8;
      v8._0_2_ = CONCAT11(0x10,v6);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v8._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v8);
          v8 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v8);
          v10 = CONCAT22(v10._2_2_,((unsigned short *)a0)[0x3e1]);
        }
        if (a0[0x1f1]) {
          v10._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v10);
          v10 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v10);
        }
      }
      break;
    case 5:
      v7 = 0xb;
      goto label_1d7c6e;
    default:
      v7 = 7;
label_1d7c6e:
      v8._0_2_ = (uint2)v7;
    
  }
  _ZN4CCan9GetBtInfoEv(a0);
  v7 = *(uint1 *)&a0[0x2f4];
  if (2 <= v7) {
    v10 = 0;
    v8 = 0x4005;
    if (v7 != 3) {
      if (v7 != 4) { // branch-flip
        if (v7 != 2) {
          (**(code **)(*a0 + 0x2c))(a0,0xc0,&v8,8); // return-dupe
          return;
        }
        v7 = 1;
      }
      else {
        v7 = 2;
      }
    }
    v8 = CONCAT13(v7,0x4005);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v8,8);
  return;
}


// Function: CCanBusESSE::SendSourceInfo @ 0x1d7cc8
unsigned int CCanBusESSE::SendSourceInfo(void)
{
  _ZN11CCanBusESSE7SendSrcEv();
  return 0;
}


// Function: CCanBusESSE::DealSWKey @ 0x1d7cd4
void CCanBusESSE::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanBusESSE::DealBaseInfo @ 0x1d7d58
void CCanBusESSE::DealBaseInfo(void)
{
  return;
}


// Function: CCanBusESSE::DealSpeedInfo @ 0x1d7d5a
void CCanBusESSE::DealSpeedInfo(void *a0,uint2 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[10] = (int4)*a1 >> 4;
  return;
}


// Function: CCanBusESSE::DealVer @ 0x1d7d70
void CCanBusESSE::DealVer(void *a0,char *a1)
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
  } while (v2 != 0x10);
  return;
}


// Function: CCanBusESSE::HandleCanCmd @ 0x1d7d9e
unsigned int CCanBusESSE::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN11CCanBusESSE12DealBaseInfoEPh(a0,v2,0x24,a1,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x2f) {
      _ZN11CCanBusESSE8DealModeEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN11CCanBusESSE7DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x16) {
    _ZN11CCanBusESSE13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x20)
    return 0;
  _ZN11CCanBusESSE9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanBusESSE::Query @ 0x1d7dec
void CCanBusESSE::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}

