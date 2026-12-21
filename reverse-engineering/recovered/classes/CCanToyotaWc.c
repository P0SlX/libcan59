// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaWc::CarSet @ 0x170e82
void CCanToyotaWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanToyotaWc::AmpSet @ 0x170e98
void CCanToyotaWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanToyotaWc::CameraSet @ 0x170eaa
void CCanToyotaWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xfa,a1,a2,a3,a1);
  return;
}


// Function: CCanToyotaWc::TouchCmd @ 0x171058
void CCanToyotaWc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  uint4 v2; // stack - 0xc
  
  v2 = CONCAT31((undefined3)((uint4)a1 >> 8),(char)a3) & 0xffff00ff;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanToyotaWc::AirCmd @ 0x171086
void CCanToyotaWc::AirCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanToyotaWc::LangSet @ 0x171098
void CCanToyotaWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanToyotaWc::SrcCmd @ 0x1710aa
void CCanToyotaWc::SrcCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf3,a1,a2,a3);
  return;
}


// Function: CCanToyotaWc::CCanToyotaWc @ 0x16f9a4
unsigned int * CCanToyotaWc::CCanToyotaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24bc90;
  _ZN4CCan10SetCanTypeEj(a0,0x90);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x1c);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x45d] = 0;
  memset(&a0[0x3c8],0,0x24);
  memset(&a0[0x3d1],0,0x24);
  memset(&a0[0x3da],0,0x84);
  memset(&a0[0x3fb],0,0x30);
  memset(&a0[0x407],0,0x80);
  memset(&a0[0x427],0,0x28);
  memset((void *)((int4)a0 + 0x1175),0,8);
  memset((void *)((int4)a0 + 0x117d),0,8);
  memset((void *)((int4)a0 + 0x1186),0,0x186);
  memset(&a0[0x431],0,0x3c);
  ((char *)a0)[0x1333] = 0;
  *(char *)&a0[0x4cd] = 0;
  memset(&a0[0x440],0,0x4c);
  memset(&a0[0x453],0,0x28);
  *(char *)&a0[0x4c4] = 0;
  ((char *)a0)[0x1311] = 0;
  ((unsigned short *)a0)[0x989] = 0;
  a0[0x4c5] = 0;
  a0[0x4c6] = 0;
  a0[0x4c7] = 0;
  *(char *)&a0[0x4c8] = 0;
  ((char *)a0)[0x1331] = 0;
  ((char *)a0)[0x1332] = 0;
  return a0;
}


// Function: CCanToyotaWc::SendBtInfo @ 0x170d8c
unsigned int CCanToyotaWc::SendBtInfo(int4 *a0,unsigned int a1)
{
  char v1;
  uint1 v10 [3]; // stack - 0x110
  uint1 v11 [7]; // stack - 0xe8
  char v12 [196];
  char v13;
  char v14 [37];
  int4 v15; // stack - 0x1c
  int4 *v2;
  uint4 v3; // r0
  unsigned int v4; // r0
  char *v5;
  uint1 v6; // r2
  char *v7; // r2
  char *v8;
  uint4 v9; // r3
  
  v2 = dat_252818;
  v15 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < a0[0x4c7] + 300U) {
    v4 = 0;
    goto label_170e50;
  }
  a0[0x4c7] = v3;
  memset(v10,0,0x28);
  memset(v10,0,0x28);
  memset(v11,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v11);
  v3 = strlen(v12);
  v6 = 6;
  if (v11[0]) { // branch-flip
    if (v11[0] == 1) {
      v6 = 7;
      goto label_170de8;
    }
    v6 = 1;
    if ((v11[0] == 2) || (v6 = 2, v11[0] == 3)) goto label_170de8;
    if (v11[0] == 4)
      v10[0] = v11[0];
  }
  else {
label_170de8:
    v10[0] = v6;
  }
  if ((v3 && 2 <= v11[0]) && (v3 <= 0xc)) {
    v5 = &v13;
    v9 = 0;
    v8 = v14;
    while (v7 = &v8[2], v9 != v3) {
      v5 = &v5[1];
      v1 = *v5;
      v8[1] = 0;
      *v8 = v1;
      v9 += 1;
      v8 = v7;
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcd,v10,0x1b);
  v4 = 1;
label_170e50:
  if (v15 == *v2)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaWc::SendSourceInfo @ 0x170e64
unsigned int CCanToyotaWc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanToyotaWc11SendSrcInfoEv(a0);
  _ZN12CCanToyotaWc11SendID3InfoEv(a0);
  _ZN12CCanToyotaWc10SendBtInfoEv(a0);
  _ZN12CCanToyotaWc10CalcKeyCntEv(a0);
  return 0;
}


