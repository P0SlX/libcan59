// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanIvecoOs48vRzc::CCanIvecoOs48vRzc @ 0x1d8b34
unsigned int * CCanIvecoOs48vRzc::CCanIvecoOs48vRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250a90;
  _ZN4CCan10SetCanTypeEj(a0,0x167);
  memset(&a0[0x3c6],0,0x44);
  memset(&a0[0x3d7],0,0x88);
  memset(&a0[0x3f9],0,0xc);
  return a0;
}


// Function: CCanIvecoOs48vRzc::CarSet @ 0x1d8e2a
void CCanIvecoOs48vRzc::CarSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,1,a0);
  return;
}


// Function: CCanIvecoOs48vRzc::Query @ 0x1d8dec
void CCanIvecoOs48vRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanIvecoOs48vRzc::SendSourceInfo @ 0x1d8af6
unsigned int CCanIvecoOs48vRzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanIvecoOs48vRzc::Stop @ 0x1d8afa
unsigned int CCanIvecoOs48vRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc @ 0x1d8b04
unsigned int * CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc(unsigned int *a0)
{
  *a0 = 0x250a90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc @ 0x1d8b20
unsigned int CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc(unsigned int a0)
{
  _ZN17CCanIvecoOs48vRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanIvecoOs48vRzc::DealDcDcInfo @ 0x1d8b84
void CCanIvecoOs48vRzc::DealDcDcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3cb] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
  ((uint4 *)a0)[0x3cc] = a1[8] & 3;
  ((int4 *)a0)[0x3cd] = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  ((uint4 *)a0)[0x3ce] = (uint4)a1[0xb];
  ((int4 *)a0)[0x3cf] = (uint4)a1[0xc] + (uint4)a1[0xd] * 0x100;
  ((int4 *)a0)[0x3d0] = (uint4)a1[0xe] + (uint4)a1[0xf] * 0x100;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[0x10];
  ((int4 *)a0)[0x3d2] = (uint4)a1[0x11] + (uint4)a1[0x12] * 0x100;
  ((int4 *)a0)[0x3d3] = (uint4)a1[0x13] + (uint4)a1[0x14] * 0x100;
  ((uint4 *)a0)[0x3d4] = (uint4)a1[0x15];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[0x16];
  ((int4 *)a0)[0x3d6] = (uint4)a1[0x17] + (uint4)a1[0x18] * 0x100;
  return;
}


// Function: CCanIvecoOs48vRzc::DealWarnInfo @ 0x1d8c2a
void CCanIvecoOs48vRzc::DealWarnInfo(void *a0,uint1 *a1)
{
  void *v1;
  int4 v2; // r3
  uint4 v3; // r3
  uint1 *v4;
  
  v2 = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d9] = (uint4)*a1;
  ((uint4 *)a0)[0x3da] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3db] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dc] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3de] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3df] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e0] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3e1] = a1[1] & 1;
  ((uint4 *)a0)[0x3e2] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e3] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e5] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e6] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[999] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[1000] = a1[2] & 1;
  ((uint4 *)a0)[0x3e9] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ea] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3eb] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ec] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3ed] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3ee] = a1[4] & 1;
  ((uint4 *)a0)[0x3ef] = a1[5] & 1;
  v1 = a0;
  v4 = a1;
  do {
    v4 = &v4[1];
    v2 += 1;
    ((uint4 *)v1)[0x3f0] = (uint4)*v4;
    v1 = &((char *)v1)[4];
  } while (v2 != 9);
  if (((((*a1) || (a1[1])) || (a1[2])) || ((a1[3] || (a1[4])))) || ((a1[5] || ((a1[6] || (a1[7]))))))
    v3 = 1;
  else {
    v3 = a1[8] != 0;
  }
  if (v3 != ((uint4 *)a0)[0x3fb]) {
    ((uint4 *)a0)[0x3fb] = v3;
    ((unsigned int *)a0)[0x3f9] = 1;
    ((unsigned int *)a0)[0x3fa] = 1;
    _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
    return;
  }
  return;
}


// Function: CCanIvecoOs48vRzc::DealVer @ 0x1d8d70
void CCanIvecoOs48vRzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanIvecoOs48vRzc::HandleCanCmd @ 0x1d8dbe
unsigned int CCanIvecoOs48vRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[1];
  if (v2 == 'A') {
    _ZN17CCanIvecoOs48vRzc12DealWarnInfoEPh(a0,v3,(uint4)v1,0x41,a3);
    return 0;
  }
  if (v2 != '\x7f') {
    if (v2 != '@')
      return 0;
    _ZN17CCanIvecoOs48vRzc12DealDcDcInfoEPh(a0,v3);
    return 0;
  }
  _ZN17CCanIvecoOs48vRzc7DealVerEPh(a0,v3,0x7f);
  return 0;
}


// Function: CCanIvecoOs48vRzc::Start @ 0x1d8e04
unsigned int CCanIvecoOs48vRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN17CCanIvecoOs48vRzc5QueryEhh(a0,0x41,0);
  return 0;
}

