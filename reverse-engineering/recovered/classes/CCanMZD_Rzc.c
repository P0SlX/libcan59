// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD_Rzc::Query @ 0x1ad02c
void CCanMZD_Rzc::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanMZD_Rzc::CarSet @ 0x1ad108
void CCanMZD_Rzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanMZD_Rzc::CdCtrl @ 0x1ad06a
void CCanMZD_Rzc::CdCtrl(int4 *a0,int4 a1) // ternary x5
{
  int4 v1; // r0
  code *v2; // r3
  
  if (a1 != 0xbb) { // branch-flip
    if (a1 != 0xcc) { // branch-flip
      if (a1 != 0xaa) // branch-flip
        v2 = *(code **)(*a0 + 0x30);
      else {
        v1 = _ZNK4CCan13GetCanSubTypeEv(a0,0xaa,0xaa);
        v2 = *(code **)(*a0 + 0x30);
        if (v1) { // branch-flip
          a1 = (a0[0x3cd] != 2) ? 0x80 : 0x81; // branch-flip
        }
        else {
          a1 = 0;
          if (a0[0x3cd] == 2)
            a1 = 1;
        }
      }
    }
    else {
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0,0xcc,0xcc);
      v2 = *(code **)(*a0 + 0x30);
      if (v1) { // branch-flip
        a1 = (a0[0x3ce]) ? 0x88 : 0x87; // branch-flip
      }
      else {
        a1 = (a0[0x3ce]) ? 8 : 7; // branch-flip
      }
    }
  }
  else {
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0,0xbb,0xbb);
    v2 = *(code **)(*a0 + 0x30);
    if (v1) { // branch-flip
      a1 = (a0[0x3cf]) ? 0x86 : 0x85; // branch-flip
    }
    else {
      a1 = (a0[0x3cf]) ? 0xb : 10; // branch-flip
    }
  }
  (*v2)(a0,0x82,a1);
  return;
}


// Function: CCanMZD_Rzc::JsxsSet @ 0x1ad120
void CCanMZD_Rzc::JsxsSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanMZD_Rzc::AmpSet @ 0x1ad138
void CCanMZD_Rzc::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,2,a0);
  return;
}


// Function: CCanMZD_Rzc::AudioSet @ 0x1ad150
void CCanMZD_Rzc::AudioSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v1,2,a0);
  return;
}


// Function: CCanMZD_Rzc::RadioCmd @ 0x1ad504
void CCanMZD_Rzc::RadioCmd(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // stack - 0xc
  char v2; // stack - 0x9
  
  v2 = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1));
  (**(code **)(*a0 + 0x2c))(a0,0xa2,&v1,3,a0);
  return;
}


// Function: CCanMZD_Rzc::SafeSet @ 0x1ad522
void CCanMZD_Rzc::SafeSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xa4,&v1,3,a0);
  return;
}


// Function: CCanMZD_Rzc::ServiceSet @ 0x1ad53e
void CCanMZD_Rzc::ServiceSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,0x85,v1,7);
  return;
}


// Function: CCanMZD_Rzc::ServiceSet2 @ 0x1ad57a
void CCanMZD_Rzc::ServiceSet2(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x86,v1,6);
  return;
}


// Function: CCanMZD_Rzc::AvmCmd @ 0x1ad5ae
void CCanMZD_Rzc::AvmCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x87,&v1,2,a0);
  return;
}


// Function: CCanMZD_Rzc::CCanMZD_Rzc @ 0x1ac410
unsigned int * CCanMZD_Rzc::CCanMZD_Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e690;
  _ZN4CCan10SetCanTypeEj(a0,0x104);
  _ZN4CCan13SetSubTypeMaxEj(a0,5);
  *(char *)&a0[0x4ad] = 0;
  a0[0x4ae] = 0;
  memset(&a0[0x40d],0,0x24);
  memset(&a0[0x416],0,0x80);
  memset(&a0[0x3f2],0,0x28);
  memset(&a0[0x3fc],0,0x44);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x30);
  memset(&a0[0x3d7],0,0x6c);
  memset(&a0[0x436],0,0x38);
  memset(&a0[0x444],0,10);
  memset((void *)((int4)a0 + 0x111a),0,7);
  memset(&a0[0x449],0,0x10);
  memset(&a0[0x44d],0,0xfc);
  memset(&a0[0x48c],0,0x28);
  memset(&a0[0x4a2],0,0xc);
  memset(&a0[0x4af],0,4);
  memset(&a0[0x496],0,0x18);
  memset(&a0[0x49c],0,0x18);
  memset(&a0[0x4a5],0,0x20);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanMZD_Rzc::Stop @ 0x1ac3d6
