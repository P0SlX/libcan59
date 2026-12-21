// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSitechDevCw::AcKey @ 0x1a513a
void CCanSitechDevCw::AcKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe3,a1,a2,a3);
  return;
}


// Function: CCanSitechDevCw::CCanSitechDevCw @ 0x1a47a4
unsigned int * CCanSitechDevCw::CCanSitechDevCw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e030;
  _ZN4CCan10SetCanTypeEj(a0,0xf1);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  *(char *)&a0[0x428] = 0;
  memset(&a0[0x3dc],0,0x14);
  memset(&a0[0x3d6],0,0x18);
  memset(&a0[0x3e1],0,0x24);
  memset(&a0[0x3ea],0,0xa0);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x10);
  memset(&a0[0x3ce],0,0x10);
  memset(&a0[0x3d2],0,0x10);
  memset((void *)((int4)a0 + 0x10a1),0,8);
  memset(&a0[0x412],0,0x14);
  memset(&a0[0x417],0,0x20);
  memset(&a0[0x41f],0,0x10);
  memset(&a0[0x425],0,0xc);
  memset(&a0[0x423],0,8);
  memset(&a0[0xd3],0,0x50);
  a0[0x108] = 1;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0x10a9] = 0;
  return a0;
}


// Function: CCanSitechDevCw::Start @ 0x1a4766
unsigned int CCanSitechDevCw::Start(void)
{
  return 0;
}


// Function: CCanSitechDevCw::Stop @ 0x1a476a
unsigned int CCanSitechDevCw::Stop(void)
{
  return 0;
}


