// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLieBaoWc::CCanLieBaoWc @ 0x1a2a28
unsigned int * CCanLieBaoWc::CCanLieBaoWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24ddf0;
  _ZN4CCan10SetCanTypeEj(a0,0xea);
  a0[0x109] = 1;
  return a0;
}


// Function: CCanLieBaoWc::Start @ 0x1a29ee
unsigned int CCanLieBaoWc::Start(void)
{
  return 0;
}


// Function: CCanLieBaoWc::Stop @ 0x1a29f2
unsigned int CCanLieBaoWc::Stop(void)
{
  return 0;
}


// Function: CCanLieBaoWc::~CCanLieBaoWc @ 0x1a29f8
unsigned int * CCanLieBaoWc::~CCanLieBaoWc(unsigned int *a0)
{
  *a0 = 0x24ddf0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanLieBaoWc::~CCanLieBaoWc @ 0x1a2a14
unsigned int CCanLieBaoWc::~CCanLieBaoWc(unsigned int a0)
{
  _ZN12CCanLieBaoWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLieBaoWc::CalcRadar @ 0x1a2a50
char CCanLieBaoWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (0 <= a1 << 0x18) {
    v1 = __aeabi_idiv(a1 * 10,0x7f,a2,a1 << 0x18,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanLieBaoWc::DealBaseInfo @ 0x1a2a6e
void CCanLieBaoWc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc0] = _ZN12CCanLieBaoWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanLieBaoWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanLieBaoWc9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[9];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanLieBaoWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLieBaoWc::DealAC @ 0x1a2ad0
void CCanLieBaoWc::DealAC(void *a0,void *a1)
{
  uint4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((0 <= (int4)((uint4)((uint1 *)a1)[6] << 0x18)) || (v1 = ((uint1 *)a1)[6] & 0x7f, 0x65 <= v1 - 10))
    v2 = -1000;
  else {
    v2 = (v1 - 0x28) * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanLieBaoWc::DealVer @ 0x1a2b14
void CCanLieBaoWc::DealVer(void *a0,char *a1)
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
  } while (v2 != 0x11);
  return;
}


// Function: CCanLieBaoWc::HandleCanCmd @ 0x1a2b42
unsigned int CCanLieBaoWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 's') {
    _ZN12CCanLieBaoWc6DealACEPh(a0,v2,a2,0x73,a3);
    return 0;
  }
  if (v1 != '\xf0') {
    if (v1 != 'r')
      return 0;
    _ZN12CCanLieBaoWc12DealBaseInfoEPh(a0,v2,0x72);
    return 0;
  }
  _ZN12CCanLieBaoWc7DealVerEPh(a0,v2,0xf0);
  return 0;
}


// Function: CCanLieBaoWc::SendHostInfo @ 0x1a2b6c
unsigned int CCanLieBaoWc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  int4 v3; // r0
  int4 v4; // r3
  char v5 [8];
  char v6 [28]; // stack - 0x104
  uint1 v7 [8]; // stack - 0xe8
  char v8 [196];
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bf14 + 600 <= v2) {
    dat_25bf14 = v2;
    memcpy(v5,&dat_244bb0,7);
    v3 = _Z13Can_GetUIModev();
    memset(v7,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v7);
    v2 = strlen(v8);
    v4 = 0;
    do {
      v6[v4] = 0x20;
      v4 += 1;
    } while (v4 != 0x1a);
    if ((!v2 || v7[0] <= 1) || (v6[0] = 10, 0xd <= v2)) {
      switch(v3) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v6[0] = v5[*(uint1 *)&a0[0x32a] & 7];
          break;
        case 2:
        case 3:
        case 4:
          v6[0] = 0xd;
          if ((v3 != 3) && (v6[0] = 7, v3 == 4))
            v6[0] = 0xe;
          break;
        default:
          v6[0] = 0xc;
          break;
        case 6:
        case 10:
          v6[0] = 8;
          break;
        case 9:
          v6[0] = 0xb;
        
      }
    }
    (**(code **)(*a0 + 0x2c))(a0,0xd2,v6,0xd);
  }
  if (v9 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanLieBaoWc::SendSourceInfo @ 0x1a2c5c
unsigned int CCanLieBaoWc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanLieBaoWc12SendHostInfoEv(a0);
  return 0;
}