unsigned int CCanMZD_Rzc::Stop(void)
{
  return 0;
}


// Function: CCanMZD_Rzc::SendSourceInfo @ 0x1ac3da
unsigned int CCanMZD_Rzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanMZD_Rzc::~CCanMZD_Rzc @ 0x1ac3e0
unsigned int * CCanMZD_Rzc::~CCanMZD_Rzc(unsigned int *a0)
{
  *a0 = 0x24e690;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMZD_Rzc::~CCanMZD_Rzc @ 0x1ac3fc
unsigned int CCanMZD_Rzc::~CCanMZD_Rzc(unsigned int a0)
{
  _ZN11CCanMZD_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD_Rzc::DealTpmsInfo @ 0x1ac550
void CCanMZD_Rzc::DealTpmsInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xe] = (uint4)*a1;
  ((uint4 *)a0)[0xf] = (uint4)a1[1];
  ((uint4 *)a0)[0x10] = (uint4)a1[2];
  ((uint4 *)a0)[0x11] = (uint4)a1[3];
  return;
}


// Function: CCanMZD_Rzc::DealTpmsTimeInfo @ 0x1ac568
void CCanMZD_Rzc::DealTpmsTimeInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1258) = 1;
  *(char *)(a0 + 0x1259) = 1;
  *(uint4 *)(a0 + 0x125c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1260) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1264) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1268) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x126c) = (uint4)a1[4];
  return;
}


// Function: CCanMZD_Rzc::DealNextServiceInfo @ 0x1ac58c
void CCanMZD_Rzc::DealNextServiceInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1270) = 1;
  *(char *)(a0 + 0x1271) = 1;
  *(uint4 *)(a0 + 0x1274) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1278) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x127c) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1280) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1284) = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCanMZD_Rzc::DealBaseInfo @ 0x1ac5ba
void CCanMZD_Rzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x12b4] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x12b4] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMZD_Rzc::DealCdSta @ 0x1ac61e
void CCanMZD_Rzc::DealCdSta(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x14);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  return;
}


// Function: CCanMZD_Rzc::DealCdPlayInfo @ 0x1ac646
void CCanMZD_Rzc::DealCdPlayInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0xf2c),0,0x30);
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)*a1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d5] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = (a1[1] & 0xf) >> 3;
  ((int4 *)a0)[0x3d4] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3d1] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)a1[6] * 0xe10 + (uint4)a1[7] * 0x3c + (uint4)a1[8];
  v1 = a1[10];
  ((int4 *)a0)[0x3d3] = (uint4)a1[9] * 0xe10 + (uint4)v1 * 0x3c + (uint4)a1[0xb];
  _ZN4CCan7GotoWinEi(a0,199,(uint4)v1 * 0x3c,a3); // tail-call
  return;
}


// Function: CCanMZD_Rzc::DealCdID3 @ 0x1ac6de
void CCanMZD_Rzc::DealCdID3(void *a0,char *a1,uint4 a2) // return-dupe
{
  char v1;
  bool v2; // r2
  uint4 v3; // r2
  int4 v4; // r4
  void *v5; // r4
  
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  v1 = *a1;
  if (v1 != '\x03') { // branch-flip
    if (v1 != '\x02') { // branch-flip
      v5 = NULL;
      if (v1 != '\x01') goto label_1ac710;
      v4 = (int4)a0 + 4000;
    }
    else {
      v4 = (int4)a0 + 0xf80;
    }
  }
  else {
    v4 = (int4)a0 + 0xf60;
  }
  v5 = (void *)(v4 + 4);
label_1ac710:
  if (v5) // branch-flip
    v2 = (bool)(a1[1] & 1);
  else {
    v2 = 0;
  }
  if (v2) {
    ((uint4 *)a0)[0x3f1] = (uint4)((uint1)a1[1] >> 4);
    memset(v5,0,0x20);
    if (3 <= a2) {
      v3 = a2 - 2 & 0xff;
      if (0x1f <= v3)
        v3 = 0x1f;
      memcpy(v5,&a1[2],v3);
      return;
    }
    return;
  }
  return;
}


