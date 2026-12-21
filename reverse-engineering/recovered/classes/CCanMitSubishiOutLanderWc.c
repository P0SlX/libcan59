// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMitSubishiOutLanderWc::PcCmd @ 0x1c226c
void CCanMitSubishiOutLanderWc::PcCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x1b,a1,a2,a3);
  return;
}


// Function: CCanMitSubishiOutLanderWc::Query @ 0x1c2224
void CCanMitSubishiOutLanderWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanMitSubishiOutLanderWc::CCanMitSubishiOutLanderWc @ 0x1c194c
unsigned int * CCanMitSubishiOutLanderWc::CCanMitSubishiOutLanderWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24f650;
  _ZN4CCan10SetCanTypeEj(a0,0x130);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3ce] = 0;
  memset((void *)((int4)a0 + 0xf39),0,8);
  memset(&a0[0x3c8],0,0x18);
  a0[0x3d1] = 0;
  a0[0x3d2] = 0;
  *(char *)&a0[0x436] = 0;
  ((char *)a0)[0x10d9] = 0;
  ((unsigned short *)a0)[0x86d] = 0;
  a0[0x437] = 0;
  a0[0x435] = 0;
  return a0;
}


// Function: CCanMitSubishiOutLanderWc::AvmTouch @ 0x1c2290
void CCanMitSubishiOutLanderWc::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanMitSubishiOutLanderWc::AvmCmd @ 0x1c227e
void CCanMitSubishiOutLanderWc::AvmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanMitSubishiOutLanderWc::Stop @ 0x1c1918
unsigned int CCanMitSubishiOutLanderWc::Stop(void)
{
  return 0;
}


// Function: CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc @ 0x1c191c
unsigned int * CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc(unsigned int *a0)
{
  *a0 = 0x24f650;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc @ 0x1c1938
unsigned int CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc(unsigned int a0)
{
  _ZN25CCanMitSubishiOutLanderWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMitSubishiOutLanderWc::DealBaseInfo @ 0x1c19bc
void CCanMitSubishiOutLanderWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0xb)
    v3 = *(int4 *)(v4 * 4 + 0x245688);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bfc4;
  v2 = dat_25bfc4;
  if (((dat_25bfc4 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bfc4 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bfc4;
  }
  dat_25bfc4 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1c1a32;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1c1a32:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealDoorInfo @ 0x1c1a5c
void CCanMitSubishiOutLanderWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf38] != v1) {
    ((uint1 *)a0)[0xf38] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMitSubishiOutLanderWc::Temp2Str @ 0x1c1ab4
unsigned int CCanMitSubishiOutLanderWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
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
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanMitSubishiOutLanderWc::DealAC @ 0x1c1b28
void CCanMitSubishiOutLanderWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) {
    if (v1 != 5) {
      if (v1 != 6) { // branch-flip
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x73] = 1;
      }
      goto label_1c1bc4;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1c1bc4:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN25CCanMitSubishiOutLanderWc8Temp2StrEi(a0,0);
  _ZN25CCanMitSubishiOutLanderWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf39),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf39),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealRPM @ 0x1c1c18
