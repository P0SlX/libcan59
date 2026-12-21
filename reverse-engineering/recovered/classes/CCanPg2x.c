// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPg2x::CCanPg2x @ 0x1581b8
unsigned int * CCanPg2x::CCanPg2x(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ad20;
  memset(&a0[0x3c6],0,4);
  memset(&a0[0x3c7],0,4);
  memset(&a0[0x3c8],0,4);
  memset(&a0[0x3c9],0,4);
  memset(&a0[0x3ca],0,4);
  memset(&a0[0x3cb],0,4);
  memset(&a0[0x114],0,0x10);
  *(char *)&a0[0x3cc] = 0;
  ((char *)a0)[0xf31] = 0;
  _ZN4CCan10SetCanTypeEj(a0,0x68);
  return a0;
}


// Function: CCanPg2x::Start @ 0x158098
unsigned int CCanPg2x::Start(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,1,&Stackfffffff7,1,a0,CONCAT13(1,a1));
  return 0;
}


// Function: CCanPg2x::Stop @ 0x1580ae
int8 CCanPg2x::Stop(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,1,&Stackffffffef,1,a0,(uint4)a1);
  return ZEXT48(a0) << 0x20;
}


// Function: CCanPg2x::SendSourceInfo @ 0x1580c6
unsigned int CCanPg2x::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanPg2x::~CCanPg2x @ 0x15812c
unsigned int * CCanPg2x::~CCanPg2x(unsigned int *a0)
{
  *a0 = 0x24ad20;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPg2x::~CCanPg2x @ 0x1581a6
unsigned int CCanPg2x::~CCanPg2x(unsigned int a0)
{
  _ZN8CCanPg2xD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPg2x::DealSWKey @ 0x158240
unsigned int CCanPg2x::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  unsigned int v2;
  
  if (a2 != 1) // branch-flip
    v2 = 0;
  else {
    v1 = a1 - 3U & 0xff;
    v2 = 1;
    if (v1 <= 8) {
      if (*(int4 *)(v1 * 4 + 0x2425a4) != -1)
        _ZN4CCan15HandleKeyDirectEi();
    }
  }
  return v2;
}


// Function: CCanPg2x::HandleCanCmd @ 0x15826c
unsigned int CCanPg2x::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint2 v2;
  uint4 v3; // r1
  uint1 v4; // r2
  int4 v5; // r2
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x84) { // branch-flip
    if (0x85 <= v1) { // branch-flip
      if (v1 != 0x86) { // branch-flip
        if (0x86 <= v1) { // branch-flip
          if (v1 != 0x87) { // branch-flip
            if (v1 == 0x88) {
              ((char *)a0)[0xf2c] = 1;
              ((char *)a0)[0xf2d] = 1;
              ((unsigned short *)a0)[0x797] = CONCAT11(((char *)a1)[3],((char *)a1)[4]);
            }
          }
          else {
            ((char *)a0)[0xf28] = 1;
            ((char *)a0)[0xf29] = 1;
            v1 = ((uint1 *)a1)[3];
            ((uint2 *)a0)[0x795] = (uint2)v1;
            if (0xfb <= v1)
              ((unsigned short *)a0)[0x795] = 0xffff;
          }
        }
        else {
          ((char *)a0)[0xf20] = 1;
          ((char *)a0)[0xf21] = 1;
          v2 = CONCAT11(((char *)a1)[3],((char *)a1)[4]);
          ((uint2 *)a0)[0x791] = v2;
          if (0x12d <= v2)
            ((unsigned short *)a0)[0x791] = 0xffff;
        }
      }
      else {
        ((char *)a0)[0xf24] = 1;
        ((char *)a0)[0xf25] = 1;
        v2 = CONCAT11(((char *)a1)[3],((char *)a1)[4]);
        ((uint2 *)a0)[0x793] = v2;
        if (0x12d <= v2)
          ((unsigned short *)a0)[0x793] = 0xffff;
      }
    }
    else if (v1 != 0x81) { // branch-flip
      if (0x82 <= v1) { // branch-flip
        if (v1 != 0x82) { // branch-flip
          if (v1 == 0x83) {
            ((char *)a0)[0xf18] = 1;
            ((char *)a0)[0xf19] = 1;
            v2 = CONCAT11(((char *)a1)[3],((char *)a1)[4]);
            ((uint2 *)a0)[0x78d] = v2;
            if (10000 <= v2)
              ((unsigned short *)a0)[0x78d] = 0xffff;
          }
        }
        else {
          ((char *)a0)[0x438] = 1;
          ((char *)a0)[0x439] = 1;
          ((int4 *)a0)[0x246] = (int4)a1 + 3;
          ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1c) >> 0x1f);
          ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1d) >> 0x1f);
          ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
          ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1f) >> 0x1f);
          v1 = ((uint1 *)a1)[3];
          v4 = v1 & 0xf;
          ((uint1 *)a0)[0xf31] = v4;
          if (((((uint1 *)a0)[0xf30] != v4) && (((uint1 *)a0)[0xf30] = v4, v1 & 0xf)) && (((code **)a0)[0x2cc]))
            (*((code **)a0)[0x2cc])(0x80);
        }
      }
      else if (v1 == 0x23)
        _ZN8CCanPg2x9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    }
    else {
      ((unsigned int *)a0)[0x117] = 0;
      ((unsigned int *)a0)[0x114] = 1;
      ((unsigned int *)a0)[0x115] = 1;
      v3 = ((uint1 *)a1)[3] & 0x7f;
      ((uint4 *)a0)[0x116] = v3;
      if (((char *)a1)[3] <= '\xff')
        ((int4 *)a0)[0x116] = -v3;
      if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
        v5 = -1000;
      else {
        v5 = ((int4 *)a0)[0x116] * 10;
      }
      ((int4 *)a0)[0x116] = v5;
      __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
    }
  }
  else {
    ((char *)a0)[0xf1c] = 1;
    ((char *)a0)[0xf1d] = 1;
    v2 = CONCAT11(((char *)a1)[3],((char *)a1)[4]);
    ((uint2 *)a0)[0x78f] = v2;
    if (2000 <= v2)
      ((unsigned short *)a0)[0x78f] = 0xffff;
  }
  return 0;
}

