// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSailDtG10::CCanSailDtG10 @ 0x169f24
unsigned int * CCanSailDtG10::CCanSailDtG10(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24b930;
  _ZN4CCan10SetCanTypeEj(a0,0x89);
  return a0;
}


// Function: CCanSailDtG10::Stop @ 0x169ed2
unsigned int CCanSailDtG10::Stop(void)
{
  return 0;
}


// Function: CCanSailDtG10::SendSourceInfo @ 0x169ed6
unsigned int CCanSailDtG10::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSailDtG10::Start @ 0x169eda
unsigned int CCanSailDtG10::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSailDtG10::~CCanSailDtG10 @ 0x169ef4
unsigned int * CCanSailDtG10::~CCanSailDtG10(unsigned int *a0)
{
  *a0 = 0x24b930;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSailDtG10::~CCanSailDtG10 @ 0x169f10
unsigned int CCanSailDtG10::~CCanSailDtG10(unsigned int a0)
{
  _ZN13CCanSailDtG10D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSailDtG10::DealSWKey @ 0x169f48
void CCanSailDtG10::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  uint4 v2; // r5
  
  v2 = a1 - 0x1eU & 0xff;
  if ((v2 <= 5) && (v1 = *(unsigned int *)(v2 * 4 + 0x2429b4), *(char *)(v2 + 0x2429cc))) {
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
    case 0x14:
      v1 = 0x10043;
      break;
    case 4:
    case 0x15:
      v1 = 0x10044;
      break;
    default:
      return;
    case 6:
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v1 = 0x10004;
        break;
      }
      v1 = 0x10000; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 7:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0xbd0] != '\x02') {
        v1 = 0x10005;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x10:
      v1 = 0x10047;
      break;
    case 0x11:
      v1 = 0x10023;
      break;
    case 0x12:
      v1 = 0x10055;
      break;
    case 0x13:
      v1 = 0x10000;
      break;
    case 0x16:
      v1 = 0x10034;
      break;
    case 0x17:
      v1 = 0x10014;
      break;
    case 0x18:
      v1 = 0x1001b;
      break;
    case 0x19:
      v1 = 0x10018;
      break;
    case 0x1a:
      v1 = 0x10003;
      break;
    case 0x1b:
      v1 = 0x10035;
      break;
    case 0x1c:
      v1 = 0x1001c;
      break;
    case 0x1d:
      v1 = 0x10017;
    
  }
label_16a02a:
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanSailDtG10::DealVer @ 0x16a078
void CCanSailDtG10::DealVer(void *a0,int4 a1)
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


// Function: CCanSailDtG10::HandleCanCmd @ 0x16a0c6
unsigned int CCanSailDtG10::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '!') {
    _ZN13CCanSailDtG109DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x7f')
    return 0;
  _ZN13CCanSailDtG107DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}