// Function: CCanMZD_Rzc::DealEPS @ 0x1ac74a
void CCanMZD_Rzc::DealEPS(void *a0,char *a1) // return-dupe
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
    if (-0x21c <= v3) goto label_1ac792;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ac792:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMZD_Rzc::CalcRadar @ 0x1ac7b4
char CCanMZD_Rzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244f70);
  return 0;
}


// Function: CCanMZD_Rzc::DealRadar @ 0x1ac7cc
void CCanMZD_Rzc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMZD_Rzc::DealForeRadar @ 0x1ac82c
void CCanMZD_Rzc::DealForeRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN11CCanMZD_Rzc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMZD_Rzc::DealSetInfo @ 0x1ac88c
void CCanMZD_Rzc::DealSetInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1058) = 1;
  *(unsigned int *)(a0 + 0x105c) = 1;
  *(uint4 *)(a0 + 0x1060) = (uint4)(*a1 >> 5);
  *(uint4 *)(a0 + 0x1064) = (*a1 & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x1068) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x106c) = *a1 & 3;
  *(uint4 *)(a0 + 0x1070) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x10d4) = (a1[1] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x1074) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1078) = (a1[2] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x107c) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x1080) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1084) = (a1[3] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1088) = (a1[3] & 3) >> 1;
  *(uint4 *)(a0 + 0x108c) = (uint4)(a1[4] >> 5);
  *(uint4 *)(a0 + 0x1090) = (a1[4] & 0x1f) >> 2;
  *(uint4 *)(a0 + 0x1094) = (uint4)(a1[5] >> 7);
  *(uint4 *)(a0 + 0x1098) = (a1[5] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x109c) = (a1[5] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x10bc) = (a1[5] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10c0) = a1[5] & 7;
  *(uint4 *)(a0 + 0x10a0) = (uint4)(a1[6] >> 7);
  *(uint4 *)(a0 + 0x10c4) = (a1[6] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10c8) = (a1[6] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x10cc) = (a1[6] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x10a4) = (uint4)(a1[7] >> 7);
  *(uint4 *)(a0 + 0x10a8) = (a1[7] & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x10ac) = (a1[7] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10b0) = (a1[7] & 7) >> 2;
  *(uint4 *)(a0 + 0x10b4) = (a1[7] & 3) >> 1;
  *(uint4 *)(a0 + 0x10b8) = a1[7] & 1;
  *(uint4 *)(a0 + 0x10d0) = (uint4)(a1[8] >> 6);
  return;
}


// Function: CCanMZD_Rzc::DealJsxsInfo @ 0x1ac988
void CCanMZD_Rzc::DealJsxsInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1034) = 1;
  *(unsigned int *)(a0 + 0x1038) = 1;
  *(uint4 *)(a0 + 0x103c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1040) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1044) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1048) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x104c) = a1[3] & 0x7f;
  *(uint4 *)(a0 + 0x1050) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x1054) = (a1[4] & 0x7f) >> 3;
  return;
}


// Function: CCanMZD_Rzc::DealAveOilHis @ 0x1ac9c0
void CCanMZD_Rzc::DealAveOilHis(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f2] = 1;
  ((unsigned int *)a0)[0x3f3] = 1;
  ((int4 *)a0)[0x3f4] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3f5] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3f6] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3f7] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3f8] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3f9] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x3fa] = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  ((int4 *)a0)[0x3fb] = (uint4)a1[0xf] + (uint4)a1[0xe] * 0x100;
  return;
}


