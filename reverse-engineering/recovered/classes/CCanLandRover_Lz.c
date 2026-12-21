// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandRover_Lz::Query @ 0x1d13ca
void CCanLandRover_Lz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanLandRover_Lz::CarSet @ 0x1d1400
void CCanLandRover_Lz::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanLandRover_Lz::TimeSet @ 0x1d1418
void CCanLandRover_Lz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,6);
  return;
}


// Function: CCanLandRover_Lz::CCanLandRover_Lz @ 0x1d0ce0
unsigned int * CCanLandRover_Lz::CCanLandRover_Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2503d0;
  _ZN4CCan10SetCanTypeEj(a0,0x155);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x3d4] = 0;
  *(char *)&a0[0x3d9] = 0;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x24);
  return a0;
}


// Function: CCanLandRover_Lz::DealFuleInfo @ 0x1d11a6
void CCanLandRover_Lz::DealFuleInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCanLandRover_Lz::DealSetInfo @ 0x1d11d6
void CCanLandRover_Lz::DealSetInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((char *)a0)[0xf2e] = *a1;
  ((uint1 *)a0)[0xf2f] = (uint1)a1[1] >> 7;
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf34] = a1[1] & 3;
  ((char *)a0)[0xf35] = a1[2];
  ((char *)a0)[0xf36] = a1[3];
  ((uint1 *)a0)[0xf37] = (uint1)a1[4] >> 4;
  ((uint1 *)a0)[0xf38] = a1[4] & 0xf;
  ((char *)a0)[0xf39] = a1[5];
  ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[6];
  ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[7];
  ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[8];
  ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[9];
  ((uint1 *)a0)[0xf4c] = (uint1)a1[10] >> 7;
  ((uint1 *)a0)[0xf4d] = (uint1)(((uint4)(uint1)a1[10] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf4e] = (uint1)(((uint4)(uint1)a1[10] << 0x1b) >> 0x1f);
  return;
}


