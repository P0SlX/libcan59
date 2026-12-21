// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcWingle::CCanCcWingle @ 0x158810
unsigned int * CCanCcWingle::CCanCcWingle(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ae40;
  _ZN4CCan10SetCanTypeEj(a0,0x69);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanCcWingle::Stop @ 0x1587bc
unsigned int CCanCcWingle::Stop(void)
{
  return 0;
}


// Function: CCanCcWingle::SendSourceInfo @ 0x1587c0
unsigned int CCanCcWingle::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanCcWingle::Start @ 0x1587c4
unsigned int CCanCcWingle::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCcWingle::~CCanCcWingle @ 0x1587e0
unsigned int * CCanCcWingle::~CCanCcWingle(unsigned int *a0)
{
  *a0 = 0x24ae40;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCcWingle::~CCanCcWingle @ 0x1587fc
unsigned int CCanCcWingle::~CCanCcWingle(unsigned int a0)
{
  _ZN12CCanCcWingleD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcWingle::DealSWKey @ 0x158840
void CCanCcWingle::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0xb:
      case 0xe:
        v1 = 0x10043;
        break;
      case 0xc:
      case 0xd:
        v1 = 0x10044;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanCcWingle::Temp2Str @ 0x1588c0
void CCanCcWingle::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x1f) { // branch-flip
    if (v3) { // branch-flip
      if (v3 <= 0xf) {
        sprintf(v1,0x240246);
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanCcWingle::DealAC @ 0x158910
void CCanCcWingle::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  switch(a1[1]) {
    case 1:
      goto label_158990;
    case 2:
      goto label_15899a;
    case 3:
      goto label_15899e;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1589a2;
    case 6:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_158990;
    case 7:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_15899a;
    default:
      goto label_1589a2;
    
  }
label_15899e:
  ((unsigned int *)a0)[0x74] = 1;
label_1589a2:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN12CCanCcWingle8Temp2StrEi(a0,1);
  _ZN12CCanCcWingle8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf18),a1,5)) && (memcpy((void *)((int4)a0 + 0xf18),a1,5), ((int4 *)a0)[0x75]))
    _ZN4CCan8HandleACEv(a0);
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5];
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)a1[5] <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
label_15899a:
  ((unsigned int *)a0)[0x73] = 1;
  goto label_15899e;
label_158990:
  ((unsigned int *)a0)[0x73] = 1;
  goto label_1589a2;
}


// Function: CCanCcWingle::HandleCanCmd @ 0x158a48
unsigned int CCanCcWingle::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '!') {
    _ZN12CCanCcWingle9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '#')
    return 0;
  _ZN12CCanCcWingle6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}