void CCanMitSubishiOutLanderWc::DealRPM(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealPcInfo @ 0x1c1c34
void CCanMitSubishiOutLanderWc::DealPcInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((int4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[6] + ((uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100) * 0x100;
  ((int4 *)a0)[0x3cb] = (uint4)((uint1 *)a1)[8] + (uint4)((uint1 *)a1)[7] * 0x100;
  ((int4 *)a0)[0x3cc] = (uint4)((uint1 *)a1)[0xb] + ((uint4)((uint1 *)a1)[10] + (uint4)((uint1 *)a1)[9] * 0x100) * 0x100;
  ((int4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[0xd] + (uint4)((uint1 *)a1)[0xc] * 0x100;
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealCarInfo @ 0x1c1c7c
void CCanMitSubishiOutLanderWc::DealCarInfo(void *a0,void *a1) // return-dupe
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = ((uint1 *)a1)[2] & 1;
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[2] & 3) >> 1;
  v1 = -((int4)((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (!v1)
    return;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x19] = 0;
  return;
}


// Function: CCanMitSubishiOutLanderWc::CalcRadar @ 0x1c1ca6
char CCanMitSubishiOutLanderWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanMitSubishiOutLanderWc::DealRadar @ 0x1c1cb6
void CCanMitSubishiOutLanderWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN25CCanMitSubishiOutLanderWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealCarType @ 0x1c1d64
void CCanMitSubishiOutLanderWc::DealCarType(void)
{
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealMode @ 0x1c1d68
void CCanMitSubishiOutLanderWc::DealMode(unsigned int a0,char *a1)
{
  unsigned int v1; // r1
  
  switch(*a1) {
    case 0x20:
      v1 = 0x10020;
      break;
    case 0x21:
    case 0x22:
      v1 = 0x1001f;
      break;
    case 0x23:
      v1 = 0x10015;
      break;
    case 0x24:
      v1 = 0x10057;
      break;
    case 0x25:
      v1 = 0x10003;
      break;
    case 0x26:
      v1 = 0x10017;
      break;
    case 0x27:
      v1 = 0x10018;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMitSubishiOutLanderWc::DealVer @ 0x1c1db8
void CCanMitSubishiOutLanderWc::DealVer(void *a0,char *a1)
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


// Function: CCanMitSubishiOutLanderWc::HandleCanCmd @ 0x1c1df0
unsigned int CCanMitSubishiOutLanderWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x31) {
    _ZN25CCanMitSubishiOutLanderWc6DealACEPh(a0,v3,(uint4)v1,0x31,a3);
    return 1;
  }
  if (0x31 < v2) {
    if (v2 == 0x41) {
      _ZN25CCanMitSubishiOutLanderWc9DealRadarEPh(a0,v3,0x41);
      return 1;
    }
    if (0x41 < v2) {
      if (v2 == 0xe0) {
        _ZN25CCanMitSubishiOutLanderWc8DealModeEPh();
        return 1;
      }
      if (v2 != 0xf0)
        return 1;
      _ZN25CCanMitSubishiOutLanderWc7DealVerEPh(a0,v3,0xf0);
      return 1;
    }
    if (v2 == 0x32) {
      _ZN25CCanMitSubishiOutLanderWc7DealRPMEPh(a0,v3);
      return 1;
    }
    if (v2 != 0x34)
      return 1;
    _ZN25CCanMitSubishiOutLanderWc10DealPcInfoEPh(a0,v3);
    return 1;
  }
  if (v2 == 0x12) {
    _ZN25CCanMitSubishiOutLanderWc12DealDoorInfoEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x12) {
    if (v2 != 0x11)
      return 1;
    _ZN25CCanMitSubishiOutLanderWc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  if (v2 == 0x1a) {
    _ZN25CCanMitSubishiOutLanderWc11DealCarInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x26)
    return 1;
  _ZN25CCanMitSubishiOutLanderWc11DealCarTypeEPh();
  return 1;
}


// Function: CCanMitSubishiOutLanderWc::SendHostInfo @ 0x1c1e78
unsigned int CCanMitSubishiOutLanderWc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  float8 v10; // d7
  int4 v11; // stack - 0x1c
  uint4 v2; // r0
  char *v3; // r0
  int4 v4; // r0
  unsigned int v5; // r0
  code *v6; // r7
  char v7 [20]; // stack - 0xfc
  char v8 [204];
  char v9 [8];
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d2] + 800U <= v2) { // branch-flip
    v4 = 0;
    a0[0x3d2] = v2;
    do {
      v7[v4] = ' ';
      v4 += 1;
    } while (v4 != 0x14);
    memset(v8,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v8);
    if (*(char *)&a0[0x2f4] != '\x04') { // branch-flip
      memcpy(v9,&dat_2456b8,7);
      v4 = _Z13Can_GetUIModev();
      switch(v4) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v7[0] = v9[*(uint1 *)&a0[0x32a] & 7];
          v7[1] = 0x30;
          v7[2] = '0';
          if (((char *)a0)[0xca9])
            v7[2] = ((char *)a0)[0xca9] + '0';
          if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
            sprintf(&v7[4],"%d      ");
          else {
            if (10000 <= (uint4)a0[0x32b]) // branch-flip
              v3 = &v7[4];
            else {
              v3 = &v7[5];
            }
            v10 = (float8)(uint4)a0[0x32b] / 100.0;
            sprintf(v3,"%.1f    ",SUB84(v10,0),(int4)(((union { double from; unsigned long long to; }){ .from = v10 }).to >> 0x20));
          }
          break;
        case 2:
        case 3:
        case 4:
          v7[0] = '\a';
          if ((v4 != 2) && (v7[0] = '\r', v4 != 3))
            v7[0] = '\x0e';
          _ZN4CCan12GetMediaInfoEv(a0);
          if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
            sprintf(&v7[1],"%03d %02d%02d    ",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
          break;
        case 5:
          v7[0] = '\x17';
          break;
        default:
          v7[0] = '\f';
        
      }
      v6 = *(code **)(*a0 + 0x2c);
      v5 = 0xd;
    }
    else {
      v7[0] = '\n';
      v6 = *(code **)(*a0 + 0x2c);
      v5 = 0xe;
    }
    (*v6)(a0,0xd2,v7,v5);
    v5 = 1;
  }
  else {
    v5 = 0;
  }
  if (v11 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanMitSubishiOutLanderWc::SendID3 @ 0x1c2010
unsigned int CCanMitSubishiOutLanderWc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  char v2 [72];
  char v3 [72];
  int4 v4; // stack - 0x1c
  
  v1 = dat_252818;
  v4 = *dat_252818;
  memset(v2,0,0x46);
  memset(v3,0,0x46);
  memset(v2,0,0x46);
  memset(v3,0,0x46);
  memcpy(v3,a2,0x20);
  _Z8ucsncpyhPcPKtj(v2,a2,0x20);
  if (!a1)
    (**(code **)(*a0 + 0x2c))(a0,0xd4,v2,0x20);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanMitSubishiOutLanderWc::SendID3Info @ 0x1c2088
unsigned int CCanMitSubishiOutLanderWc::SendID3Info(void *a0)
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
  if (((int4 *)a0)[0x435] != v1) {
    ((int4 *)a0)[0x435] = v1;
    ((char *)a0)[0x10d8] = 0;
    ((char *)a0)[0x10d9] = 0;
  }
  if (4 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x437] + 300U)
    return 0;
  ((uint4 *)a0)[0x437] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf4c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x86d])) {
    memcpy((void *)((int4)a0 + 0xf4c),v7,0x186);
    ((char *)a0)[0x10d9] = 0;
    ((char *)a0)[0x10d8] = 0;
    ((unsigned short *)a0)[0x86d] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x10d9])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x10d8],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN25CCanMitSubishiOutLanderWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x10d9] = ((char *)a0)[0x10d9] + '\x01';
      goto label_1c216e;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN25CCanMitSubishiOutLanderWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_1c216e:
  ((char *)a0)[0x10d8] = ((char *)a0)[0x10d8] + '\x01';
  return 1;
}