// Function: CCanMZD_Rzc::DealMinOilInfo @ 0x1aca2c
void CCanMZD_Rzc::DealMinOilInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fc] = 1;
  ((unsigned int *)a0)[0x3fd] = 1;
  ((int4 *)a0)[0x3fe] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3ff] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x400] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x401] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x402] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x403] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x404] = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  ((int4 *)a0)[0x405] = (uint4)a1[0xf] + (uint4)a1[0xe] * 0x100;
  ((int4 *)a0)[0x406] = (uint4)a1[0x11] + (uint4)a1[0x10] * 0x100;
  ((int4 *)a0)[0x407] = (uint4)a1[0x13] + (uint4)a1[0x12] * 0x100;
  ((int4 *)a0)[0x408] = (uint4)a1[0x15] + (uint4)a1[0x14] * 0x100;
  ((int4 *)a0)[0x409] = (uint4)a1[0x17] + (uint4)a1[0x16] * 0x100;
  ((int4 *)a0)[0x40a] = (uint4)a1[0x19] + (uint4)a1[0x18] * 0x100;
  ((int4 *)a0)[0x40b] = (uint4)a1[0x1b] + (uint4)a1[0x1a] * 0x100;
  ((int4 *)a0)[0x40c] = (uint4)a1[0x1d] + (uint4)a1[0x1c] * 0x100;
  return;
}


// Function: CCanMZD_Rzc::DealVer @ 0x1acadc
void CCanMZD_Rzc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanMZD_Rzc::DealCarInfo @ 0x1acb14
void CCanMZD_Rzc::DealCarInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  int4 v4; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  switch(*a1) {
    case 0:
      v4 = 0x11;
      break;
    case 1:
      ((uint4 *)a0)[0x43] = (uint4)(a1[1] >> 7);
      ((uint4 *)a0)[0x1d] = (a1[1] & 0x7f) >> 6;
      ((uint4 *)a0)[0x1c] = (a1[1] & 0x3f) >> 5;
      ((uint4 *)a0)[0x19] = (a1[1] & 0x1f) >> 4;
      ((uint4 *)a0)[0x1a] = (a1[1] & 0xf) >> 3;
      ((uint4 *)a0)[0x23] = (a1[1] & 7) >> 2;
      ((uint4 *)a0)[0x24] = (a1[1] & 3) >> 1;
      return;
    case 2:
      ((uint4 *)a0)[0x44] = (uint4)a1[1];
      return;
    case 3:
      v2 = a1[2];
      v3 = a1[1];
      ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v3 + (uint4)v2 * 0x100,100,a2,(uint4)v3,a3);
      v2 = a1[4];
      v3 = a1[3];
      ((unsigned int *)a0)[0x2f] = __aeabi_idiv((uint4)v3 + (uint4)v2 * 0x100,100);
      return;
    case 4:
      v2 = a1[1];
      ((int4 *)a0)[0x16] = (uint4)v2 + ((uint4)a1[2] + (uint4)a1[3] * 0x100) * 0x100;
      v3 = a1[5];
      v1 = a1[4];
      ((unsigned int *)a0)[0x15] = __aeabi_idiv((uint4)v1 + (uint4)v3 * 0x100,10,(uint4)v2,(uint4)v1,a3);
      ((int4 *)a0)[0x30] = (uint4)a1[6] + ((uint4)a1[7] + (uint4)a1[8] * 0x100) * 0x100;
      ((int4 *)a0)[0x31] = (uint4)a1[9] + ((uint4)a1[10] + (uint4)a1[0xb] * 0x100) * 0x100;
      return;
    case 5:
      ((uint4 *)a0)[0x46] = (uint4)(a1[1] >> 7);
      ((uint4 *)a0)[0x45] = (a1[1] & 0x7f) >> 6;
      ((uint4 *)a0)[0x48] = (a1[1] & 0x3f) >> 5;
      ((uint4 *)a0)[0x47] = (a1[1] & 0x1f) >> 4;
      ((uint4 *)a0)[0x49] = (a1[1] & 0xf) >> 3;
      ((uint4 *)a0)[0x4a] = (a1[1] & 7) >> 2;
      return;
    case 6:
      ((uint4 *)a0)[0x1b] = (a1[1] & 0x3f) >> 5;
      ((uint4 *)a0)[0x2c] = (a1[1] & 0x1f) >> 4;
      ((uint4 *)a0)[0x21] = (a1[1] & 7) >> 2;
      ((uint4 *)a0)[0x1f] = a1[1] & 1;
      return;
    case 7:
      v2 = a1[2];
      v3 = a1[1];
      ((unsigned int *)a0)[0x14] = __aeabi_idiv((uint4)v3 + (uint4)v2 * 0x100,10,a2,(uint4)v3,a3);
      v2 = a1[4];
      v3 = a1[3];
      ((unsigned int *)a0)[0x13] = __aeabi_idiv((uint4)v3 + (uint4)v2 * 0x100,10);
      return;
    default:
      return;
    case 9:
      ((uint4 *)a0)[0xc] = (uint4)a1[1];
      ((uint4 *)a0)[0x4b] = (uint4)a1[2];
      ((uint4 *)a0)[0x4c] = (uint4)a1[3];
      return;
    case 10:
      ((int4 *)a0)[0xb] = (int4)((uint4)a1[1] + (uint4)a1[2] * 0x100) >> 2;
      return;
    case 0xb:
      v2 = a1[2];
      v3 = a1[1];
      ((unsigned int *)a0)[0x18] = __aeabi_idiv((uint4)v3 + (uint4)v2 * 0x100,100,a2,(uint4)v3,a3);
      return;
    
  }
  do {
    a1 = &a1[1];
    ((uint4 *)a0)[0x32] = (uint4)*a1;
    a0 = &((char *)a0)[4];
    v4 -= 1;
  } while (v4);
  return;
}


