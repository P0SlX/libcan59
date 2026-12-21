// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanX80Rzc::CCanX80Rzc @ 0x19f94c
unsigned int * CCanX80Rzc::CCanX80Rzc(unsigned int *a0)
{
  _ZN11CCanTypeFD2C2Ev(a0);
  *a0 = 0x24da30;
  _ZN4CCan10SetCanTypeEj(a0,0xdf);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c8],0,8);
  return a0;
}


// Function: CCanX80Rzc::Start @ 0x19f910
unsigned int CCanX80Rzc::Start(void)
{
  return 0;
}


// Function: CCanX80Rzc::Stop @ 0x19f914
unsigned int CCanX80Rzc::Stop(void)
{
  return 0;
}


// Function: CCanX80Rzc::SendSourceInfo @ 0x19f918
unsigned int CCanX80Rzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanX80Rzc::~CCanX80Rzc @ 0x19f91c
unsigned int * CCanX80Rzc::~CCanX80Rzc(unsigned int *a0)
{
  *a0 = 0x24da30;
  _ZN11CCanTypeFD2D2Ev(a0);
  return a0;
}


// Function: CCanX80Rzc::~CCanX80Rzc @ 0x19f938
unsigned int CCanX80Rzc::~CCanX80Rzc(unsigned int a0)
{
  _ZN10CCanX80RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanX80Rzc::Temp2Str @ 0x19f984
unsigned int CCanX80Rzc::Temp2Str(void *a0,int4 a1,unsigned int a2)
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
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%d.%d℃",v3,a2);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanX80Rzc::DealAC @ 0x19f9d0
void CCanX80Rzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x6d] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[1] & 1;
  ((uint4 *)a0)[0x67] = (a1[2] & 0x3f) >> 5;
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  _ZN10CCanX80Rzc8Temp2StrEih(a0,1,a1[3] >> 4);
  ((uint4 *)a0)[0x78] = (uint4)a1[5];
  _ZN10CCanX80Rzc8Temp2StrEih(a0,0,a1[3] & 0xf);
  if (memcmp((void *)((int4)a0 + 0xf20),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf20),a1,6);
    if (1 <= ((int4 *)a0)[0x75]) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanX80Rzc::DealSWKey @ 0x19fab0
void CCanX80Rzc::DealSWKey(unsigned int a0,uint4 a1)
{
  unsigned int v1; // r1
  
  __android_log_print(3,"[lgb]CanNative","Key = %d",a1);
  if (a1 != 0x14) { // branch-flip
    if (0x15 <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x16 <= a1) { // branch-flip
          if (a1 != 0x30) { // branch-flip
            if (a1 != 0x31)
              return;
            v1 = 0x10004;
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10002;
        }
      }
      else {
        v1 = 0x10000;
      }
    }
    else if (a1 != 0x12) { // branch-flip
      if (0x13 <= a1) // branch-flip
        v1 = 0x10043;
      else {
        if (a1 != 0x11)
          return;
        v1 = 0x10005;
      }
    }
    else {
      v1 = 0x10044;
    }
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanX80Rzc::DealEPS @ 0x19fb44
void CCanX80Rzc::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 5000;
  if ((5000 < v3) || (v4 = 0xec78, v3 <= -0x1389))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,5000,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanX80Rzc::CalcRadar @ 0x19fbc4
char CCanX80Rzc::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 < a2) {
    v1 = __aeabi_idiv((a1 + 1) * 10,a2,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanX80Rzc::DealRadar @ 0x19fbe4
void CCanX80Rzc::DealRadar(void *a0,char *a1)
{
  char v1;
  char v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  v2 = '\xff';
  ((unsigned int *)a0)[0xbf] = 1;
  if (!*a1)
    v2 = a1[1];
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[2];
  ((unsigned int *)a0)[0xc0] = _ZN10CCanX80Rzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanX80Rzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[4];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanX80Rzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanX80Rzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanX80Rzc::HandleCanCmd @ 0x19fc54
unsigned int CCanX80Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  ((void **)a0)[0x3c6] = a1;
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[2];
  if (v1 == 0x12) {
    _ZN10CCanX80Rzc9DealSWKeyEh(a0,(uint1)((char *)a1)[3],0x12,a1,a3);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x10)
      return 1;
    _ZN10CCanX80Rzc6DealACEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x30) {
    _ZN10CCanX80Rzc7DealEPSEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x32)
    return 1;
  _ZN10CCanX80Rzc9DealRadarEPh(a0,v2);
  return 1;
}