// Function: CCanToyotaWc::DealCarType @ 0x170ec0
void CCanToyotaWc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = 0x9d;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
    v2 = 0x90;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
      v2 = 0x98;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
        v2 = 0x92;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
          v2 = 0x93;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
            v2 = 0x9e;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
              v2 = 0x9f;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
                v2 = 0xa0;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
                  v2 = 0xa1;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
                    v2 = 0xa2;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                      v2 = 0xb0;
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1c) {
                        v2 = 0xf0;
                        if (0xf <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) {
                          v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
                          v3 = CONCAT31(v3._1_3_,v1 + '\x94');
                          v3._0_2_ = CONCAT11(1,(char)v3); // return-dupe
                          (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  v3._0_2_ = CONCAT11(1,(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanToyotaWc::Start @ 0x170f7c
unsigned int CCanToyotaWc::Start(int4 *a0)
{
  int4 *v1;
  unsigned int v2; // r1
  unsigned int v3; // r0
  int4 v4; // r3
  char v5 [16]; // stack - 0x2c
  unsigned long long v6;
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  if (((((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 5)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 9)) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 10 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x17)))) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0x18 || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0x19 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x1a))))))
    _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,0xff,1,1,1,1,1);
  _ZN12CCanToyotaWc11DealCarTypeEv(a0);
  v4 = 0;
  do {
    v5[v4] = ' ';
    v4 += 1;
  } while (v4 != 0x10);
  v5[0] = ' ';
  v6 = _Z13Gan_IsVolMutev(v2);
  if ((int4)v6) // branch-flip
    v3 = 0;
  else {
    v3 = _Z10Can_GetVolv((int4)((uint8)v6 >> 0x20));
  }
  sprintf(&v5[1],"%d",v3);
  (**(code **)(*a0 + 0x2c))(a0,0x91,v5,0xd);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanToyotaWc::Stop @ 0x16f96a
