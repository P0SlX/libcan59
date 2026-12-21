// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHmM3S7Wc::CCanHmM3S7Wc @ 0x190ae8
unsigned int * CCanHmM3S7Wc::CCanHmM3S7Wc(unsigned int *a0)
{
  _ZN12CCanTypeFDFCC2Ev(a0);
  *a0 = 0x24d010;
  _ZN4CCan10SetCanTypeEj(a0,0xc3);
  memset(&a0[0x3ca],0,8);
  return a0;
}


// Function: CCanHmM3S7Wc::Start @ 0x190aaa
unsigned int CCanHmM3S7Wc::Start(void)
{
  return 0;
}


// Function: CCanHmM3S7Wc::Stop @ 0x190aae
unsigned int CCanHmM3S7Wc::Stop(void)
{
  return 0;
}


// Function: CCanHmM3S7Wc::SendSourceInfo @ 0x190ab2
unsigned int CCanHmM3S7Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHmM3S7Wc::~CCanHmM3S7Wc @ 0x190ab8
unsigned int * CCanHmM3S7Wc::~CCanHmM3S7Wc(unsigned int *a0)
{
  *a0 = 0x24d010;
  _ZN12CCanTypeFDFCD2Ev(a0);
  return a0;
}


// Function: CCanHmM3S7Wc::~CCanHmM3S7Wc @ 0x190ad4
unsigned int CCanHmM3S7Wc::~CCanHmM3S7Wc(unsigned int a0)
{
  _ZN12CCanHmM3S7WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHmM3S7Wc::Temp2Str @ 0x190b18
unsigned int CCanHmM3S7Wc::Temp2Str(void *a0,int4 a1,unsigned int a2)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%d.%d℃",v3,a2);
        return 0;
      }
      v2 = "LO";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = " ";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanHmM3S7Wc::DealBaseInfo @ 0x190b70
void CCanHmM3S7Wc::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)*a1;
  v1 = a1[3];
  _ZN12CCanHmM3S7Wc8Temp2StrEih(a0,1,v1 & 0xf);
  _ZN12CCanHmM3S7Wc8Temp2StrEih(a0,0,v1 & 0xf);
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[99] = a1[1] & 1;
  ((uint4 *)a0)[0x75] = (uint4)a1[2];
  if (memcmp((void *)((int4)a0 + 0xf28),a1,4)) {
    memcpy((void *)((int4)a0 + 0xf28),a1,4);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHmM3S7Wc::DealSWKey @ 0x190c24
void CCanHmM3S7Wc::DealSWKey(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  __android_log_print(3,"[lgb]CanNative","Key = %d",a1);
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10000;
      break;
    default:
      return;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10004;
      break;
    case 8:
      v1 = 0x10043;
      break;
    case 9:
      v1 = 0x10044;
      break;
    case 10:
      v1 = 0x10005;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanHmM3S7Wc::HandleCanCmd @ 0x190cac
unsigned int CCanHmM3S7Wc::HandleCanCmd(unsigned int a0,char *a1,unsigned int a2,unsigned int a3)
{
  if (*a1 != '\xfd') { // branch-flip
    if ((*a1 == '\xfc') && (a1[2] == '\x12'))
      _ZN12CCanHmM3S7Wc9DealSWKeyEh(a0,(uint1)a1[3],a2,0x12,a3);
  }
  else {
    _ZN12CCanHmM3S7Wc12DealBaseInfoEPh(a0,&a1[1]);
  }
  return 1;
}

