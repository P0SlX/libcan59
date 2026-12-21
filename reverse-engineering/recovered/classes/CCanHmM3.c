// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHmM3::CameraSet @ 0x13a6bc
void CCanHmM3::CameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,1,a0);
  return;
}


// Function: CCanHmM3::CCanHmM3 @ 0x13a210
unsigned int * CCanHmM3::CCanHmM3(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2497c0;
  _ZN4CCan10SetCanTypeEj(a0,0x2e);
  memset(&a0[0x3c6],0,8);
  a0[0x10b] = 1;
  _ZN4CCan13SetSubTypeMaxEj(a0);
  return a0;
}


// Function: CCanHmM3::Start @ 0x13a1d4
unsigned int CCanHmM3::Start(void)
{
  return 0;
}


// Function: CCanHmM3::Stop @ 0x13a1d8
unsigned int CCanHmM3::Stop(void)
{
  return 0;
}


// Function: CCanHmM3::SendSourceInfo @ 0x13a1dc
unsigned int CCanHmM3::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHmM3::~CCanHmM3 @ 0x13a1e0
unsigned int * CCanHmM3::~CCanHmM3(unsigned int *a0)
{
  *a0 = 0x2497c0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHmM3::~CCanHmM3 @ 0x13a1fc
unsigned int CCanHmM3::~CCanHmM3(unsigned int a0)
{
  _ZN8CCanHmM3D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHmM3::_DealKey @ 0x13a24c
unsigned int CCanHmM3::_DealKey(int4 a0,uint4 a1) // ternary x2
{
  int4 v1;
  int4 v2;
  int4 v3;
  bool v4;
  bool v5; // cy
  
  v5 = 6 <= a1;
  v4 = a1 == 6;
  switch(a1) {
    case 1:
      goto label_13a26a;
    case 2:
      goto label_13a274;
    case 3:
      v2 = 0x10044;
      goto label_13a262;
    case 4:
      goto label_13a27a;
    case 5:
    case 0x30:
      goto label_13a2ac;
    case 6:
      v2 = 0x10000;
      v3 = a0;
      if (v4) {
        _ZN4CCan15HandleKeyDirectEi(v3,v2); // return-dupe
        return 0;
      }
      if (7 <= a1) { // branch-flip
        v4 = 0;
        goto label_13a2a2;
      }
      v5 = 1;
      v4 = 0;
label_13a262:
      if (v4) {
        _ZN4CCan15HandleKeyDirectEi(v3,v2);
        return 0;
      }
      if (v5) { // branch-flip
        v4 = v2 == 4;
        if (v4) {
label_13a27a:
          v2 = 0x10043;
        }
        if (v4) {
          _ZN4CCan15HandleKeyDirectEi(v3,v2);
          return 0;
        }
        if (v2 == 5) {
label_13a2ac:
          v2 = 0x10003; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(v3,v2);
          return 0;
        }
      }
      else {
        v4 = v2 == 1;
        v1 = 0x10001;
        if (v4) {
label_13a26a:
          v2 = v1;
        }
        if (v4) {
          _ZN4CCan15HandleKeyDirectEi(v3,v2);
          return 0;
        }
        if (v2 == 2) {
label_13a274:
          v2 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(v3,v2);
          return 0;
        }
      }
      break;
    case 7:
      v2 = 0x10005;
      if (v4) {
        _ZN4CCan15HandleKeyDirectEi(v3,v2);
        return 0;
      }
      break;
    case 0x17:
      _ZN4CCan9GetBtInfoEv();
      v2 = (*(char *)(v3 + 0xbd0) != '\x02') ? 0x10043 : 0x10003; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(v3,v2);
      return 0;
    case 0x18:
      _ZN4CCan9GetBtInfoEv();
      v2 = (2 <= *(uint1 *)(v3 + 0xbd0)) ? 0x10004 : 0x10044; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(v3,v2);
      return 0;
    case 0x31:
      v2 = 0x10004;
label_13a2a2:
      if (v4) {
        _ZN4CCan15HandleKeyDirectEi(v3,v2);
        return 0;
      }
    
  }
  v2 = 0;
  _ZN4CCan15HandleKeyDirectEi(v3,v2);
  return 0;
}


// Function: CCanHmM3::_Temp2Str @ 0x13a2fc
unsigned int CCanHmM3::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x1c) {
        v4 = (float8)(int8)(v3 - 1U) * 0.5 + 18.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanHmM3::_DealAC @ 0x13a370
unsigned int CCanHmM3::_DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[4];
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)a1[4] <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  if ('\0' <= (char)*a1)
    return 0;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanHmM39_Temp2StrEi(a0);
  _ZN8CCanHmM39_Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHmM3::_ZtTemp2Str @ 0x13a480
unsigned int CCanHmM3::_ZtTemp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x9b) {
        v4 = (float8)(int8)v3 * 0.1 + 16.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanHmM3::_DealZtAC @ 0x13a500
unsigned int CCanHmM3::_DealZtAC(void *a0,uint1 *a1) // return-dupe x2
{
  if (a1[4]) {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((unsigned int *)a0)[0x116] = (int4)(int8)(((float8)(int8)(int4)((uint4)a1[4] - 1) * 0.5 - 40.0) * 10.0);
  }
  if ('\0' <= (char)*a1)
    return 0;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanHmM311_ZtTemp2StrEi(a0);
  _ZN8CCanHmM311_ZtTemp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHmM3::DealEPS @ 0x13a608
void CCanHmM3::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v3 = 0x1630;
  v1 = ((int2 *)a0)[0x221] + -0x1e40;
  ((int2 *)a0)[0x221] = v1;
  v2 = v1;
  if ((0x1630 < v2) || (v3 = 0xe9d0, v2 <= -0x1631))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1630,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHmM3::HandleCanCmd @ 0x13a680
unsigned int CCanHmM3::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN8CCanHmM37DealEPSEPh(a0,(int4)a1 + 3,a2,0x29,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 != 0x71)
      return 0;
    _ZN8CCanHmM39_DealZtACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN8CCanHmM38_DealKeyEh(a0,(uint1)((char *)a1)[3]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN8CCanHmM37_DealACEPh(a0,(int4)a1 + 3);
  return 0;
}