unsigned int CCanToyotaWc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanToyotaWc::~CCanToyotaWc @ 0x16f974
unsigned int * CCanToyotaWc::~CCanToyotaWc(unsigned int *a0)
{
  *a0 = 0x24bc90;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanToyotaWc::~CCanToyotaWc @ 0x16f990
unsigned int CCanToyotaWc::~CCanToyotaWc(unsigned int a0)
{
  _ZN12CCanToyotaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaWc::CalcKeyCnt @ 0x16fab8
void CCanToyotaWc::CalcKeyCnt(int4 a0)
{
  unsigned int v1; // r1
  uint1 v2; // r2
  
  if (((uint1)(*(char *)(a0 + 0x1331) - 1U) <= 0xfd) && (v2 = *(char *)(a0 + 0x1331) + 1, *(uint1 *)(a0 + 0x1331) = v2, 4 <= v2)) {
    *(char *)(a0 + 0x1331) = 0xff;
    if (*(char *)(a0 + 0x1332) != '\b') { // branch-flip
      if (*(char *)(a0 + 0x1332) != '\t')
        return;
      v1 = 0x1003e;
    }
    else {
      v1 = 0x1003f;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaWc::DealBaseInfo @ 0x16fafc
void CCanToyotaWc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r0
  unsigned int v3; // r1
  uint4 v4; // r1
  char v5; // r2
  int2 v6;
  int4 v7; // r6
  unsigned long long v8;
  
  v2 = *a1 >> 7;
  if (dat_25bd50 != v2) {
    dat_25bd50 = v2;
    v2 = _Z11Can_MuteSeth(v2 != 0);
  }
  switch(a1[2]) {
    case 1:
      v7 = 0x10001;
      break;
    case 2:
      v7 = 0x10002;
      break;
    case 3:
      v7 = 0x10000;
      break;
    case 4:
      v7 = 0x10054;
      break;
    case 5:
      v7 = 0x10003;
      break;
    case 6:
      v7 = 0x10004;
      break;
    default:
      goto label_16fb56;
    case 8:
      v5 = 8;
      goto label_16fb52;
    case 9:
      v5 = 9;
label_16fb52:
      ((char *)a0)[0x1332] = v5;
label_16fb56:
      v7 = 0;
      break;
    case 0xc:
      v7 = 0x10005;
      break;
    case 0xd:
      v7 = 0x1003f;
      break;
    case 0xe:
      v7 = 0x1003e;
      break;
    case 0xf:
      v7 = 0x1002c;
      break;
    case 0x10:
      v7 = 0x10023;
    
  }
  if (dat_25bd54 == a1[3]) goto label_16fc00;
  dat_25bd54 = (uint4)a1[3];
  v2 = _ZN4CCan10SwStudyingEii(a0,a1[2]);
  if (v2) {
    ((char *)a0)[0x1331] = 0;
    ((char *)a0)[0x1332] = 0;
    goto label_16fc00;
  }
  if ((((char *)a0)[0x1332]) && (a1[3] == 1))
    ((char *)a0)[0x1331] = 1;
  if (!a1[3]) {
    if ((uint1)(((char *)a0)[0x1331] - 1U) <= 0xfd) {
      if (((char *)a0)[0x1332] != '\b') { // branch-flip
        if (((char *)a0)[0x1332] != '\t') goto label_16fbe2;
        v3 = 0x10044;
      }
      else {
        v3 = 0x10043;
      }
      v2 = _ZN4CCan15HandleKeyDirectEi(a0,v3);
    }
label_16fbe2:
    ((char *)a0)[0x1331] = 0;
    ((char *)a0)[0x1332] = 0;
  }
  if ((v7) && (a1[3] == 1))
    v2 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
label_16fc00:
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = a1[4] >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  v4 = ((uint1 *)a0)[0x1174];
  if (v4 != (a1[4] & 0xfc)) {
    ((char *)a0)[0x1174] = (char)(a1[4] & 0xfc);
    v8 = _ZN4CCan7GotoWinEi(a0,0x80);
    v4 = (uint4)((uint8)v8 >> 0x20);
    v2 = (uint4)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v4);
  v1 = a1[7];
  ((uint1 *)a0)[0x443] = a1[6];
  ((uint1 *)a0)[0x442] = v1;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v6 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v6;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanToyotaWc::DealPanKey @ 0x16fd00
void CCanToyotaWc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  int4 v1; // r3
  uint4 v2; // r4
  
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x60)
    v1 = *(int4 *)(v2 * 4 + 0x242c58);
  if (dat_25bd58 == a1)
    return;
  if (!v1 || a2 != 1) {
    dat_25bd58 = a1;
    return;
  }
  dat_25bd58 = a1;
  if (v1 != 0x10069) {
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanToyotaWc::DealEcdKey @ 0x16fd5c
void CCanToyotaWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1333);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_16fd84;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_16fd84:
    *(char *)(a0 + 0x1333) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x1334);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_16fda2;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_16fda2:
  *(char *)(a0 + 0x1334) = (char)a2;
  return;
}


// Function: CCanToyotaWc::DealYhPage0 @ 0x16fdb4
void CCanToyotaWc::DealYhPage0(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cc] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3cd] = (uint4)CONCAT11(a1[6],a1[7]);
  ((uint4 *)a0)[0x3ce] = (uint4)CONCAT11(a1[8],a1[9]);
  ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[10];
  ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[0xb];
  return;
}


// Function: CCanToyotaWc::DealYhPage1 @ 0x16fe08
void CCanToyotaWc::DealYhPage1(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3d4] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3d5] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3d6] = (uint4)CONCAT11(a1[6],a1[7]);
  ((uint4 *)a0)[0x3d7] = (uint4)CONCAT11(a1[8],a1[9]);
  ((uint4 *)a0)[0x3d8] = (uint4)CONCAT11(a1[10],a1[0xb]);
  ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[0xc];
  return;
}


// Function: CCanToyotaWc::DealYhPage2 @ 0x16fe62
void CCanToyotaWc::DealYhPage2(void *a0,uint1 *a1)
{
  void *v1;
  int4 v2;
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  v1 = a0;
  v2 = 0;
  do {
    v3 = v2 + 2;
    ((uint4 *)v1)[0x3dc] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
    v1 = &((char *)v1)[4];
    v2 = v3;
  } while (v3 != 0x3c);
  ((uint4 *)a0)[0x3fa] = (uint4)a1[0x3c];
  return;
}


