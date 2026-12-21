// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanObd::Query @ 0x15eafa
void CCanObd::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanObd::CCanObd @ 0x15e4f4
unsigned int * CCanObd::CCanObd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b2d0;
  _ZN4CCan10SetCanTypeEj(a0,0x77);
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x18);
  memset(&a0[0x3d6],0,0x10);
  memset(&a0[0x3da],0,0x10);
  memset(&a0[0x3de],0,0x14);
  memset(&a0[0x3e3],0,0xc);
  memset(&a0[0x3e6],0,0xc);
  memset(&a0[0x3e9],0,0xc);
  memset(&a0[0x3ec],0,0x98);
  *(char *)&a0[0x412] = 0;
  a0[0x413] = 0;
  *(char *)&a0[0x415] = 0;
  a0[0x414] = 0;
  ((char *)a0)[0x1055] = 0;
  return a0;
}


// Function: CCanObd::Stop @ 0x15e4be
unsigned int CCanObd::Stop(void)
{
  return 0;
}


// Function: CCanObd::~CCanObd @ 0x15e4c4
unsigned int * CCanObd::~CCanObd(unsigned int *a0)
{
  *a0 = 0x24b2d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanObd::~CCanObd @ 0x15e4e0
unsigned int CCanObd::~CCanObd(unsigned int a0)
{
  _ZN7CCanObdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanObd::LinkSend @ 0x15e5a4
void CCanObd::LinkSend(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x414] + 0x44cU)
    return;
  a0[0x414] = v1;
  (**(code **)(*a0 + 0x30))(a0,0x82,(uint1)*(char *)&a0[0x415],*(code **)(*a0 + 0x30),a3);
  if (*(char *)&a0[0x415] != '\xff') {
    *(char *)&a0[0x415] = *(char *)&a0[0x415] + '\x01';
    return;
  }
  *(char *)&a0[0x415] = 0;
  return;
}


// Function: CCanObd::DealObdSta @ 0x15e5dc
void CCanObd::DealObdSta(int4 a0,char *a1)
{
  *(char *)(a0 + 0x1055) = *a1;
  return;
}


// Function: CCanObd::DealIllInfo @ 0x15e5e6
void CCanObd::DealIllInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cd] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3ce] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cf] = a1[1] & 7;
  return;
}


// Function: CCanObd::DealSpeedInfo @ 0x15e640
void CCanObd::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d3] = *a1 & 1;
  ((int4 *)a0)[0x3d4] = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3d5] = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCanObd::DealDistanceInfo @ 0x15e678
void CCanObd::DealDistanceInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = *a1 & 1;
  ((int4 *)a0)[0x3d9] = (uint4)a1[1] + ((uint4)a1[2] + (uint4)a1[3] * 0x100) * 0x100;
  return;
}


// Function: CCanObd::DealBaseInfo @ 0x15e6a0
void CCanObd::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  if (!((int4 *)a0)[0x405])
    *a1 = *a1 & 0x7f;
  if (!((int4 *)a0)[0x406])
    *a1 = *a1 & 0xbf;
  if (!((int4 *)a0)[0x407])
    *a1 = *a1 & 0xdf;
  if (!((int4 *)a0)[0x408])
    *a1 = *a1 & 0xef;
  if (!((int4 *)a0)[0x409])
    *a1 = *a1 & 0xf7;
  if (!((int4 *)a0)[0x40a])
    *a1 = *a1 & 0xfb;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x1048] != v2) && (((uint1 *)a0)[0x1048] = v2, v1 & 0xfc)) {
    _ZN4CCan10HandleDoorEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanObd::DealFuleInfo @ 0x15e758
void CCanObd::DealFuleInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  ((int4 *)a0)[0x3dc] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3dd] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanObd::DealEPS @ 0x15e77c
void CCanObd::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_15e7c4;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_15e7c4:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanObd::DealTempInfo @ 0x15e7e4
void CCanObd::DealTempInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)*a1;
  v1 = a1[1];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x3e1] = (uint4)v1;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[1];
  v2 = (uint4)v1 - 0x28;
  ((int4 *)a0)[0x116] = v2;
  if ((100 <= v1) || (!((int4 *)a0)[0x402]))
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
  ((uint4 *)a0)[0x3e2] = (uint4)a1[2];
  return;
}


// Function: CCanObd::DealMotoInfo @ 0x15e858
void CCanObd::DealMotoInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e3] = 1;
  ((unsigned int *)a0)[0x3e4] = 1;
  ((int4 *)a0)[0x3e5] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanObd::DealMoudleInfo @ 0x15e870
void CCanObd::DealMoudleInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e6] = 1;
  ((unsigned int *)a0)[999] = 1;
  ((int4 *)a0)[1000] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanObd::DealStaInfo @ 0x15e888
void CCanObd::DealStaInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e9] = 1;
  ((unsigned int *)a0)[0x3ea] = 1;
  ((uint4 *)a0)[0x3eb] = (uint4)*a1;
  return;
}