// Function: CCanMZD_Rzc::DealIStopInfo @ 0x1accbc
void CCanMZD_Rzc::DealIStopInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(unsigned int *)(a0 + 0x10dc) = 1;
  *(uint4 *)(a0 + 0x10e0) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10e4) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10e8) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10ec) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10f0) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10f4) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x10f8) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x10fc) = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1100) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1104) = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  *(uint4 *)(a0 + 0x1108) = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x110c) = (uint4)a1[0xc] + (uint4)a1[0xb] * 0x100;
  return;
}


// Function: CCanMZD_Rzc::DealAmpInfo @ 0x1acd32
void CCanMZD_Rzc::DealAmpInfo(int4 a0,char *a1)
{
  *(char *)(a0 + 0x1110) = 1;
  *(char *)(a0 + 0x1111) = 1;
  *(char *)(a0 + 0x1112) = *a1;
  *(char *)(a0 + 0x1113) = a1[1];
  *(char *)(a0 + 0x1114) = a1[2];
  *(char *)(a0 + 0x1115) = a1[3];
  *(char *)(a0 + 0x1116) = a1[4];
  *(char *)(a0 + 0x1117) = a1[5];
  *(uint1 *)(a0 + 0x1118) = (uint1)a1[6] >> 7;
  *(uint1 *)(a0 + 0x1119) = (uint1)(((uint4)(uint1)a1[6] << 0x19) >> 0x1f);
  return;
}


// Function: CCanMZD_Rzc::DealAudioInfo @ 0x1acd66
void CCanMZD_Rzc::DealAudioInfo(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3))
    return;
  *(char *)(a0 + 0x111a) = 1;
  *(char *)(a0 + 0x111b) = 1;
  *(uint1 *)(a0 + 0x111c) = *a1 >> 7;
  *(uint1 *)(a0 + 0x111d) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x111e) = *a1 & 0x3f;
  v1 = a1[1];
  if (*(uint1 *)(a0 + 0x111f) != v1) {
    *(uint1 *)(a0 + 0x111f) = v1;
    _ZN4CCan7GotoWinEi(a0,0xd1,v1,a0 + 0x1100,a3);
  }
  *(uint1 *)(a0 + 0x1120) = a1[2] >> 7;
  return;
}


// Function: CCanMZD_Rzc::DealRadioInfo @ 0x1acdc6
void CCanMZD_Rzc::DealRadioInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1124) = 1;
  *(char *)(a0 + 0x1125) = 1;
  *(uint4 *)(a0 + 0x1128) = (uint4)*a1;
  *(uint4 *)(a0 + 0x112c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1130) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanMZD_Rzc::DealRadioList @ 0x1acde8
