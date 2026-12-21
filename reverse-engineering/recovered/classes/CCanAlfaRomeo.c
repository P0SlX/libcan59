// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAlfaRomeo::CCanAlfaRomeo @ 0x1b2da4
unsigned int * CCanAlfaRomeo::CCanAlfaRomeo(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ea50;
  _ZN4CCan10SetCanTypeEj(a0,0x10f);
  *(char *)&a0[0x3c6] = 0;
  ((char *)a0)[0xf19] = 0;
  memset((void *)((int4)a0 + 0xf1a),0,8);
  return a0;
}


// Function: CCanAlfaRomeo::Stop @ 0x1b2d54
unsigned int CCanAlfaRomeo::Stop(void)
{
  return 0;
}


// Function: CCanAlfaRomeo::Start @ 0x1b2d58
unsigned int CCanAlfaRomeo::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanAlfaRomeo::~CCanAlfaRomeo @ 0x1b2d74
unsigned int * CCanAlfaRomeo::~CCanAlfaRomeo(unsigned int *a0)
{
  *a0 = 0x24ea50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAlfaRomeo::~CCanAlfaRomeo @ 0x1b2d90
unsigned int CCanAlfaRomeo::~CCanAlfaRomeo(unsigned int a0)
{
  _ZN13CCanAlfaRomeoD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAlfaRomeo::DealSWKey @ 0x1b2de0
void CCanAlfaRomeo::DealSWKey(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 1:
      v1 = 0x10000;
      break;
    case 2:
      v1 = 0x10001;
      break;
    case 3:
      v1 = 0x10002;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
      v1 = 0x10043;
      break;
    default:
      return;
    case 0x11:
      v1 = 0x10005;
      break;
    case 0x12:
      v1 = 0x1003e;
      break;
    case 0x13:
      v1 = 0x1003f;
      break;
    case 0x14:
      v1 = 0x10003;
      break;
    case 0x15:
      v1 = 0x1001b;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanAlfaRomeo::DealBaseInfo @ 0x1b2e50
void CCanAlfaRomeo::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAlfaRomeo::DealTemp @ 0x1b2ea8
void CCanAlfaRomeo::DealTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r1
  uint4 v2; // r2
  int4 v3; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = *a1;
  v1 = 1 - v2;
  ((uint4 *)a0)[0x116] = v2;
  if (2 <= v2)
    v1 = 0;
  if (v2 == 0xff)
    v1 |= 1;
  if (v1) // branch-flip
    v3 = -1000;
  else {
    v3 = v2 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanAlfaRomeo::HandleCanCmd @ 0x1b2efc
unsigned int CCanAlfaRomeo::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  v1 = ((char *)a1)[1];
  if (v1 == '\x04') {
    _ZN13CCanAlfaRomeo12DealBaseInfoEPh(a0,(int4)a1 + 3,4,a1,a3);
    return 0;
  }
  if (v1 != '\x06') {
    if (v1 != '\x01')
      return 0;
    _ZN13CCanAlfaRomeo9DealSWKeyEh(a0,(uint1)((char *)a1)[3]);
    return 0;
  }
  _ZN13CCanAlfaRomeo8DealTempEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanAlfaRomeo::SendSRC @ 0x1b2f28
unsigned long long CCanAlfaRomeo::SendSRC(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v7 = 0;
  v2 = _Z13Can_GetUIModev();
  v3 = (char)v2;
  if (v2 != 1) {
    if (v2 != 2) // branch-flip
      v3 = 0xf;
    else {
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef])
        v5 = (char)*(unsigned short *)&a0[0x1f0];
    }
    goto label_1b2fc4;
  }
  _ZN4CCan12GetRadioInfoEv(a0);
  switch(*(uint1 *)&a0[0x32a]) {
    case 0:
      v4 = 0;
      break;
    case 1:
      v4 = 1;
      break;
    case 2:
    case 3:
      v4 = 6;
      goto label_1b2f82;
    case 4:
    case 5:
      v4 = 5;
      goto label_1b2f94;
    default:
label_1b2f82:
      if (*(uint1 *)&a0[0x32a] <= 3) break;
      goto label_1b2f94;
    
  }
  v2 = a0[0x32b];
  a0[0x32b] = __aeabi_uidiv(v2,10);
label_1b2f94:
  v7 = CONCAT31(v7._1_3_,(char)a0[0x32b]);
  v6 = (char)((uint4)a0[0x32b] >> 8);
label_1b2fc4:
  if (memcmp((void *)((int4)a0 + 0xf1a),&v3,5)) {
    memcpy((void *)((int4)a0 + 0xf1a),&v3,5);
    ((char *)a0)[0xf19] = 0;
  }
  if (((uint1 *)a0)[0xf19] <= 2)
    (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,5);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
}


// Function: CCanAlfaRomeo::SendSourceInfo @ 0x1b3010
unsigned int CCanAlfaRomeo::SendSourceInfo(void)
{
  _ZN13CCanAlfaRomeo7SendSRCEv();
  return 0;
}