// Function: CCanToyotaWc::DealHybrid @ 0x16fe92
void CCanToyotaWc::DealHybrid(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fb] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fd] = *a1 & 0xf;
  ((uint4 *)a0)[0x3fe] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ff] = a1[1] & 1;
  ((uint4 *)a0)[0x400] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x401] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x402] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x403] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x404] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x405] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x406] = (uint4)(a1[1] >> 7);
  return;
}


// Function: CCanToyotaWc::CalcRadar @ 0x16fef4
char CCanToyotaWc::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  uint4 v1; // r5
  
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 10) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)) {
    v1 = a1 - 1U & 0xff;
    if (4 <= v1)
      return 0;
    return *(char *)(v1 + 0x242de1);
  }
  v1 = a1 - 1U & 0xff;
  if (5 <= v1)
    return 0;
  return *(char *)(v1 + 0x242ddc);
}


// Function: CCanToyotaWc::DealRadar @ 0x16ff4c
void CCanToyotaWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc2] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 10) {
      v1 = a1[2];
      ((unsigned int *)a0)[0xc2] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    }
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xbb] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN12CCanToyotaWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaWc::DealCarSet @ 0x170018
void CCanToyotaWc::DealCarSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x101c) = 1;
  *(unsigned int *)(a0 + 0x1020) = 1;
  *(uint4 *)(a0 + 0x1024) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1028) = (*a1 & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x102c) = (*a1 & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1030) = *a1 & 3;
  *(uint4 *)(a0 + 0x1034) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1038) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x103c) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1040) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1044) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1048) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x104c) = a1[1] & 1;
  *(uint4 *)(a0 + 0x1050) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1054) = (a1[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1058) = (a1[2] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x105c) = (a1[2] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x106c) = (a1[2] & 0xf) >> 1;
  *(uint4 *)(a0 + 0x1070) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1060) = (a1[3] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x1064) = (a1[3] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x1068) = a1[3] & 7;
  *(uint4 *)(a0 + 0x1074) = (uint4)(a1[4] >> 5);
  *(uint4 *)(a0 + 0x1078) = (a1[4] & 0x1f) >> 2;
  *(uint4 *)(a0 + 0x107c) = a1[4] & 3;
  *(uint4 *)(a0 + 0x1080) = a1[5] & 7;
  *(uint4 *)(a0 + 0x1084) = (uint4)(a1[6] >> 6);
  *(uint4 *)(a0 + 0x1088) = (a1[6] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x108c) = (a1[6] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1090) = (a1[6] & 7) >> 2;
  *(uint4 *)(a0 + 0x1094) = (uint4)(a1[7] >> 4);
  *(uint4 *)(a0 + 0x1098) = a1[7] & 0xf;
  return;
}


// Function: CCanToyotaWc::DealAmpInfo @ 0x17011a
void CCanToyotaWc::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x109c) = 1;
  *(unsigned int *)(a0 + 0x10a0) = 1;
  *(uint4 *)(a0 + 0x10a4) = (uint4)*a1;
  *(uint4 *)(a0 + 0x10a8) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x10ac) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x10b0) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x10b4) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x10b8) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x10bc) = (a1[6] & 3) >> 1;
  *(uint4 *)(a0 + 0x10c0) = a1[6] & 1;
  return;
}


// Function: CCanToyotaWc::Temp2Str @ 0x170158
unsigned int CCanToyotaWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        v4 = (float8)(int8)v3 * 0.5 - 40.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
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


// Function: CCanToyotaWc::DealAC @ 0x1701d8
void CCanToyotaWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0xa0] = (*a1 & 0x3f) >> 5;
  *a1 = *a1 & 0xdf;
  v2 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0x8f] = (*v2 & 0x1f) >> 4;
  *v2 = *v2 & 0xef;
  v1 = *((uint1 **)a0)[0x246];
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x66] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  a1[1] = a1[1] & 0x7f;
  v2 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[99] = (*v2 & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (*v2 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*v2 & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (*v2 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*v2 & 7) >> 2;
  ((uint4 *)a0)[0x6d] = (*v2 & 3) >> 1;
  ((uint4 *)a0)[0x65] = *v2 & 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanToyotaWc8Temp2StrEi(a0,0);
  _ZN12CCanToyotaWc8Temp2StrEi(a0,1);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 0xf;
  v1 = a1[5];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) {
      if (v1 != 3) goto label_1702fc;
      ((unsigned int *)a0)[0xa4] = 1;
    }
    ((unsigned int *)a0)[0xa3] = 1;
  }
  else {
    ((unsigned int *)a0)[0xa4] = 1;
  }