// Function: CCanSitechDevCw::SendSourceInfo @ 0x1a476e
unsigned int CCanSitechDevCw::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSitechDevCw::~CCanSitechDevCw @ 0x1a4774
unsigned int * CCanSitechDevCw::~CCanSitechDevCw(unsigned int *a0)
{
  *a0 = 0x24e030;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSitechDevCw::~CCanSitechDevCw @ 0x1a4790
unsigned int CCanSitechDevCw::~CCanSitechDevCw(unsigned int a0)
{
  _ZN15CCanSitechDevCwD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSitechDevCw::DealSWKey @ 0x1a48c0
void CCanSitechDevCw::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  int4 v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 0x17) { // branch-flip
    if (0x18 <= a1) { // branch-flip
      if (0x80 <= a1) { // branch-flip
        if (a1 != 0x93) { // branch-flip
          if (a1 != 0x94) { // branch-flip
            if (a1 != 0x90)
              return;
            v1 = 0x10014;
          }
          else {
            v1 = 0x10055;
          }
        }
        else {
          v1 = 0x10017;
        }
      }
      else if (0x77 <= a1) // branch-flip
        v1 = a1 + 0xff90;
      else if (a1 != 0x62) { // branch-flip
        if (99 <= a1) { // branch-flip
          if (a1 != 100) { // branch-flip
            if (a1 != 0x70)
              return;
            v1 = 0x10006;
          }
          else {
            v1 = 0x1001b;
          }
        }
        else {
          if (a1 != 0x60)
            return;
          v1 = 0x10034;
        }
      }
      else {
        v1 = 0x1001c;
      }
    }
    else if (a1 != 4) { // branch-flip
      if (5 <= a1) { // branch-flip
        if (a1 != 6) { // branch-flip
          if (6 <= a1) { // branch-flip
            if (a1 != 7) { // branch-flip
              if (a1 != 8)
                return;
              v1 = 0x10054;
            }
            else {
              v1 = 0x10005;
            }
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10000;
        }
      }
      else if (a1 != 2) { // branch-flip
        if (3 <= a1) // branch-flip
          v1 = 0x10044;
        else {
          if (a1 != 1)
            return;
          v1 = 0x10001;
        }
      }
      else {
        v1 = 0x10002;
      }
    }
    else {
      v1 = 0x10043;
    }
  }
  else {
    v1 = 0x10047;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSitechDevCw::DealDtInfo @ 0x1a49c4
void CCanSitechDevCw::DealDtInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((int4 *)a0)[0x3d8] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3db] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanSitechDevCw::DealDoorInfo @ 0x1a4a00
void CCanSitechDevCw::DealDoorInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  if (*(uint1 *)((int4)a0 + 0x10a0) != (*a1 & 0x3f)) {
    *(uint1 *)((int4)a0 + 0x10a0) = *a1 & 0x3f;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSitechDevCw::DealTpmsInfo @ 0x1a4a60
void CCanSitechDevCw::DealTpmsInfo(void *a0,char *a1) // return-dupe
{
  switch(*a1) {
    case 0:
      ((unsigned int *)a0)[0x3c6] = 1;
      ((unsigned int *)a0)[0x3c7] = 1;
      ((int4 *)a0)[0x3c8] = (uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100;
      ((uint4 *)a0)[0x3c9] = (uint4)(uint1)a1[3];
      return;
    case 1:
      ((unsigned int *)a0)[0x3ca] = 1;
      ((unsigned int *)a0)[0x3cb] = 1;
      ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100;
      ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[3];
      return;
    case 2:
      ((unsigned int *)a0)[0x3ce] = 1;
      ((unsigned int *)a0)[0x3cf] = 1;
      ((int4 *)a0)[0x3d0] = (uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100;
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[3];
      return;
    case 3:
      ((unsigned int *)a0)[0x3d2] = 1;
      ((unsigned int *)a0)[0x3d3] = 1;
      ((int4 *)a0)[0x3d4] = (uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100;
      ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[3];
      return;
    default:
      return;
    
  }
}


// Function: CCanSitechDevCw::DealBatListInfo @ 0x1a4ae8
void CCanSitechDevCw::DealBatListInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e1] = 1;
  ((unsigned int *)a0)[0x3e2] = 1;
  ((int4 *)a0)[0x3e3] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3e4] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3e5] = (uint4)a1[4];
  ((uint4 *)a0)[0x3e6] = (uint4)a1[5];
  ((int4 *)a0)[999] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((uint4 *)a0)[1000] = (uint4)a1[8];
  ((int4 *)a0)[0x3e9] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanSitechDevCw::DealCarFaultInfo @ 0x1a4b36
void CCanSitechDevCw::DealCarFaultInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3ea] = 1;
  ((unsigned int *)a0)[0x3eb] = 1;
  ((uint4 *)a0)[0x3ec] = ((uint1 *)a1)[3] & 3;
  ((uint4 *)a0)[0x3ed] = (uint4)(((uint1 *)a1)[8] >> 7);
  ((uint4 *)a0)[0x3ee] = (((uint1 *)a1)[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ef] = (((uint1 *)a1)[8] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f0] = (((uint1 *)a1)[8] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = ((uint1 *)a1)[8] & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)(((uint1 *)a1)[9] >> 7);
  ((uint4 *)a0)[0x3f3] = (((uint1 *)a1)[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f4] = (((uint1 *)a1)[9] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f5] = (((uint1 *)a1)[9] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (((uint1 *)a1)[9] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f7] = (((uint1 *)a1)[9] & 7) >> 2;
  ((uint4 *)a0)[0x3f8] = (((uint1 *)a1)[9] & 3) >> 1;
  ((uint4 *)a0)[0x3f9] = ((uint1 *)a1)[9] & 1;
  ((uint4 *)a0)[0x3fa] = (uint4)(((uint1 *)a1)[10] >> 7);
  ((uint4 *)a0)[0x3fb] = (((uint1 *)a1)[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fc] = (((uint1 *)a1)[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fd] = (((uint1 *)a1)[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fe] = (((uint1 *)a1)[10] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ff] = (((uint1 *)a1)[10] & 7) >> 2;
  ((uint4 *)a0)[0x400] = (((uint1 *)a1)[10] & 3) >> 1;
  ((uint4 *)a0)[0x401] = ((uint1 *)a1)[10] & 1;
  ((uint4 *)a0)[0x402] = (uint4)(((uint1 *)a1)[0xb] >> 7);
  ((uint4 *)a0)[0x403] = (((uint1 *)a1)[0xb] & 0x7f) >> 6;
  ((uint4 *)a0)[0x404] = (((uint1 *)a1)[0xb] & 0x3f) >> 5;
  ((uint4 *)a0)[0x405] = (((uint1 *)a1)[0xb] & 0x1f) >> 4;
  ((uint4 *)a0)[0x406] = (((uint1 *)a1)[0xb] & 0xf) >> 3;
  ((uint4 *)a0)[0x407] = (((uint1 *)a1)[0xb] & 7) >> 2;
  ((uint4 *)a0)[0x408] = (((uint1 *)a1)[0xb] & 3) >> 1;
  ((uint4 *)a0)[0x409] = ((uint1 *)a1)[0xb] & 1;
  ((uint4 *)a0)[0x40a] = (uint4)(((uint1 *)a1)[0xc] >> 6);
  ((uint4 *)a0)[0x40b] = (((uint1 *)a1)[0xc] & 0x3f) >> 4;
  ((uint4 *)a0)[0x40c] = (((uint1 *)a1)[0xc] & 0xf) >> 2;
  ((uint4 *)a0)[0x40d] = ((uint1 *)a1)[0xc] & 3;
  ((uint4 *)a0)[0x40e] = (uint4)(((uint1 *)a1)[0xd] >> 6);
  ((uint4 *)a0)[0x40f] = (((uint1 *)a1)[0xd] & 0x3f) >> 4;
  ((uint4 *)a0)[0x410] = (((uint1 *)a1)[0xd] & 0xf) >> 2;
  ((uint4 *)a0)[0x411] = ((uint1 *)a1)[0xd] & 3;
  return;
}


// Function: CCanSitechDevCw::Temp2Str @ 0x1a4c9c
void CCanSitechDevCw::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x2f) {
      if ((uint4)(v3 - 1U) <= 0x20) {
        v4 = (float8)(int8)(v3 - 1U) * 0.5 + 16.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanSitechDevCw::DealAC @ 0x1a4cfc
void CCanSitechDevCw::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  unsigned int v2; // r3
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x74] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  v3 = v1 & 0xf;
  ((uint4 *)a0)[0x75] = v3;
  if (8 <= v3)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanSitechDevCw8Temp2StrEi(a0,1);
  _ZN15CCanSitechDevCw8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x65] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x88] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[4] & 0xf) >> 2;
  if (!memcmp((void *)((int4)a0 + 0x10a1),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0x10a1),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSitechDevCw::CalcRadar @ 0x1a4e10
unsigned int CCanSitechDevCw::CalcRadar(unsigned int a0,unsigned int a1)
{
  return a1;
}


// Function: CCanSitechDevCw::DealRadar @ 0x1a4e14
void CCanSitechDevCw::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN15CCanSitechDevCw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN15CCanSitechDevCw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN15CCanSitechDevCw9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN15CCanSitechDevCw9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSitechDevCw::DealEPS @ 0x1a4e6e
void CCanSitechDevCw::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  unsigned int v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = -(int2)((char *)a1)[1];
  ((int2 *)a0)[0x221] = v1;
  if (0x42 <= v1) // branch-flip
    v3 = 0x41;
  else {
    if (-0x41 <= v1) goto label_1a4ea4;
    v3 = 0xffbf;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1a4ea4:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x41,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSitechDevCw::DealCarInfo @ 0x1a4ed0
void CCanSitechDevCw::DealCarInfo(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r3
  
  switch(*a1) {
    case 1:
      ((unsigned int *)a0)[0x412] = 1;
      ((unsigned int *)a0)[0x413] = 1;
      ((uint4 *)a0)[0x414] = (uint4)((uint1)a1[1] >> 7);
      ((uint4 *)a0)[0x415] = ((uint1)a1[1] & 0x7f) >> 6;
      ((uint4 *)a0)[0x416] = ((uint1)a1[1] & 0x3f) >> 5;
      return;
    case 2:
      break;
    case 3:
      ((unsigned int *)a0)[0x41f] = 1;
      ((unsigned int *)a0)[0x420] = 1;
      ((uint4 *)a0)[0x421] = (uint4)((uint1)a1[1] >> 7);
      ((uint4 *)a0)[0x422] = ((uint1)a1[1] & 0x7f) >> 6;
      return;
    case 4:
      ((unsigned int *)a0)[0x425] = 1;
      ((unsigned int *)a0)[0x426] = 1;
      ((uint4 *)a0)[0x427] = (uint4)((uint1)a1[1] >> 7);
      return;
    default:
      return;
    
  }
  ((unsigned int *)a0)[0x417] = 1;
  ((unsigned int *)a0)[0x418] = 1;
  ((int4 *)a0)[0x419] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
  ((int4 *)a0)[0x41a] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
  ((int4 *)a0)[0x41b] = (uint4)(uint1)a1[6] + (uint4)(uint1)a1[5] * 0x100;
  ((int4 *)a0)[0x41c] = (int4)(int2)((uint2)(uint1)a1[8] + (uint2)(uint1)a1[7] * 0x100);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = (int2)((uint2)(uint1)a1[8] + (uint2)(uint1)a1[7] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  if (0x307 <= v1)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
  ((int4 *)a0)[0x41d] = (uint4)(uint1)a1[0xb] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100) * 0x100;
  ((uint4 *)a0)[0x41e] = (uint4)(uint1)a1[0xc];
  return;
}


// Function: CCanSitechDevCw::DealVer @ 0x1a4fd4
void CCanSitechDevCw::DealVer(void *a0,int4 a1)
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


// Function: CCanSitechDevCw::DealDis @ 0x1a5022
void CCanSitechDevCw::DealDis(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3dc] = 1;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((int4 *)a0)[0x3de] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3df] = (uint4)a1[4] + ((uint4)a1[3] + (uint4)a1[2] * 0x100) * 0x100;
  ((int4 *)a0)[0x3e0] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  return;
}


// Function: CCanSitechDevCw::DealUpdateZmyt @ 0x1a5058
void CCanSitechDevCw::DealUpdateZmyt(int4 a0,uint1 *a1)
{
  int4 v1; // r3
  
  *(char *)(a0 + 0x108c) = 1;
  *(char *)(a0 + 0x108d) = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(int4 *)(a0 + 0x1090) = v1;
  *(bool *)(a0 + 0x10a9) = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanSitechDevCw::HandleCanCmd @ 0x1a5094
void CCanSitechDevCw::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN15CCanSitechDevCw7DealVerEPh(a0,v2,a1,0x30,a3);
    return;
  }
  if (0x30 < v1) {
    if (v1 == 0x52) {
      _ZN15CCanSitechDevCw10DealDtInfoEPh(a0,v2);
      return;
    }
    if (0x52 < v1) {
      if (v1 == 0x54) {
        _ZN15CCanSitechDevCw16DealCarFaultInfoEPh(a0,v2);
        return;
      }
      if (0x54 <= v1) {
        if (v1 != 0x77)
          return;
        _ZN15CCanSitechDevCw14DealUpdateZmytEPh(a0,v2);
        return;
      }
      _ZN15CCanSitechDevCw15DealBatListInfoEPh(a0,v2);
      return;
    }
    if (v1 == 0x50) {
      _ZN15CCanSitechDevCw12DealDoorInfoEPh(a0,v2);
      return;
    }
    if (v1 <= 0x50) {
      if (v1 != 0x41)
        return;
      _ZN15CCanSitechDevCw11DealCarInfoEPh();
      return;
    }
    _ZN15CCanSitechDevCw7DealDisEPh(a0,v2);
    return;
  }
  if (v1 == 0x21) {
    _ZN15CCanSitechDevCw6DealACEPh(a0,v2);
    return;
  }
  if (0x21 < v1) {
    if (v1 != 0x23) { // branch-flip
      if (0x23 <= v1) {
        if (v1 != 0x26)
          return;
        _ZN15CCanSitechDevCw7DealEPSEPh();
        return;
      }
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN15CCanSitechDevCw9DealRadarEPhi(a0,v2,v3);
    return;
  }
  if (v1 == 0x11) {
    _ZN15CCanSitechDevCw12DealTpmsInfoEPh();
    return;
  }
  if (v1 != 0x20)
    return;
  _ZN15CCanSitechDevCw9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return;
}

