// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSubaruForesterXbs::CCanSubaruForesterXbs @ 0x1e1680
unsigned int * CCanSubaruForesterXbs::CCanSubaruForesterXbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2511b0;
  _ZN4CCan10SetCanTypeEj(a0,0x17b);
  a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  memset(&a0[0x3cb],0,0x186);
  a0[0x3c8] = 0;
  *(unsigned short *)&a0[0x3ca] = 0;
  a0[0x3c9] = 0;
  ((char *)a0)[0xf2a] = 0;
  ((char *)a0)[0xf2b] = 0;
  return a0;
}


// Function: CCanSubaruForesterXbs::Stop @ 0x1e162a
unsigned int CCanSubaruForesterXbs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanSubaruForesterXbs::Start @ 0x1e1634
unsigned int CCanSubaruForesterXbs::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSubaruForesterXbs::~CCanSubaruForesterXbs @ 0x1e1650
unsigned int * CCanSubaruForesterXbs::~CCanSubaruForesterXbs(unsigned int *a0)
{
  *a0 = 0x2511b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSubaruForesterXbs::~CCanSubaruForesterXbs @ 0x1e166c
unsigned int CCanSubaruForesterXbs::~CCanSubaruForesterXbs(unsigned int a0)
{
  _ZN21CCanSubaruForesterXbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSubaruForesterXbs::Deal_Ver @ 0x1e16d4
void CCanSubaruForesterXbs::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 9);
  return;
}


// Function: CCanSubaruForesterXbs::HandleCanCmd @ 0x1e1702
unsigned int CCanSubaruForesterXbs::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != 'q')
    return 0;
  _ZN21CCanSubaruForesterXbs8Deal_VerEPh(a0,(int4)a1 + 3,a2,0x71,a3);
  return 0;
}


// Function: CCanSubaruForesterXbs::SendVol @ 0x1e1714
void CCanSubaruForesterXbs::SendVol(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint1 v1; // r0
  unsigned int v2; // stack - 0x14
  unsigned long long v3;
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v2 = a1;
  v5 = a2;
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3c6] + 800U)
    return;
  a0[0x3c6] = (uint4)v3;
  v1 = _Z10Can_GetVolv((int4)((uint8)v3 >> 0x20));
  v2._3_1_ = v1 & 0x7f;
  if (_Z13Can_IsVolShowv())
    v2._3_1_ |= 0x80;
  (**(code **)(*a0 + 0x2c))(a0,0x86,(int4)&v2 + 3,1,v4);
  return;
}


// Function: CCanSubaruForesterXbs::HexToBcd @ 0x1e175c
int4 CCanSubaruForesterXbs::HexToBcd(unsigned int a0,uint4 a1)
{
  int4 v1; // r0
  
  v1 = 0;
  for (; 9999 < a1; a1 = a1 - 10000) {
    v1 += 0x10000;
  }
  for (; 999 < a1; a1 = a1 - 1000) {
    v1 += 0x1000;
  }
  for (; 99 < a1; a1 = a1 - 100) {
    v1 += 0x100;
  }
  for (; 9 < a1; a1 = a1 - 10) {
    v1 += 0x10;
  }
  return v1 + a1;
}


// Function: CCanSubaruForesterXbs::SendHostInfo @ 0x1e17a0
void CCanSubaruForesterXbs::SendHostInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  char v3; // stack - 0xe8
  uint1 v4 [204]; // stack - 0xe0
  char v5; // stack - 0xe7
  uint1 v6; // stack - 0xe6
  char v7; // stack - 0xe5
  char v8; // stack - 0xe4
  char v9; // stack - 0xe3
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3c7] + 800U) goto label_1e18be;
  a0[0x3c7] = v2;
  memset(&v3,0,7);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v3 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = (4 <= *(uint1 *)&a0[0x32a]) ? 3 : 1; // branch-flip
      v2 = _ZN21CCanSubaruForesterXbs8HexToBcdEm(a0,a0[0x32b]);
      v8 = (char)v2;
      v6 = ((uint1 *)a0)[0xca9] & 0xf | (uint1)(v2 >> 0xc) & 0xf0;
      v7 = (char)(v2 >> 8);
      break;
    case 2:
      v3 = 2;
      v5 = 5;
      goto label_1e183a;
    case 3:
    case 4:
      v3 = 8;
      v5 = 4;