label_1702fc:
  a1[5] = 0;
  ((uint4 *)a0)[0xa1] = a1[6] & 0xf;
  a1[6] = 0;
  ((uint4 *)a0)[0x90] = (uint4)a1[7];
  a1[7] = 0;
  _ZN12CCanToyotaWc8Temp2StrEi(a0,2);
  if (!memcmp((void *)((int4)a0 + 0x1175),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1175),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanToyotaWc::Temp2Str2 @ 0x170344
unsigned int CCanToyotaWc::Temp2Str2(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) { // branch-flip
        v1 = &((char *)a0)[0x2a8];
        v3 = ((int4 *)a0)[0xa9];
      }
      else {
        v1 = &((char *)a0)[0x244];
        v3 = ((int4 *)a0)[0x90];
      }
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanToyotaWc::DealAC2 @ 0x1703bc
void CCanToyotaWc::DealAC2(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  uint1 *v3; // r2
  uint4 v4; // r3
  int4 v5; // r3
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8))
    return;
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  *a1 = *a1 & 0x7f;
  v3 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0x62] = (*v3 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*v3 & 0x3f) >> 5;
  ((uint4 *)a0)[0x8f] = (*v3 & 0x1f) >> 4;
  *v3 = *v3 & 0xef;
  v3 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0x66] = (*v3 & 0xf) >> 3;
  ((uint4 *)a0)[0x8a] = (*v3 & 7) >> 2;
  v1 = *v3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x8b] = (v1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  a1[1] = a1[1] & 0x7f;
  v3 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[99] = (*v3 & 0x7f) >> 6;
  ((uint4 *)a0)[0xa8] = (*v3 & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (*v3 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*v3 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*v3 & 7) >> 2;
  ((uint4 *)a0)[0x6d] = (*v3 & 3) >> 1;
  ((uint4 *)a0)[0x9a] = *v3 & 1;
  *v3 = *v3 & 0xfe;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0xa0] = (uint4)(a1[2] >> 7);
  a1[2] = a1[2] & 0x7f;
  v3 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0xa7] = (*v3 & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (*v3 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*v3 & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x9b] = (a1[3] & 0x3f) >> 4;
  ((unsigned int *)a0)[0x95] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  switch(a1[4]) {
    case 1:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 3:
      goto label_1703f6;
    case 5:
      goto label_1703f2;
    case 6:
      goto label_1703e8;
    case 0xc:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1703f6;
    case 0xd:
      ((unsigned int *)a0)[0x6f] = 1;
label_1703e8:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 0xe:
      ((unsigned int *)a0)[0x6f] = 1;
label_1703f2:
      ((unsigned int *)a0)[0x73] = 1;
label_1703f6:
      ((unsigned int *)a0)[0x74] = 1;
    
  }
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN12CCanToyotaWc9Temp2Str2Ei(a0,0);
  _ZN12CCanToyotaWc9Temp2Str2Ei(a0,1);
  ((unsigned int *)a0)[0xa4] = 0;
  ((unsigned int *)a0)[0xa3] = 0;
  v1 = a1[8];
  if (v1 != 2) {
    if (v1 != 3) {
      if (v1 == 1)
        ((unsigned int *)a0)[0xa4] = 1;
      goto label_17044a;
    }
    ((unsigned int *)a0)[0xa4] = 1;
  }
  ((unsigned int *)a0)[0xa3] = 1;
label_17044a:
  ((uint4 *)a0)[0xa1] = a1[9] & 0xf;
  a1[9] = 0;
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  a1[10] = 0;
  _ZN12CCanToyotaWc9Temp2Str2Ei(a0,2);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v4 = a1[0xb];
  v2 = 1 - v4;
  ((uint4 *)a0)[0x116] = v4;
  if (2 <= v4)
    v2 = 0;
  if (v4 == 0xff)
    v2 |= 1;
  if (v2) // branch-flip
    v5 = -1000;
  else {
    v5 = v4 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v5;
  if (memcmp((void *)((int4)a0 + 0x1175),a1,8)) {
    memcpy((void *)((int4)a0 + 0x1175),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaWc::DealAC3 @ 0x170650
void CCanToyotaWc::DealAC3(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8))
    return;
  ((unsigned int *)a0)[0xa5] = 0;
  ((unsigned int *)a0)[0x61] = 1;
  ((unsigned int *)a0)[0x98] = 0;
  ((unsigned int *)a0)[0x97] = 0;
  v2 = *a1;
  switch((uint4)v2 - 1) {
    case 0:
      ((unsigned int *)a0)[0xa5] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x97] = 1;
      goto label_170674;
    case 2:
label_170674:
      ((unsigned int *)a0)[0x98] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x97] = 1;
    
  }
  v1 = a1[1];
  ((uint4 *)a0)[0xa9] = (uint4)v1;
  _ZN12CCanToyotaWc9Temp2Str2Ei(a0,3,(uint4)v2 - 1,(uint4)v1,a3);
  ((uint4 *)a0)[0xb1] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0xb0] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0xaf] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0xae] = a1[2] & 3;
  return;
}