// Function: CCanObd::DealAdtInfo @ 0x15e89c
void CCanObd::DealAdtInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v10; // r3
  uint4 v11; // r4
  int4 v12; // r5
  int4 v13; // r6
  int4 v14; // r7
  int4 v15; // r8
  int4 v16; // r2
  int4 v17; // r12
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint1 v5;
  uint1 v6;
  uint1 v7;
  uint4 v8; // r3
  uint4 v9; // r3
  
  ((unsigned int *)a0)[0x3ec] = 1;
  ((unsigned int *)a0)[0x3ed] = 1;
  v5 = *a1;
  ((uint4 *)a0)[0x3ef] = (uint4)(v5 >> 7);
  v15 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  ((int4 *)a0)[0x3f0] = v15;
  v17 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x3f1] = v17;
  v14 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x3f2] = v14;
  v13 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x3f3] = v13;
  v12 = -((int4)((uint4)*a1 << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x3f4] = v12;
  v8 = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3f5] = v8;
  v1 = a1[1];
  ((uint4 *)a0)[0x3f6] = (uint4)(v1 >> 7);
  v2 = a1[2];
  ((uint4 *)a0)[0x3f8] = (uint4)(v2 >> 7);
  v9 = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f9] = v9;
  v3 = a1[3];
  ((uint4 *)a0)[0x3fc] = (uint4)(v3 >> 7);
  ((uint4 *)a0)[0x405] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x406] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x407] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x408] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x409] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x40a] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x40b] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40c] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x40d] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x40e] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[0x40f] = a1[5] & 1;
  v6 = a1[6];
  ((uint4 *)a0)[0x3fe] = (uint4)(v6 >> 7);
  v11 = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ff] = v11;
  v4 = a1[7];
  ((uint4 *)a0)[0x410] = (uint4)(v4 >> 7);
  ((uint4 *)a0)[0x10b] = (uint4)(v4 >> 7);
  v4 = a1[8];
  ((uint4 *)a0)[0x401] = (uint4)(v4 >> 7);
  v16 = -((int4)((uint4)a1[8] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x402] = v16;
  if (!v16) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  }
  v16 = -((int4)((uint4)a1[8] << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x403] = v16;
  v7 = a1[9];
  ((uint4 *)a0)[0x3fa] = (uint4)(v7 >> 7);
  v10 = -((int4)((uint4)a1[9] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x411] = v10;
  if ((((((v5 >> 7)) || (v15)) || (v17)) || ((v14 || (v13)))) || ((v12 || ((v8 || ((v1 >> 7)))))))
    ((unsigned int *)a0)[0x3ee] = 1;
  if ((((v2 >> 7)) || (v9)) || ((v7 >> 7)))
    ((unsigned int *)a0)[0x3f7] = 1;
  if ((v3 >> 7))
    ((unsigned int *)a0)[0x3fb] = 1;
  if (((v6 >> 7)) || (v11))
    ((unsigned int *)a0)[0x3fd] = 1;
  if (((v4 >> 7)) || (v16))
    ((unsigned int *)a0)[0x400] = 1;
  if (!v10)
    return;
  ((unsigned int *)a0)[0x404] = 1;
  return;
}


// Function: CCanObd::HandleCanCmd @ 0x15ea6c
unsigned int CCanObd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 7) {
    _ZN7CCanObd12DealFuleInfoEPh(a0,v2,a2,7,a3);
    return 0;
  }
  if (7 < v1) {
    if (v1 == 10) {
      _ZN7CCanObd12DealMotoInfoEPh(a0,v2);
      return 0;
    }
    if (10 < v1) {
      if (v1 == 0xc) {
        _ZN7CCanObd11DealStaInfoEPh(a0,v2);
        return 0;
      }
      if (0xc <= v1) {
        if (v1 != 0x7e)
          return 0;
        _ZN7CCanObd11DealAdtInfoEPh(a0,v2);
        return 0;
      }
      _ZN7CCanObd14DealMoudleInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 8) {
      _ZN7CCanObd7DealEPSEPh();
      return 0;
    }
    if (v1 != 9)
      return 0;
    _ZN7CCanObd12DealTempInfoEPh(a0,v2,9);
    return 0;
  }
  if (v1 == 4) {
    _ZN7CCanObd13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (4 < v1) {
    if (v1 == 5) {
      _ZN7CCanObd16DealDistanceInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 6)
      return 0;
    _ZN7CCanObd12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 1) {
    _ZN7CCanObd10DealObdStaEPh(a0,v2);
    return 0;
  }
  if (v1 != 3)
    return 0;
  _ZN7CCanObd11DealIllInfoEPh(a0,v2);
  return 0;
}


// Function: CCanObd::PowerOnSend @ 0x15eb0e
void CCanObd::PowerOnSend(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x413] + 500U)
    return;
  a0[0x413] = v1;
  if (!((char *)a0)[0x1055])
    (**(code **)(*a0 + 0x30))(a0,0x81,1);
  if (a0[0x3ed] == 1)
    return;
  _ZN7CCanObd5QueryEh(a0,0x7e); // tail-call
  return;
}


// Function: CCanObd::SendSourceInfo @ 0x15eb4c
unsigned int CCanObd::SendSourceInfo(unsigned int a0)
{
  _ZN7CCanObd11PowerOnSendEv(a0);
  _ZN7CCanObd8LinkSendEv(a0);
  return 0;
}


// Function: CCanObd::Start @ 0x15eb5e
unsigned int CCanObd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x30))(a0,0x81,1);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x30))(a0,0x81,1);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x30))(a0,0x81,1);
  _Z5Sleepi(5);
  _ZN7CCanObd5QueryEh(a0,0x7e);
  _Z5Sleepi(5);
  return 0;
}