label_1e183a:
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
        v7 = (char)*(unsigned short *)&a0[0x1f0];
        v6 = (uint1)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
        v9 = (char)((unsigned short *)a0)[0x3e1];
        v8 = (char)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
      }
      break;
    case 5:
      v3 = 9;
      v5 = 2;
      break;
    default:
      v3 = 7;
    
  }
  memset(v4,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v4);
  if (2 <= v4[0]) {
    memset(&v3,0,7);
    v3 = 9;
    v5 = 1;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,6);
label_1e18be:
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSubaruForesterXbs::SendID3 @ 0x1e18d4
unsigned int CCanSubaruForesterXbs::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  char v2;
  uint4 v3; // r2
  char v4 [68];
  char v5; // stack - 0x64
  char v6 [70];
  char v7; // stack - 0x63
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(&v5,0,0x46);
  memset(v4,0,0x44);
  memset(&v5,0xff,0x46);
  memset(v4,0xff,0x44);
  v5 = 2;
  if (a1) { // branch-flip
    v2 = 2;
    if (a1 != 1) {
      if (a1 != 2) goto label_1e192a;
      v2 = 3;
    }
  }
  else {
    v2 = 1;
  }
  v7 = v2;
label_1e192a:
  v3 = _Z6ucslenPKt(a2) << 1;
  if (v3) {
    if (0x1f <= v3)
      v3 = 0x1f;
    memcpy(v6,a2,v3);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc1,&v5,0x21);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanSubaruForesterXbs::SendID3Info @ 0x1e1968
unsigned int CCanSubaruForesterXbs::SendID3Info(void *a0)
{
  uint4 v1; // r0
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5; // r2
  char v6 [130];
  char v7 [130];
  char v8 [136];
  unsigned long long v9;
  
  v5 = v6;
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x3c8] != v1) {
    ((int4 *)a0)[0x3c8] = v1;
    ((char *)a0)[0xf2b] = 0;
    ((char *)a0)[0xf2a] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v9 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v9,(int4)((uint8)v9 >> 0x20));
  if (v2 < ((int4 *)a0)[0x3c9] + 300U)
    return 0;
  ((uint4 *)a0)[0x3c9] = v2;
  memset(v6,0,0x186);
  memset(v6,0,0x186);
  (*((code **)a0)[0x2d1])(v6);
  if ((memcmp((void *)((int4)a0 + 0xf2c),v6,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x794])) {
    memcpy((void *)((int4)a0 + 0xf2c),v6,0x186);
    ((char *)a0)[0xf2a] = 0;
    ((char *)a0)[0xf2b] = 0;
    ((unsigned short *)a0)[0x794] = ((unsigned short *)a0)[0x3e0];
  }
  if (4 <= ((uint1 *)a0)[0xf2a])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0xf2b],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN21CCanSubaruForesterXbs7SendID3EhPKt(a0,2,v8);
      ((char *)a0)[0xf2a] = ((char *)a0)[0xf2a] + '\x01';
      goto label_1e1a50;
    }
    v4 = 0;
  }
  else {
    v5 = v7;
    v4 = 1;
  }
  _ZN21CCanSubaruForesterXbs7SendID3EhPKt(a0,(uint1)v4,v5);
label_1e1a50:
  ((char *)a0)[0xf2b] = ((char *)a0)[0xf2b] + '\x01';
  return 1;
}


// Function: CCanSubaruForesterXbs::SendSourceInfo @ 0x1e1a64
unsigned int CCanSubaruForesterXbs::SendSourceInfo(unsigned int a0)
{
  _ZN21CCanSubaruForesterXbs12SendHostInfoEv(a0);
  _ZN21CCanSubaruForesterXbs7SendVolEv(a0);
  _ZN21CCanSubaruForesterXbs11SendID3InfoEv(a0);
  return 0;
}