// Function: CCanToyotaWc::DealVer @ 0x1706f8
void CCanToyotaWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanToyotaWc::DealSpeedInfo @ 0x170730
void CCanToyotaWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  return;
}


// Function: CCanToyotaWc::DealTPMS @ 0x17074c
void CCanToyotaWc::DealTPMS(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r4
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x431] = 1;
  ((unsigned int *)a0)[0x432] = 1;
  ((uint4 *)a0)[0x433] = (uint4)(*a1 >> 7);
  v1 = *a1;
  v2 = (v1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x434] = v2;
  ((int4 *)a0)[0x435] = (uint4)a1[2] + (uint4)a1[7];
  ((int4 *)a0)[0x436] = (uint4)a1[3] + (uint4)a1[8];
  ((int4 *)a0)[0x437] = (uint4)a1[4] + (uint4)a1[9];
  ((int4 *)a0)[0x438] = (uint4)a1[5] + (uint4)a1[10];
  ((int4 *)a0)[0x439] = (uint4)a1[6] + (uint4)a1[0xb];
  if (((*(uint1 *)((int4)a0 + 0x1320) != v2) && (*(uint1 *)((int4)a0 + 0x1320) = (uint1)(((uint4)v1 << 0x19) >> 0x1f), v2)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaWc::DealSrc @ 0x1707b4
void CCanToyotaWc::DealSrc(unsigned int a0,char *a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(*a1) {
    case 0x20:
      v1 = 0x10020;
      break;
    case 0x21:
      v1 = 0x1001f;
      break;
    case 0x22:
      v1 = 0x10018;
      break;
    case 0x23:
      v1 = 0x10003;
      break;
    default:
      return;
    case 0x25:
      v1 = 0x10055;
      break;
    case 0x26:
      v1 = 0x10015;
      break;
    case 0x27:
      v1 = 0x10017;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanToyotaWc::DealBtState @ 0x170804
void CCanToyotaWc::DealBtState(unsigned int a0,char *a1)
{
  char v1;
  unsigned int v2; // r1
  
  v1 = *a1;
  if ((v1 != '\x02') && (v1 != '\x05')) {
    if (v1 != '\x01')
      return;
    v2 = 0x10003;
  }
  else {
    v2 = 0x10004;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanToyotaWc::BcdToDec @ 0x170828
uint4 CCanToyotaWc::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanToyotaWc::DealCdcInfo @ 0x170842
void CCanToyotaWc::DealCdcInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x440] = 1;
  ((unsigned int *)a0)[0x441] = 1;
  ((uint4 *)a0)[0x442] = (uint4)(*a1 >> 4);
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x448] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x447] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x446] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x445] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x444] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x443] = a1[1] & 1;
  v1 = a1[3];
  ((unsigned int *)a0)[0x449] = _ZN12CCanToyotaWc8BcdToDecEh(a0,v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0x44a] = _ZN12CCanToyotaWc8BcdToDecEh(a0,v1);
  v1 = a1[5];
  ((unsigned int *)a0)[1099] = _ZN12CCanToyotaWc8BcdToDecEh(a0,v1);
  ((uint1 **)a0)[0x246] = &a1[6];
  ((uint4 *)a0)[0x44c] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x44d] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x44e] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x44f] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x450] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x451] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x452] = (uint4)a1[7];
  return;
}