void CCanMZD_Rzc::DealRadioList(int4 a0,uint1 *a1)
{
  uint4 v1; // r3
  uint4 v2; // r4
  
  *(char *)(a0 + 0x1134) = 1;
  *(char *)(a0 + 0x1135) = 1;
  v2 = *a1;
  *(uint4 *)(a0 + 0x1138) = v2;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x113c) = v1;
  if (v2) { // branch-flip
    if ((v2 == 1) && (v1 - 1 <= 0x1d))
      *(uint4 *)(a0 + (v1 + 0x460) * 4 + 0x34) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  }
  else if (v1 - 1 <= 0x1d) {
    *(uint4 *)(a0 + (v1 + 0x440) * 4 + 0x3c) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
    return;
  }
  return;
}


// Function: CCanMZD_Rzc::DealSafeSet @ 0x1ace3a
void CCanMZD_Rzc::DealSafeSet(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1230) = 1;
  *(char *)(a0 + 0x1231) = 1;
  *(uint1 *)(a0 + 0x1232) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1233) = (uint1)(((uint4)*a1 << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x1234) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x1235) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1e);
  *(uint1 *)(a0 + 0x1236) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1237) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x1238) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x1239) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x123a) = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x123b) = a1[3] >> 7;
  *(uint1 *)(a0 + 0x123c) = (uint1)(((uint4)a1[3] << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x123d) = a1[4] >> 5;
  *(uint1 *)(a0 + 0x123e) = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x123f) = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1240) = a1[4] & 3;
  *(uint1 *)(a0 + 0x1241) = a1[5] >> 7;
  *(uint1 *)(a0 + 0x1242) = a1[5] >> 5;
  *(uint1 *)(a0 + 0x1243) = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x1244) = a1[6] >> 7;
  *(uint1 *)(a0 + 0x1245) = (uint1)(((uint4)a1[6] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1246) = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1247) = a1[7] >> 7;
  *(uint1 *)(a0 + 0x1248) = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1249) = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1d);
  *(uint1 *)(a0 + 0x124a) = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x1251) = a1[7] & 3;
  *(uint1 *)(a0 + 0x124b) = a1[8] >> 7;
  *(uint1 *)(a0 + 0x124c) = (uint1)(((uint4)a1[8] << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x124d) = (uint1)(((uint4)a1[8] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x1252) = (uint1)(((uint4)a1[8] << 0x1d) >> 0x1e);
  *(uint1 *)(a0 + 0x124e) = a1[9] >> 7;
  *(uint1 *)(a0 + 0x124f) = (uint1)(((uint4)a1[9] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x1250) = (uint1)(((uint4)a1[9] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x1253) = a1[10] >> 6;
  *(uint1 *)(a0 + 0x1254) = (uint1)(((uint4)a1[10] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x1255) = a1[0xb] >> 5;
  *(uint1 *)(a0 + 0x1256) = a1[0xc] >> 6;
  *(uint1 *)(a0 + 0x1257) = a1[0xd] >> 6;
  return;
}


// Function: CCanMZD_Rzc::DealTouchInfo @ 0x1acf8e
void CCanMZD_Rzc::DealTouchInfo(int4 a0,uint1 *a1) // return-dupe
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)
    return;
  *(char *)(a0 + 0x1288) = 1;
  *(char *)(a0 + 0x1289) = 1;
  *(uint4 *)(a0 + 0x128c) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x1290) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  if (!memcmp((void *)(a0 + 0x12bc),a1,4))
    return;
  memcpy((void *)(a0 + 0x12bc),a1,4);
  _ZN4CCan7GotoWinEi(a0,0xde); // tail-call
  return;
}


// Function: CCanMZD_Rzc::DealServiceInfo2 @ 0x1acfe2
void CCanMZD_Rzc::DealServiceInfo2(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1294) = 1;
  *(char *)(a0 + 0x1295) = 1;
  *(uint4 *)(a0 + 0x1298) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x129c) = *a1 & 0x7f;
  *(uint4 *)(a0 + 0x12a0) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x12a4) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x12a8) = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x12ac) = (uint4)(a1[6] >> 7);
  *(uint4 *)(a0 + 0x12b0) = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanMZD_Rzc::Start @ 0x1ad040
