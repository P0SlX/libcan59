// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CArmInfo::CArmInfo @ 0x12f746
void CArmInfo::CArmInfo(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[5] = a1;
  return;
}


// Function: CArmInfo::~CArmInfo @ 0x12f74a
void CArmInfo::~CArmInfo(void)
{
  return;
}


// Function: CArmInfo::GetInfo @ 0x12f74c
unsigned int CArmInfo::GetInfo(char *a0)
{
  int4 *v1;
  unsigned long long v10;
  uint1 v11; // stack - 0x267
  uint1 v12; // stack - 0x266
  uint1 v13; // stack - 0x265
  uint1 v14; // stack - 0x264
  uint1 v15; // stack - 0x263
  uint1 v16; // stack - 0x261
  char v17; // stack - 0x25f
  unsigned short v18; // stack - 0x25c
  int4 v19; // stack - 0x234
  unsigned int v2;
  char v20; // stack - 0x230
  char v21; // stack - 0x22f
  uint1 v22; // stack - 0x22e
  int4 v23; // stack - 0x220
  int4 v24; // stack - 0x21c
  char v25; // stack - 0xf8
  int4 v26; // stack - 0x14
  unsigned int v3; // r1
  uint1 v4; // r3
  char v5; // stack - 0x268
  char v6; // stack - 0x260
  char v7 [12]; // stack - 0x240
  char v8 [68];
  uint1 v9 [204]; // stack - 0x208
  
  v1 = dat_252818;
  v26 = *dat_252818;
  v2 = 0;
  if (!a0) goto label_12f8b6;
  memset(a0,0,10);
  *a0 = _Z17Can_GetModeDirectv();
  memset(&v6,0,0x20);
  memset(v7,0,0x38);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _Z16Can_GetRadioInfoR12CanRadioInfo(&v6);
      a0[4] = v6;
      a0[5] = v17;
      a0[2] = (char)v18;
      a0[3] = (char)((uint2)v18 >> 8);
      break;
    case 2:
    case 3:
    case 4:
      _Z16Can_GetMediaInfoR13Can_MediaInfo(v7);
      if (v7[0]) {
        a0[2] = (char)v7._8_2_;
        a0[3] = SUB21(v7._8_2_,1);
label_12f7f2:
        a0[4] = v20;
        a0[5] = v21;
        a0[6] = v22;
        if (v23)
          a0[6] = v22 | 0x80;
      }
      goto label_12f80e;
    case 9:
    case 0x10:
      _Z16Can_GetMediaInfoR13Can_MediaInfo(v7);
      if (v7[0]) {
        a0[2] = (char)v7._8_2_;
        a0[3] = SUB21(v7._8_2_,1);
        if (v19) goto label_12f7f2;
      }
label_12f80e:
      if (v24)
        a0[5] = a0[5] | 0x80;
    
  }
  a0[1] = _Z10Can_GetVolv();
  v10 = _Z13Can_IsVolShowv(v3);
  if ((int4)v10)
    a0[1] = a0[1] | 0x80;
  if (_Z13Gan_IsVolMutev((int4)((uint8)v10 >> 0x20)))
    a0[1] = a0[1] | 0x40;
  _Z14Can_GetRdsInfoR7CAN_Rds(&v5);
  v4 = a0[7] & 0xfe | v15 & 1;
  a0[7] = v4;
  a0[7] = v4 & 0xfd | (v14 & 1) << 1;
  if (v5) {
    v4 = a0[7] & 0xfb | (v16 & 1) << 2;
    a0[7] = v4;
    v4 = v4 & 0xf7 | (v13 & 1) << 3;
    a0[7] = v4;
    a0[7] = v4 & 0xef | (v12 & 1) << 4;
    a0[7] = a0[7] | (v11 & 3) << 5;
  }
  memset(v8,0,0x128);
  _Z15Can_GetNaviInfoR12Can_NaviInfo(v8);
  a0[8] = v25;
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  v2 = 1;
  a0[9] = v9[0] & 7;
label_12f8b6:
  if (v26 != *v1)
    __stack_chk_fail(); // no-return
  return v2;
}


// Function: CArmInfo::SendSourceInfo @ 0x12f8cc
unsigned int CArmInfo::SendSourceInfo(unsigned int a0)
{
  _ZN8CArmInfo7GetInfoEP11ArmModeInfo(a0);
  _Z15Can_SendArmInfoPv(a0);
  return 0;
}


// Function: CArmInfo::ArmInfoFunc @ 0x12f8e0
unsigned int CArmInfo::ArmInfoFunc(void *a0,int4 a1) // return-dupe
{
  int4 v1; // r3
  unsigned int v2; // r3
  uint4 v3; // r3
  
  if ((dat_25addc != a1) && ((dat_25addc = a1, !a1 || (a1 == 2))))
    ((int4 *)a0)[7] = a1;
  v1 = ((int4 *)a0)[7];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1) goto label_12f924;
      ((unsigned int *)a0)[6] = 0;
      v2 = 1;
    }
    else {
      v2 = 3;
    }
    ((unsigned int *)a0)[7] = v2;
  }
  else {
    v3 = ((int4 *)a0)[6] + 1;
    ((uint4 *)a0)[6] = v3;
    if (((uint4 *)a0)[5] < v3) {
      ((unsigned int *)a0)[6] = 0;
      _ZN8CArmInfo14SendSourceInfoEv(a0);
    }
  }
label_12f924:
  if (a1 == 2)
    return 0xff;
  return 1;
}