// Function: CCanToyotaWc::DealId3Info @ 0x1708ee
void CCanToyotaWc::DealId3Info(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  memset((void *)(a0 + 0x114c),0,0x28);
  *(unsigned int *)(a0 + 0x114c) = 1;
  *(unsigned int *)(a0 + 0x1150) = 1;
  _Z8ucsncpyhPcPKtj(a0 + 0x1154,a1,0x10,a3); // tail-call
  return;
}


// Function: CCanToyotaWc::DealLightInfo @ 0x170918
void CCanToyotaWc::DealLightInfo(void *a0,void *a1) // return-dupe
{
  ((int4 *)a0)[0x246] = (int4)a1 + 1;
  ((uint4 *)a0)[0x1a] = (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x22] = (((uint1 *)a1)[1] & 0xf) >> 3;
  if (((int4 *)a0)[0x3bf] <= 2)
    return;
  ((unsigned int *)a0)[0x431] = 1;
  ((unsigned int *)a0)[0x432] = 1;
  ((unsigned int *)a0)[0x43a] = 1;
  ((uint4 *)a0)[0x43b] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0x43c] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0x43d] = (uint4)((uint1 *)a1)[4];
  ((uint4 *)a0)[0x43e] = (uint4)((uint1 *)a1)[5];
  return;
}


// Function: CCanToyotaWc::HandleCanCmd @ 0x17095c
unsigned int CCanToyotaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x37) { // branch-flip
    if (0x38 <= v1) { // branch-flip
      if (v1 != 0x86) { // branch-flip
        if (0x87 <= v1) { // branch-flip
          if (v1 != 0xc5) { // branch-flip
            if (0xc6 <= v1) { // branch-flip
              if (v1 != 0xe0) { // branch-flip
                if (v1 == 0xf0)
                  _ZN12CCanToyotaWc7DealVerEPh(a0,v2,0xf0);
              }
              else {
                _ZN12CCanToyotaWc7DealSrcEPh();
              }
            }
            else if (v1 != 0xa6) { // branch-flip
              if (v1 == 0xa8)
                _ZN12CCanToyotaWc11DealId3InfoEPh(a0,v2,0xa8);
            }
            else {
              _ZN12CCanToyotaWc11DealAmpInfoEPh(a0,v2);
            }
          }
          else {
            _ZN12CCanToyotaWc11DealBtStateEPh(a0,v2);
          }
        }
        else if (v1 != 0x48) { // branch-flip
          if (0x49 <= v1) { // branch-flip
            if (v1 != 0x62) { // branch-flip
              if (v1 == 0x82)
                _ZN12CCanToyotaWc6DealACEPh(a0,v2);
            }
            else {
              _ZN12CCanToyotaWc10DealCarSetEPh(a0,v2);
            }
          }
          else if (v1 == 0x41)
            _ZN12CCanToyotaWc9DealRadarEPh(a0,v2,0x41);
        }
        else {
          _ZN12CCanToyotaWc8DealTPMSEPh(a0,v2,0x48);
        }
      }
      else {
        _ZN12CCanToyotaWc11DealCdcInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x18) { // branch-flip
      if (0x19 <= v1) { // branch-flip
        if (v1 != 0x22) { // branch-flip
          if (0x23 <= v1) { // branch-flip
            if (v1 != 0x31) { // branch-flip
              if (v1 == 0x32)
                _ZN12CCanToyotaWc13DealSpeedInfoEPh(a0,v2);
            }
            else {
              _ZN12CCanToyotaWc7DealAC2EPh(a0,v2);
            }
          }
          else if (v1 != 0x1f) { // branch-flip
            if (v1 == 0x21)
              _ZN12CCanToyotaWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
          }
          else {
            _ZN12CCanToyotaWc10DealHybridEPh(a0,v2);
          }
        }
        else {
          _ZN12CCanToyotaWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
        }
      }
      else if (v1 != 0x13) { // branch-flip
        if (0x14 <= v1) { // branch-flip
          if (v1 != 0x16) { // branch-flip
            if (v1 == 0x17)
              _ZN12CCanToyotaWc11DealYhPage2EPh(a0,v2);
          }
          else {
            _ZN12CCanToyotaWc11DealYhPage1EPh(a0,v2);
          }
        }
        else if (v1 == 0x11)
          _ZN12CCanToyotaWc12DealBaseInfoEPh(a0,v2);
      }
      else {
        _ZN12CCanToyotaWc11DealYhPage0EPh(a0,v2);
      }
    }
    else {
      _ZN12CCanToyotaWc13DealLightInfoEPh(a0,v2);
    }
  }
  else {
    _ZN12CCanToyotaWc7DealAC3EPh(a0,v2,a1,0x37,a3);
  }
  return 1;
}