unsigned int CCanMZD_Rzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN11CCanMZD_Rzc5QueryEh(a0,0xa1);
  return 0;
}


// Function: CCanMZD_Rzc::DealPanKey @ 0x1ad168
void CCanMZD_Rzc::DealPanKey(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  unsigned int v1;
  
  switch(a1) {
    case 2:
      if (!a2)
        return;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
        v1 = 0x81;
        _ZN11CCanMZD_Rzc8AudioSetEhh(a0,3,v1,a3); // return-dupe, tail-call
        return;
      }
      v1 = 0x10002;
      break;
    case 3:
      if (!a2)
        return;
      v1 = 1;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
        _ZN11CCanMZD_Rzc8AudioSetEhh(a0,3,v1,a3);
        return;
      }
      v1 = 0x10001;
      break;
    default:
      if (a2 != 1)
        return;
      switch(a1) {
        case 1:
          v1 = 0x1001b;
          break;
        default:
          return;
        case 4:
          v1 = 0x10012;
          break;
        case 5:
          v1 = 0x10047;
          break;
        case 6:
          v1 = 0x10023;
          break;
        case 7:
          v1 = 0x1002d;
          break;
        case 8:
          v1 = 0x10055;
          break;
        case 9:
          v1 = 0x10049;
          break;
        case 10:
          v1 = 0x10048;
          break;
        case 0xb:
        case 0x10:
          v1 = 0x10043;
          break;
        case 0xc:
        case 0x11:
          v1 = 0x10044;
          break;
        case 0xf:
          v1 = 0x1002c;
        
      }
      break;
    case 0xd:
      v1 = 0x1005a;
      goto label_1ad18a;
    case 0xe:
      v1 = 0x10059;
label_1ad18a:
      if (!a2)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMZD_Rzc::DealSWKey @ 0x1ad278
void CCanMZD_Rzc::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe x4
{
  unsigned int v1;
  int4 v2;
  
  if (a2 != 1) {
    v2 = a1;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v2);
      return;
    }
    if (a2 != 2)
      return;
    v1 = 3;
    if (a1 == 1) {
      _ZN11CCanMZD_Rzc8AudioSetEhh(a0,v1); // return-dupe, tail-call
      return;
    }
    if (a1 != 2)
      return;