// Function: CCanLandRover_Lz::DealMeterInfo @ 0x1d127e
void CCanLandRover_Lz::DealMeterInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  int4 v5; // r2
  int4 v6; // r3
  
  v5 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v5;
  v6 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v6;
  if ((v5) && (v6)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  v1 = a1[7];
  v2 = a1[8];
  v3 = a1[9];
  v4 = a1[10];
  ((unsigned int *)a0)[0x114] = 1;
  ((int4 *)a0)[0x16] = (uint4)v4 + ((uint4)v3 + ((uint4)v2 + (uint4)v1 * 0x100) * 0x100) * 0x100;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = (uint4)((uint1 *)a0)[0xf30];
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  if (a1[6])
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanLandRover_Lz::DealVer @ 0x1d1308
void CCanLandRover_Lz::DealVer(void *a0,char *a1)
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


// Function: CCanLandRover_Lz::HandleCanCmd @ 0x1d1340
unsigned int CCanLandRover_Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 10) {
    _ZN16CCanLandRover_Lz7DealEPSEPh(a0,(int4)a1 + 3,a2,10,a3);
    return 0;
  }
  if (v1 <= 10) {
    if (v1 != 4) { // branch-flip
      if (v1 <= 4) {
        if (v1 != 2)
          return 0;
        _ZN16CCanLandRover_Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 5) {
        if (v1 != 6)
          return 0;
        _ZN16CCanLandRover_Lz12DealDoorInfoEPh(a0,(int4)a1 + 3);
        return 0;
      }
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN16CCanLandRover_Lz9dealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 0;
  }
  if (v1 == 0x37) {
    _ZN16CCanLandRover_Lz12DealFuleInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x37) {
    if (v1 != 0x35)
      return 0;
    _ZN16CCanLandRover_Lz13DealMeterInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x38) {
    _ZN16CCanLandRover_Lz11DealSetInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN16CCanLandRover_Lz7DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanLandRover_Lz::Start @ 0x1d13de
unsigned int CCanLandRover_Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  _ZN16CCanLandRover_Lz5QueryEh(a0,0x38);
  _Z5Sleepi(0x32);
  return 0;
}


// Function: CCanLandRover_Lz::Stop @ 0x1d0caa
unsigned int CCanLandRover_Lz::Stop(void)
{
  return 0;
}


// Function: CCanLandRover_Lz::~CCanLandRover_Lz @ 0x1d0cb0
unsigned int * CCanLandRover_Lz::~CCanLandRover_Lz(unsigned int *a0)
{
  *a0 = 0x2503d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandRover_Lz::~CCanLandRover_Lz @ 0x1d0ccc
unsigned int CCanLandRover_Lz::~CCanLandRover_Lz(unsigned int a0)
{
  _ZN16CCanLandRover_LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandRover_Lz::DealKey @ 0x1d0d38
void CCanLandRover_Lz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 0x11:
label_1d0d9a:
      v1 = 0x10001;
      break;
    case 0x12:
label_1d0da0:
      v1 = 0x10002;
      break;
    case 0x13:
      v1 = 0x10059;
      break;
    case 0x14:
      v1 = 0x1005a;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1d0d9a;
        case 2:
          goto label_1d0da0;
        case 3:
          v1 = 0x10044;
          break;
        case 4:
          v1 = 0x10043;
          break;
        case 5:
          v1 = 0x10005;
          break;
        case 6:
          v1 = 0x10000;
          break;
        case 7:
        case 8:
          v1 = 0x10003;
          break;
        case 9:
          v1 = 0x10004;
          break;
        case 10:
          v1 = 0x1003f;
          break;
        case 0xb:
          v1 = 0x1003e;
          break;
        default:
          return;
        case 0xd:
          v1 = 0x10029;
          break;
        case 0x16:
          v1 = 0x1001b;
          break;
        case 0x17:
          v1 = 0x10055;
          break;
        case 0x18:
          v1 = 0x10014;
          break;
        case 0x19:
          v1 = 0x10054;
          break;
        case 0x1b:
          v1 = 0x10047;
          break;
        case 0x20:
          v1 = 0x10035;
          break;
        case 0x21:
          v1 = 0x1001c;
          break;
        case 0x22:
          v1 = 0x10019;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanLandRover_Lz::calcRadar @ 0x1d0e48
unsigned int CCanLandRover_Lz::calcRadar(unsigned int a0,unsigned int a1)
{
  return a1;
}


// Function: CCanLandRover_Lz::dealRadar @ 0x1d0e4c
void CCanLandRover_Lz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN16CCanLandRover_Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN16CCanLandRover_Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN16CCanLandRover_Lz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN16CCanLandRover_Lz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandRover_Lz::DealDoorInfo @ 0x1d0ea6
void CCanLandRover_Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf64];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf64] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRover_Lz::DealEPS @ 0x1d0f20
void CCanLandRover_Lz::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1e0;
  else {
    if (-0x1e0 <= ((int2 *)a0)[0x221]) goto label_1d0f70;
    v2 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1d0f70:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLandRover_Lz::SendSrc @ 0x1d0fa0
void CCanLandRover_Lz::SendSrc(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char *v10;
  char v11 [16];
  char v12 [16];
  char v13;
  unsigned long long v14;
  int4 v15; // stack - 0x2c
  uint4 v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r0
  char *v5; // r1
  unsigned int v6; // r1
  uint4 v7; // r3
  int4 *v8; // r4
  int4 v9; // r8
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3d4] + 400U) goto label_1d1146;
  a0[0x3d4] = v2;
  v8 = &a0[0x3d5];
  memset(v8,0,0x10);
  memset(v12,0,0x10);
  memset(v11,0,0x10);
  v14 = _Z13Can_IsVolShowv();
  v3 = (unsigned int)((uint8)v14 >> 0x20);
  if ((int4)v14) { // branch-flip
    v14 = _Z13Gan_IsVolMutev(v3);
    if ((int4)v14) {
      v5 = "MUTE";
      goto label_1d112c;
    }
    sprintf((char *)v8,"VOL %d",_Z10Can_GetVolv((int4)((uint8)v14 >> 0x20)));
  }
  else {
    switch(_Z13Can_GetUIModev(v3)) {
      case 1:
        memset(v12,0,0x10);
        memset(v11,0,0x10);
        _ZN4CCan12GetRadioInfoEv(a0);
        _Z22Can_GetRadioCurFreqStrPc(v12);
        v10 = &v13;
        for (v9 = 0; v9 < (int4)strlen(v12); v9 = v9 + 1) {
          if (v10[1] == '.')
            v10[3] = 0;
          v10 = &v10[1];
          v11[v9] = *v10;
        }
        v2 = *(uint1 *)&a0[0x32a];
        if (v2 <= 3) {
          v9 = a0[0x32b];
          v3 = __aeabi_idiv(v9,100);
          __aeabi_uidivmod(v9,100);
          v4 = __aeabi_idiv(v6,10);
          sprintf((char *)v8,"%s%d.%d",*(unsigned int *)(v2 * 4 + 0x24854c),v3,v4);
          goto label_1d1132;
        }
        v5 = "%s%d";
        v2 = *(uint4 *)(v2 * 4 + 0x24854c);
        v7 = a0[0x32b];
label_1d10f2:
        sprintf((char *)v8,v5,v2,v7);
        goto label_1d1132;
      case 2:
      case 3:
      case 4:
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1f1]) {
          v2 = ((uint1 *)a0)[0x7c9];
          v7 = ((uint1 *)a0)[0x7ca];
          v5 = "%02d:%02d";
          goto label_1d10f2;
        }
        v5 = "00:00";
        break;
      case 5:
        v5 = "A2DP";
        break;
      case 6:
        v5 = "TV";
        break;
      case 7:
        v5 = "AUX";
        break;
      case 8:
        v5 = "AV-IN";
        break;
      case 9:
        v5 = "IPOD";
        break;
      case 10:
        v5 = "TV";
        break;
      case 0xb:
        v5 = "DVR";
        break;
      default:
        v5 = "AUX";
      
    }
label_1d112c:
    strcpy((char *)v8,v5);
  }
label_1d1132:
  v2 = strlen((char *)v8);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v8,v2);
label_1d1146:
  if (v15 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanLandRover_Lz::SendSourceInfo @ 0x1d119c
unsigned int CCanLandRover_Lz::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanLandRover_Lz7SendSrcEv(a0);
  return 0;
}

