// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPg508::CCanPg508 @ 0x1346c0
unsigned int * CCanPg508::CCanPg508(unsigned int *a0)
{
  _ZN10CCanTypeFDC2Ev(a0);
  *a0 = 0x249320;
  memset(&a0[0x114],0,0x10);
  _ZN4CCan10SetCanTypeEj(a0,0x22);
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanPg508::Start @ 0x134676
unsigned int CCanPg508::Start(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x8f,&Stackfffffff7,1,a0,CONCAT13(0x36,a1));
  return 0;
}


// Function: CCanPg508::~CCanPg508 @ 0x134690
unsigned int * CCanPg508::~CCanPg508(unsigned int *a0)
{
  *a0 = 0x249320;
  _ZN10CCanTypeFDD2Ev(a0);
  return a0;
}


// Function: CCanPg508::~CCanPg508 @ 0x1346ac
unsigned int CCanPg508::~CCanPg508(unsigned int a0)
{
  _ZN9CCanPg508D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPg508::CalcRadar @ 0x1346f8
char CCanPg508::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 4)
    return *(char *)(a1 + 0x241f14);
  return 0;
}


// Function: CCanPg508::KeyDispatch @ 0x13470c
unsigned int CCanPg508::KeyDispatch(void *a0,int4 a1) // return-dupe x2
{
  switch(a1) {
    case 2:
    case 0x20:
      a1 = 0x10047;
      break;
    case 3:
    case 0x13:
    case 0x17:
    case 0x40:
    case 0x57:
      a1 = 0x10043;
      break;
    case 4:
    case 0x12:
    case 0x18:
    case 0x41:
    case 0x56:
      a1 = 0x10044;
      break;
    default:
      return 0;
    case 7:
      a1 = 0x1003a;
      break;
    case 8:
      a1 = 0x10023;
      break;
    case 0x10:
      a1 = 0x10005;
      break;
    case 0x11:
      _ZN4CCan9GetBtInfoEv(a0);
      a1 = 0x10005;
      if (((char *)a0)[0xbd0] == '\x02')
        a1 = 0x10003;
      break;
    case 0x14:
    case 0x42:
      a1 = 0x10001;
      break;
    case 0x15:
    case 0x43:
      a1 = 0x10002;
      break;
    case 0x16:
      a1 = 0x10000;
      break;
    case 0x29:
      a1 = 0x10054;
      break;
    case 0x30:
      a1 = 0x10003;
      break;
    case 0x31:
      a1 = 0x10004;
      break;
    case 0x32:
    case 0x53:
      a1 = 0x1001b;
      break;
    case 0x33:
    case 0x50:
      a1 = 0x10016;
      break;
    case 0x34:
    case 0x5a:
      a1 = 0x10035;
      break;
    case 0x35:
      a1 = 0x10036;
      break;
    case 0x36:
      a1 = 0x10055;
      break;
    case 0x37:
      a1 = 0x10037;
      break;
    case 0x38:
    case 0x58:
      a1 = 0x1003f;
      break;
    case 0x39:
    case 0x59:
      a1 = 0x1003e;
      break;
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
      a1 += 0xffc3;
      break;
    case 0x51:
      a1 = 0x10038;
      break;
    case 0x52:
      a1 = 0x1001c;
      break;
    case 0x54:
      a1 = 0x10039;
      break;
    case 0x55:
      a1 = 0x10019;
      break;
    case 0x61:
      a1 = 0x1003e;
      break;
    case 0x62:
      a1 = 0x1003f;
      break;
    case 0x80:
      a1 = 0x10012;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1);
  return 0;
}


// Function: CCanPg508::HandleCanCmd @ 0x134918
unsigned int CCanPg508::HandleCanCmd(void *a0,void *a1)
{
  char v1;
  char v2;
  unsigned int v3; // r0
  uint4 v4; // r3
  int4 v5; // r3
  unsigned long long v6;
  
  ((void **)a0)[0x3c6] = a1;
  v1 = ((char *)a1)[2];
  if (v1 != '0') { // branch-flip
    if (v1 != '6') { // branch-flip
      if ((v1 == '\x02') && (((char *)a1)[3]))
        _ZN9CCanPg50811KeyDispatchEh(a0,(uint1)((char *)a1)[3]);
    }
    else {
      ((unsigned int *)a0)[0x117] = 0;
      ((unsigned int *)a0)[0x114] = 1;
      ((unsigned int *)a0)[0x115] = 1;
      v4 = ((uint1 *)a1)[3] & 0x7f;
      ((uint4 *)a0)[0x116] = v4;
      if (((char *)a1)[3] <= '\xff')
        ((int4 *)a0)[0x116] = -v4;
      if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
        v5 = -1000;
      else {
        v5 = ((int4 *)a0)[0x116] * 10;
      }
      ((int4 *)a0)[0x116] = v5;
      __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
    }
  }
  else {
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    memset((void *)((int4)a0 + 0x2dc),0,0x1c);
    ((unsigned int *)a0)[0xb7] = 1;
    ((unsigned int *)a0)[0xb8] = 1;
    v2 = ((char *)a1)[3];
    ((unsigned int *)a0)[0xb9] = _ZN9CCanPg5089CalcRadarEh(a0,(uint1)v2);
    v3 = _ZN9CCanPg5089CalcRadarEh(a0,(uint1)((char *)a1)[4]);
    ((unsigned int *)a0)[0xba] = v3;
    ((unsigned int *)a0)[0xbb] = v3;
    v3 = _ZN9CCanPg5089CalcRadarEh(a0,(uint1)((char *)a1)[5]);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    ((unsigned int *)a0)[0xbc] = v3;
    v2 = ((char *)a1)[6];
    ((unsigned int *)a0)[0xc0] = _ZN9CCanPg5089CalcRadarEh(a0,(uint1)v2);
    v3 = _ZN9CCanPg5089CalcRadarEh(a0,(uint1)((char *)a1)[7]);
    ((unsigned int *)a0)[0xc1] = v3;
    ((unsigned int *)a0)[0xc2] = v3;
    v6 = _ZN9CCanPg5089CalcRadarEh(a0,(uint1)((char *)a1)[8]);
    ((unsigned int *)a0)[0xc3] = (int4)v6;
    v3 = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
    ((unsigned int *)a0)[0xbd] = v3;
    ((unsigned int *)a0)[0xc4] = v3;
    _ZN4CCan11HandleRadarEi(a0,0);
  }
  return 0;
}