label_1ad2a2:
    v1 = 3;
    _ZN11CCanMZD_Rzc8AudioSetEhh(a0,v1);
    return;
  }
  switch(a1) {
    case 1:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
        v1 = 0x10001;
        break;
      }
      v1 = 3;
      _ZN11CCanMZD_Rzc8AudioSetEhh(a0,v1);
      return;
    case 2:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
        v1 = 0x10002;
        break;
      }
      goto label_1ad2a2;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
        v1 = 2;
        _ZN11CCanMZD_Rzc8AudioSetEhh(a0,v1);
        return;
      }
      v1 = 0x10000;
      break;
    case 6:
      v1 = 0x10005;
      break;
    default:
      return;
    case 10:
      v1 = 0x10004;
      break;
    case 0x10:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) || (_ZN4CCan9GetBtInfoEv(a0), ((uint1 *)a0)[0xbd0] <= 1)) {
        v1 = 0x10054;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 9:
    case 0x15:
      v1 = 0x10003;
      break;
    case 0x11:
      v1 = 0x10034;
      break;
    case 0x12:
      v1 = 0x10047;
      break;
    case 0x13:
      v1 = 0x1001b;
      break;
    case 0x14:
      v1 = 0x10023;
      break;
    case 0x16:
      v1 = 0x10012;
      break;
    case 0x17:
      v1 = 0x10059;
      break;
    case 0x18:
      v1 = 0x1005a;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanMZD_Rzc::HandleCanCmd @ 0x1ad3c4
unsigned int CCanMZD_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x41) { // branch-flip
    if (0x42 <= v1) { // branch-flip
      if (v1 != 0x70) { // branch-flip
        if (0x71 <= v1) { // branch-flip
          if (v1 != 0x73) { // branch-flip
            if (0x74 <= v1) { // branch-flip
              if (v1 != 0x7d) { // branch-flip
                if (v1 != 0x7f) { // branch-flip
                  if (v1 == 0x74)
                    _ZN11CCanMZD_Rzc11DealSafeSetEPh(a0,v2);
                }
                else {
                  _ZN11CCanMZD_Rzc7DealVerEPh(a0,v2,0x7f);
                }
              }
              else {
                _ZN11CCanMZD_Rzc11DealCarInfoEPh();
              }
            }
            else if (v1 != 0x71) { // branch-flip
              if (v1 == 0x72)
                _ZN11CCanMZD_Rzc13DealRadioInfoEPh(a0,v2);
            }
            else {
              _ZN11CCanMZD_Rzc13DealAudioInfoEPh();
            }
          }
          else {
            _ZN11CCanMZD_Rzc13DealRadioListEPh(a0,v2);
          }
        }
        else if (v1 != 0x52) { // branch-flip
          if (0x53 <= v1) { // branch-flip
            if (v1 != 0x61) { // branch-flip
              if (v1 != 0x62) { // branch-flip
                if (v1 == 0x60)
                  _ZN11CCanMZD_Rzc9DealCdStaEPh(a0,v2,0x60);
              }
              else {
                _ZN11CCanMZD_Rzc9DealCdID3EPhh(a0,v2,(uint1)((char *)a1)[2]);
              }
            }
            else {
              _ZN11CCanMZD_Rzc14DealCdPlayInfoEPh(a0,v2,0x61);
            }
          }
          else if (v1 != 0x50) { // branch-flip
            if (v1 == 0x51)
              _ZN11CCanMZD_Rzc14DealMinOilInfoEPh(a0,v2);
          }
          else {
            _ZN11CCanMZD_Rzc13DealAveOilHisEPh(a0,v2);
          }
        }
        else {
          _ZN11CCanMZD_Rzc13DealIStopInfoEPh(a0,v2);
        }
      }
      else {
        _ZN11CCanMZD_Rzc11DealAmpInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x26) { // branch-flip
      if (0x27 <= v1) { // branch-flip
        if (v1 != 0x29) { // branch-flip
          if (0x2a <= v1) { // branch-flip
            if (v1 != 0x31) { // branch-flip
              if (v1 != 0x40) { // branch-flip
                if (v1 == 0x30)
                  _ZN11CCanMZD_Rzc19DealNextServiceInfoEPh(a0,v2);
              }
              else {
                _ZN11CCanMZD_Rzc12DealJsxsInfoEPh(a0,v2);
              }
            }
            else {
              _ZN11CCanMZD_Rzc16DealServiceInfo2EPh(a0,v2);
            }
          }
          else if (v1 != 0x27) { // branch-flip
            if (v1 == 0x28)
              _ZN11CCanMZD_Rzc12DealBaseInfoEPh(a0,v2);
          }
          else {
            _ZN11CCanMZD_Rzc16DealTpmsTimeInfoEPh(a0,v2);
          }
        }
        else {
          _ZN11CCanMZD_Rzc7DealEPSEPh();
        }
      }
      else if (v1 != 0x23) { // branch-flip
        if (0x24 <= v1) { // branch-flip
          if (v1 != 0x24) { // branch-flip
            if (v1 == 0x25)
              _ZN11CCanMZD_Rzc13DealTouchInfoEPh();
          }
          else {
            _ZN11CCanMZD_Rzc13DealForeRadarEPh(a0,v2,0x24);
          }
        }
        else if (v1 != 0x21) { // branch-flip
          if (v1 == 0x22)
            _ZN11CCanMZD_Rzc10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN11CCanMZD_Rzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else {
        _ZN11CCanMZD_Rzc9DealRadarEPh(a0,v2,0x23);
      }
    }
    else {
      _ZN11CCanMZD_Rzc12DealTpmsInfoEPh(a0,v2);
    }
  }
  else {
    _ZN11CCanMZD_Rzc11DealSetInfoEPh(a0,v2,a1,0x41,a3);
  }
  return 0;
}