// Function: CCanMitSubishiOutLanderWc::TimeSet @ 0x1c2184
void CCanMitSubishiOutLanderWc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2 [16];
  char v3 [5]; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1b
  char v6; // stack - 0x1a
  char v7; // stack - 0x19
  char v8; // stack - 0x18
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d1] + 800U <= (uint4)v4) {
    a0[0x3d1] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v5 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v3,10);
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanMitSubishiOutLanderWc::SendSourceInfo @ 0x1c220c
unsigned int CCanMitSubishiOutLanderWc::SendSourceInfo(unsigned int a0)
{
  _ZN25CCanMitSubishiOutLanderWc12SendHostInfoEv(a0);
  _ZN25CCanMitSubishiOutLanderWc11SendID3InfoEv(a0);
  _ZN25CCanMitSubishiOutLanderWc7TimeSetEv(a0);
  return 0;
}


// Function: CCanMitSubishiOutLanderWc::CarTypeSet @ 0x1c223a
void CCanMitSubishiOutLanderWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0x1a00);
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanMitSubishiOutLanderWc::Start @ 0x1c225c
unsigned int CCanMitSubishiOutLanderWc::Start(void)
{
  _ZN25CCanMitSubishiOutLanderWc10CarTypeSetEv();
  _Z5Sleepi(10);
  return 0;
}