// Function: CCanToyotaWc::SendSrcInfo @ 0x170a68
unsigned int CCanToyotaWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r0
  int4 v5; // r0
  char v6 [8];
  char v7 [20]; // stack - 0x30
  unsigned long long v8;
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x4c6] + 800U) {
    v3 = 0;
    goto label_170bec;
  }
  a0[0x4c6] = v2;
  v5 = 0;
  do {
    v7[v5] = ' ';
    v5 += 1;
  } while (v5 != 0x14);
  memcpy(v6,&dat_242de5,7);
  v8 = _Z13Can_IsVolShowv();
  v3 = (unsigned int)((uint8)v8 >> 0x20);
  if ((int4)v8) { // branch-flip
    v7[0] = ' ';
    v8 = _Z13Gan_IsVolMutev(v3);
    v4 = &v7[1];
    if ((int4)v8) // branch-flip
      v2 = 0;
    else {
      v2 = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
    }
label_170b6e:
    sprintf(v4,"%d",v2);
  }
  else {
    v5 = _Z13Can_GetUIModev(v3);
    switch(v5) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v7[0] = v6[*(uint1 *)&a0[0x32a] & 7];
        v7[1] = 0x30;
        if (((char *)a0)[0xca9])
          v7[2] = ((char *)a0)[0xca9] + '0';
        v2 = a0[0x32b];
        if (3 < *(uint1 *)&a0[0x32a]) {
          if (1000 <= v2) // branch-flip
            v4 = &v7[9];
          else {
            v4 = &v7[10];
          }
          goto label_170b6e;
        }
        if (10000 <= v2) // branch-flip
          v4 = "%.1f";
        else {
          v4 = "0%.1f";
        }
        sprintf(&v7[8],v4,SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        goto label_170bba;
      case 2:
      case 3:
      case 4:
        v7[0] = '\r';
        if ((v5 != 3) && (v7[0] = '\a', v5 == 4))
          v7[0] = '\x0e';
        break;
      default:
        v7[0] = '\f';
        break;
      case 6:
      case 10:
        v7[0] = '\b';
        break;
      case 9:
        v7[0] = '\v';
      
    }
    strcpy(&v7[1],"            ");
  }
label_170bba:
  if (memcmp((void *)((int4)a0 + 0x1321),v7,0xd)) {
    memcpy((void *)((int4)a0 + 0x1321),v7,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0x91,v7,0xd);
  }
  v3 = 1;
label_170bec:
  if (v9 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaWc::SendID3 @ 0x170c38
unsigned int CCanToyotaWc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  unsigned int v1; // r1
  code *v2; // r4
  char v3 [80];
  
  memset(v3,0,0x50);
  memset(v3,0,0x50);
  _Z7ucsncpyPtPKtj(v3,a2,0x10);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2)
        return 0;
      v1 = 0x94;
      v2 = *(code **)(*a0 + 0x2c);
    }
    else {
      v1 = 0x93;
      v2 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    v1 = 0x92;
    v2 = *(code **)(*a0 + 0x2c);
  }
  (*v2)(a0,v1,v3,0x20);
  return 0;
}


// Function: CCanToyotaWc::SendID3Info @ 0x170c92
unsigned int CCanToyotaWc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [132];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x4c3] != v1) {
    ((int4 *)a0)[0x4c3] = v1;
    ((char *)a0)[0x1310] = 0;
    ((char *)a0)[0x1311] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x4c5] + 300U)
    return 0;
  ((uint4 *)a0)[0x4c5] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x1186),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x989])) {
    memcpy((void *)((int4)a0 + 0x1186),v7,0x186);
    ((char *)a0)[0x1311] = 0;
    ((char *)a0)[0x1310] = 0;
    ((unsigned short *)a0)[0x989] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1311])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1310],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN12CCanToyotaWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x1311] = ((char *)a0)[0x1311] + '\x01';
      goto label_170d78;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN12CCanToyotaWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_170d78:
  ((char *)a0)[0x1310] = ((char *)a0)[0x1310] + '\x01';
  return 1;
}

