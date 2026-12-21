// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGolfBaseXp::SendParaCmd @ 0x16057c
void CCanGolfBaseXp::SendParaCmd(int4 *a0,unsigned int a1,char a2) // return-dupe x2
{
  int4 v1; // stack - 0xc
  
  v1._1_3_ = (undefined3)((uint4)a1 >> 8);
  switch(a1) {
    case 0:
      v1 = (uint4)v1._1_3_ << 8;
      break;
    default:
      return;
    case 0x10:
      v1 = CONCAT31(v1._1_3_,0x10);
      break;
    case 0x20:
      v1 = CONCAT31(v1._1_3_,0x20);
      break;
    case 0x21:
      v1 = CONCAT31(v1._1_3_,0x21);
      break;
    case 0x22:
      v1 = CONCAT31(v1._1_3_,0x22);
      break;
    case 0x23:
      v1 = CONCAT31(v1._1_3_,0x23);
      break;
    case 0x30:
      v1 = CONCAT31(v1._1_3_,0x30);
      break;
    case 0x31:
      v1 = CONCAT31(v1._1_3_,0x31);
      break;
    case 0x32:
      v1 = CONCAT31(v1._1_3_,0x32);
      break;
    case 0x33:
      v1 = CONCAT31(v1._1_3_,0x33);
      break;
    case 0x34:
      v1 = CONCAT31(v1._1_3_,0x34);
      break;
    case 0x35:
      v1 = CONCAT31(v1._1_3_,0x35);
      break;
    case 0x36:
      v1 = CONCAT31(v1._1_3_,0x36);
      break;
    case 0x37:
      v1 = CONCAT31(v1._1_3_,0x37);
      break;
    case 0x38:
      v1 = CONCAT31(v1._1_3_,0x38);
      break;
    case 0x39:
      v1 = CONCAT31(v1._1_3_,0x39);
      break;
    case 0x40:
      v1 = CONCAT31(v1._1_3_,0x40);
      break;
    case 0x41:
      v1 = CONCAT31(v1._1_3_,0x41);
      break;
    case 0x42:
      v1 = CONCAT31(v1._1_3_,0x42);
      break;
    case 0x43:
      v1 = CONCAT31(v1._1_3_,0x43);
      break;
    case 0x44:
      v1 = CONCAT31(v1._1_3_,0x44);
      break;
    case 0x45:
      v1 = CONCAT31(v1._1_3_,0x45);
      break;
    case 0x46:
      v1 = CONCAT31(v1._1_3_,0x46);
      break;
    case 0x47:
      v1 = CONCAT31(v1._1_3_,0x47);
      break;
    case 0x48:
      v1 = CONCAT31(v1._1_3_,0x48);
      break;
    case 0x49:
      v1 = CONCAT31(v1._1_3_,0x49);
      break;
    case 0x50:
      v1 = CONCAT31(v1._1_3_,0x50);
      break;
    case 0x51:
      v1 = CONCAT31(v1._1_3_,0x51);
      break;
    case 0x52:
      v1 = CONCAT31(v1._1_3_,0x52);
      break;
    case 0x53:
      v1 = CONCAT31(v1._1_3_,0x53);
      break;
    case 0x54:
      v1 = CONCAT31(v1._1_3_,0x54);
      break;
    case 0x55:
      v1 = CONCAT31(v1._1_3_,0x55);
      break;
    case 0x56:
      v1 = CONCAT31(v1._1_3_,0x56);
      break;
    case 0x57:
      v1 = CONCAT31(v1._1_3_,0x57);
      break;
    case 0x58:
      v1 = CONCAT31(v1._1_3_,0x58);
      break;
    case 0x59:
      v1 = CONCAT31(v1._1_3_,0x59);
      break;
    case 0x5a:
      v1 = CONCAT31(v1._1_3_,0x5a);
      break;
    case 0x5b:
      v1 = CONCAT31(v1._1_3_,0x5b);
      break;
    case 0x5c:
      v1 = CONCAT31(v1._1_3_,0x5c);
      break;
    case 0x5d:
      v1 = CONCAT31(v1._1_3_,0x5d);
      break;
    case 0x5e:
      v1 = CONCAT31(v1._1_3_,0x5e);
      break;
    case 0x60:
      v1 = CONCAT31(v1._1_3_,0x60);
      break;
    case 0x61:
      v1 = CONCAT31(v1._1_3_,0x61);
      break;
    case 0x62:
      v1 = CONCAT31(v1._1_3_,0x62);
      break;
    case 99:
      v1 = CONCAT31(v1._1_3_,99);
      break;
    case 100:
      v1 = CONCAT31(v1._1_3_,100);
      break;
    case 0x70:
      v1 = CONCAT31(v1._1_3_,0x65);
      break;
    case 0x71:
      v1 = CONCAT31(v1._1_3_,0x66);
      break;
    case 0x72:
      v1 = CONCAT31(v1._1_3_,0x67);
      break;
    case 0x73:
      v1 = CONCAT31(v1._1_3_,0x68);
      break;
    case 0x80:
      v1 = CONCAT31(v1._1_3_,0x80);
      break;
    case 0x81:
      v1 = CONCAT31(v1._1_3_,0x81);
      break;
    case 0x82:
      v1 = CONCAT31(v1._1_3_,0x82);
      break;
    case 0x83:
      v1 = CONCAT31(v1._1_3_,0x83);
      break;
    case 0x84:
      v1 = CONCAT31(v1._1_3_,0x84);
      break;
    case 0x85:
      v1 = CONCAT31(v1._1_3_,0x85);
      break;
    case 0x86:
      v1 = CONCAT31(v1._1_3_,0x86);
      break;
    case 0x87:
      v1 = CONCAT31(v1._1_3_,0x87);
      break;
    case 0x88:
      v1 = CONCAT31(v1._1_3_,0x88);
      break;
    case 0x89:
      v1 = CONCAT31(v1._1_3_,0x89);
      break;
    case 0x8a:
      v1 = CONCAT31(v1._1_3_,0x8a);
      break;
    case 0x8b:
      v1 = CONCAT31(v1._1_3_,0x8b);
      break;
    case 0x90:
      v1 = CONCAT31(v1._1_3_,0x90);
      break;
    case 0x91:
      v1 = CONCAT31(v1._1_3_,0x91);
      break;
    case 0x92:
      v1 = CONCAT31(v1._1_3_,0x92);
      break;
    case 0x93:
      v1 = CONCAT31(v1._1_3_,0x93);
      break;
    case 0x94:
      v1 = CONCAT31(v1._1_3_,0x94);
      break;
    case 0x95:
      v1 = CONCAT31(v1._1_3_,0x95);
      break;
    case 0xa2:
      v1 = CONCAT31(v1._1_3_,0xa2);
      break;
    case 0xa3:
      v1 = CONCAT31(v1._1_3_,0xa3);
      break;
    case 0xa4:
      v1 = CONCAT31(v1._1_3_,0xa4);
      break;
    case 0xa5:
      v1 = CONCAT31(v1._1_3_,0xa5);
      break;
    case 0xa6:
      v1 = CONCAT31(v1._1_3_,0xa6);
      break;
    case 0xa7:
      v1 = CONCAT31(v1._1_3_,0xa7);
      break;
    case 0xa8:
      v1 = CONCAT31(v1._1_3_,0xa8);
      break;
    case 0xa9:
      v1 = CONCAT31(v1._1_3_,0xa9);
      break;
    case 0xaa:
      v1 = CONCAT31(v1._1_3_,0xaa);
      break;
    case 0xab:
      v1 = CONCAT31(v1._1_3_,0xab);
      break;
    case 0xac:
      v1 = CONCAT31(v1._1_3_,0xac);
      break;
    case 0xad:
      v1 = CONCAT31(v1._1_3_,0xad);
      break;
    case 0xae:
      v1 = CONCAT31(v1._1_3_,0xae);
      break;
    case 0xaf:
      v1 = CONCAT31(v1._1_3_,0xaf);
      break;
    case 0xb0:
      v1 = CONCAT31(v1._1_3_,0xb0);
      break;
    case 0xb1:
      v1 = CONCAT31(v1._1_3_,0xb1);
      break;
    case 0xb2:
      v1 = CONCAT31(v1._1_3_,0xb2);
      break;
    case 0xb3:
      v1 = CONCAT31(v1._1_3_,0xb3);
      break;
    case 0xb4:
      v1 = CONCAT31(v1._1_3_,0xb4);
      break;
    case 0xb5:
      v1 = CONCAT31(v1._1_3_,0xb5);
      break;
    case 0xb6:
      v1 = CONCAT31(v1._1_3_,0xb6);
      break;
    case 0xb7:
      v1 = CONCAT31(v1._1_3_,0xb7);
      break;
    case 0xb8:
      v1 = CONCAT31(v1._1_3_,0xb8);
      break;
    case 0xb9:
      v1 = CONCAT31(v1._1_3_,0xb9);
      break;
    case 0xba:
      v1 = CONCAT31(v1._1_3_,0xba);
      break;
    case 0xbb:
      v1 = CONCAT31(v1._1_3_,0xbb);
      break;
    case 0xbc:
      v1 = CONCAT31(v1._1_3_,0xbc);
      break;
    case 0xbd:
      v1 = CONCAT31(v1._1_3_,0xbd);
      break;
    case 0xbe:
      v1 = CONCAT31(v1._1_3_,0xbe);
      break;
    case 0xbf:
      v1 = CONCAT31(v1._1_3_,0xbf);
      break;
    case 0xc0:
      v1 = CONCAT31(v1._1_3_,0xc0);
      break;
    case 0xc1:
      v1 = CONCAT31(v1._1_3_,0xc1);
      break;
    case 0xc2:
      v1 = CONCAT31(v1._1_3_,0xc2);
      break;
    case 0xc3:
      v1 = CONCAT31(v1._1_3_,0xc3);
      break;
    case 0xc4:
      v1 = CONCAT31(v1._1_3_,0xc4);
      break;
    case 0xc5:
      v1 = CONCAT31(v1._1_3_,0xc5);
      break;
    case 0xc6:
      v1 = CONCAT31(v1._1_3_,0xc6);
      break;
    case 199:
      v1 = CONCAT31(v1._1_3_,199);
      break;
    case 200:
      v1 = CONCAT31(v1._1_3_,200);
      break;
    case 0xc9:
      v1 = CONCAT31(v1._1_3_,0xc9);
      break;
    case 0xca:
      v1 = CONCAT31(v1._1_3_,0xca);
      break;
    case 0xd0:
      v1 = CONCAT31(v1._1_3_,0xd0);
      break;
    case 0xd1:
      v1 = CONCAT31(v1._1_3_,0xd1);
      break;
    case 0xd2:
      v1 = CONCAT31(v1._1_3_,0xd2);
      break;
    case 0xd3:
      v1 = CONCAT31(v1._1_3_,0xd3);
      break;
    case 0xd4:
      v1 = CONCAT31(v1._1_3_,0xd4);
      break;
    case 0xd5:
      v1 = CONCAT31(v1._1_3_,0xd5);
      break;
    case 0xd6:
      v1 = CONCAT31(v1._1_3_,0xd6);
      break;
    case 0xd7:
      v1 = CONCAT31(v1._1_3_,0xd7);
      break;
    case 0xd8:
      v1 = CONCAT31(v1._1_3_,0xd8);
      break;
    case 0xd9:
      v1 = CONCAT31(v1._1_3_,0xd9);
      break;
    case 0xda:
      v1 = CONCAT31(v1._1_3_,0xda);
      break;
    case 0xdb:
      v1 = CONCAT31(v1._1_3_,0xdb);
      break;
    case 0xdc:
      v1 = CONCAT31(v1._1_3_,0xdc);
      break;
    case 0xdd:
      v1 = CONCAT31(v1._1_3_,0xdd);
      break;
    case 0xde:
      v1 = CONCAT31(v1._1_3_,0xde);
    
  }
  v1._0_2_ = CONCAT11(a2,(char)v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanGolfBaseXp::SetCarTime @ 0x160b38
void CCanGolfBaseXp::SetCarTime(int4 *a0,void *a1)
{
  char v1;
  int4 *v2;
  unsigned short v3;
  uint4 v4; // stack - 0x1c
  uint4 v5; // stack - 0x18
  int4 v6; // stack - 0x14
  
  v2 = dat_252818;
  v6 = *dat_252818;
  v1 = '\0';
  if (2000 <= ((uint2 *)a1)[1])
    v1 = (char)((uint2 *)a1)[1] + '0';
  v4._0_2_ = CONCAT11((char)((unsigned short *)a1)[3],v1);
  v4._0_3_ = CONCAT12((char)((unsigned short *)a1)[5],(unsigned short)v4);
  v4 = CONCAT13(((char *)a1)[0x12],(undefined3)v4);
  if (((int2 *)a1)[7])
    v4 = CONCAT13(((char *)a1)[0x12],(undefined3)v4) | 0x80000000;
  v5._0_2_ = CONCAT11((char)((unsigned short *)a1)[0xd],(char)((unsigned short *)a1)[0xb]);
  v3 = (unsigned short)v5;
  v5._0_3_ = CONCAT12(((char *)a1)[0x1e],(unsigned short)v5);
  v5 = (uint4)(undefined3)v5;
  if (((int2 *)a1)[0x11])
    v5 = CONCAT12(((char *)a1)[0x1e],v3) | 0x800000;
  (**(code **)(*a0 + 0x2c))(a0,0xa6,&v4,7);
  if (v6 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanGolfBaseXp::QueryData @ 0x160bb8
void CCanGolfBaseXp::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanGolfBaseXp::AutoShowAC @ 0x161082
void CCanGolfBaseXp::AutoShowAC(int4 a0,char a1)
{
  *(char *)(a0 + 0x14c2) = a1;
  return;
}


// Function: CCanGolfBaseXp::CCanGolfBaseXp @ 0x16108c
unsigned int * CCanGolfBaseXp::CCanGolfBaseXp(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b390;
  memset(&a0[0x52e],0,8);
  memset(&a0[0x3c6],0,6);
  memset((void *)((int4)a0 + 0xf1e),0,6);
  memset(&a0[0x3c9],0,3);
  memset(&a0[0x3ca],0,0x26);
  memset(&a0[0x3d4],0,0x18);
  memset(&a0[0x3da],0,0xf0);
  memset(&a0[0x416],0,0x1c);
  memset(&a0[0x41d],0,0x84);
  memset(&a0[0x43e],0,0x158);
  memset(&a0[0x494],0,0x14);
  memset(&a0[0x499],0,0x68);
  memset(&a0[0x4b3],0,0xb);
  memset(&a0[0x3d4],0,0x18);
  *(char *)&a0[0x530] = 0;
  memset(&a0[0x4b6],0,0x10);
  memset(&a0[0x4ba],0,0x18);
  memset(&a0[0x4c0],0,0x14);
  memset(&a0[0x4c5],0,0x24);
  memset(&a0[0x4ce],0,0x24);
  memset(&a0[0x4d7],0,0x2c);
  memset(&a0[0x4e2],0,0x20);
  memset(&a0[0x4ea],0,0x1c);
  memset(&a0[0x4f1],0,0x18);
  memset(&a0[0x4f7],0,0x30);
  memset(&a0[0x503],0,0x20);
  memset(&a0[0x50b],0,0xc);
  memset(&a0[0x50e],0,0x2c);
  memset(&a0[0x519],0,0x2c);
  memset(&a0[0x524],0,0x1c);
  memset(&a0[0x52b],0,0xc);
  _ZN4CCan10SetCanTypeEj(a0,0x7a);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0x14c2] = 0;
  _ZN14CCanGolfBaseXp10AutoShowACEh(a0);
  ((char *)a0)[0x14c3] = 0xff;
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  return a0;
}


// Function: CCanGolfBaseXp::Stop @ 0x15efc0
unsigned int CCanGolfBaseXp::Stop(void)
{
  return 1;
}


// Function: CCanGolfBaseXp::Start @ 0x15efc4
unsigned int CCanGolfBaseXp::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanGolfBaseXp::~CCanGolfBaseXp @ 0x15efe0
unsigned int * CCanGolfBaseXp::~CCanGolfBaseXp(unsigned int *a0)
{
  *a0 = 0x24b390;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGolfBaseXp::~CCanGolfBaseXp @ 0x15effc
unsigned int CCanGolfBaseXp::~CCanGolfBaseXp(unsigned int a0)
{
  _ZN14CCanGolfBaseXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGolfBaseXp::DealEraGlonass @ 0x15f00e
void CCanGolfBaseXp::DealEraGlonass(int4 a0,char *a1)
{
  if (*(char *)(a0 + 0x14c3) != *a1) {
    *(char *)(a0 + 0x14c3) = *a1;
    _Z11Can_MuteSeth(*a1 == '\x01'); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_Speed @ 0x15f02a
void CCanGolfBaseXp::Deal_Speed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  ((int4 *)a0)[4] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  ((uint4 *)a0)[3] = (uint4)a1[1];
  return;
}


// Function: CCanGolfBaseXp::Deal_SWKey @ 0x15f044
void CCanGolfBaseXp::Deal_SWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10044;
      break;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanGolfBaseXp::Deal_AirCare @ 0x15f09c
void CCanGolfBaseXp::Deal_AirCare(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x14ac),0,0xc);
  *(unsigned int *)(a0 + 0x14ac) = 1;
  *(unsigned int *)(a0 + 0x14b0) = 1;
  *(uint4 *)(a0 + 0x14b4) = (uint4)*a1;
  return;
}


// Function: CCanGolfBaseXp::Deal_Tpms @ 0x15f0bc
void CCanGolfBaseXp::Deal_Tpms(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x519] = 1;
  ((unsigned int *)a0)[0x51a] = 1;
  if (*a1) { // branch-flip
    ((uint4 *)a0)[0x51f] = (uint4)(uint1)a1[1];
    ((uint4 *)a0)[0x520] = (uint4)(uint1)a1[2];
    ((uint4 *)a0)[0x521] = (uint4)(uint1)a1[3];
    ((uint4 *)a0)[0x522] = (uint4)(uint1)a1[4];
  }
  else {
    ((uint4 *)a0)[0x51b] = (uint4)(uint1)a1[1];
    ((uint4 *)a0)[0x51c] = (uint4)(uint1)a1[2];
    ((uint4 *)a0)[0x51d] = (uint4)(uint1)a1[3];
    ((uint4 *)a0)[0x51e] = (uint4)(uint1)a1[4];
  }
  ((uint4 *)a0)[0x523] = (uint4)((uint1 *)a0)[0xfc1];
  return;
}


// Function: CCanGolfBaseXp::Deal_TpmsWarn @ 0x15f0fc
void CCanGolfBaseXp::Deal_TpmsWarn(int4 a0,uint1 *a1)
{
  uint4 v1; // r2
  
  *(unsigned int *)(a0 + 0x1490) = 1;
  *(unsigned int *)(a0 + 0x1494) = 1;
  *(uint4 *)(a0 + 0x1498) = *a1 & 1;
  *(uint4 *)(a0 + 0x149c) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x14a0) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x14a4) = (*a1 & 0xf) >> 3;
  v1 = a1[1];
  if (v1 != *(uint4 *)(a0 + 0x14a8)) {
    *(uint4 *)(a0 + 0x14a8) = v1;
    if (v1 - 2 <= 2) {
      _ZN4CCan7GotoWinEi(a0,3); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanGolfBaseXp::CalcRadarValue @ 0x15f148
char CCanGolfBaseXp::CalcRadarValue(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  char v1; // r0
  
  if (a2 < a1)
    return '\0';
  if (a1) {
    v1 = __aeabi_idiv(a1 + 0xe,0xf,a2,a3,a3);
    if (v1 == '\v')
      v1 = '\n';
    return v1;
  }
  return '\x01';
}


// Function: CCanGolfBaseXp::Deal_Radar @ 0x15f16c
void CCanGolfBaseXp::Deal_Radar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r7
  unsigned int v3; // r9
  unsigned long long v4;
  
  if (((char *)a0)[0x14c0]) {
    v2 = &((unsigned int *)a0)[0xb7];
    v3 = 0x78;
    if (!a2) {
      v2 = &((unsigned int *)a0)[0xbe];
      v3 = 0xa5;
    }
    *v2 = 1;
    v2[1] = 1;
    v1 = *a1;
    v2[2] = _ZN14CCanGolfBaseXp14CalcRadarValueEhh(a0,(uint1)v1,0x3c);
    v1 = a1[1];
    v2[3] = _ZN14CCanGolfBaseXp14CalcRadarValueEhh(a0,(uint1)v1,v3);
    v1 = a1[2];
    v2[4] = _ZN14CCanGolfBaseXp14CalcRadarValueEhh(a0,(uint1)v1,v3);
    v4 = _ZN14CCanGolfBaseXp14CalcRadarValueEhh(a0,(uint1)a1[3],0x3c);
    v2[5] = (int4)v4;
    v2[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    ((char *)a0)[0xf1f] = 1;
    ((char *)a0)[0xf1e] = 1;
    ((uint1 *)a0)[0xf20] = a1[4] & 0xf;
    ((uint1 *)a0)[0xf21] = (uint1)a1[4] >> 4;
    ((uint1 *)a0)[0xf22] = a1[5] & 0xf;
    ((uint1 *)a0)[0xf23] = (uint1)a1[5] >> 4;
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::CalcLrRadarValue @ 0x15f20c
unsigned int CCanGolfBaseXp::CalcLrRadarValue(unsigned int a0,uint4 a1) // return-dupe x3
{
  if (_Z7GetCansh(0x2a) != 1) {
    if (a1 < 0x1f)
      return 1;
    if ((a1 - 0x1f & 0xff) <= 0x1d)
      return 2;
    if ((a1 - 0x3d & 0xff) <= 0x1d)
      return 3;
    if (0x1e <= (a1 - 0x5b & 0xff))
      return 0;
    return 4;
  }
  if (a1 < 0x15)
    return 1;
  if ((a1 - 0x15 & 0xff) <= 0x13)
    return 2;
  if ((a1 - 0x29 & 0xff) < 0x14)
    return 3;
  if (0x14 <= (a1 - 0x3d & 0xff)) {
    if ((a1 - 0x51 & 0xff) <= 0x13)
      return 5;
    if (0x14 <= (a1 - 0x65 & 0xff))
      return 0;
    return 6;
  }
  return 4;
}


// Function: CCanGolfBaseXp::DealLrRadar @ 0x15f296
void CCanGolfBaseXp::DealLrRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  if (((char *)a0)[0x14c0]) {
    v2 = &((unsigned int *)a0)[0xc5];
    if (!a2)
      v2 = &((unsigned int *)a0)[0xcc];
    *v2 = 1;
    v2[1] = 1;
    v1 = *a1;
    v2[2] = _ZN14CCanGolfBaseXp16CalcLrRadarValueEh(a0,(uint1)v1);
    v1 = a1[1];
    v2[3] = _ZN14CCanGolfBaseXp16CalcLrRadarValueEh(a0,(uint1)v1);
    v1 = a1[2];
    v2[4] = _ZN14CCanGolfBaseXp16CalcLrRadarValueEh(a0,(uint1)v1);
    v3 = _ZN14CCanGolfBaseXp16CalcLrRadarValueEh(a0,(uint1)a1[3]);
    v2[5] = (int4)v3;
    v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_BaseInfo @ 0x15f2f2
void CCanGolfBaseXp::Deal_BaseInfo(void *a0,uint1 *a1) // return-dupe
{
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (!(*a1 & 0xfc))
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanGolfBaseXp::Deal_OutTemp @ 0x15f350
void CCanGolfBaseXp::Deal_OutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (int2)((uint2)a1[1] + (uint2)a1[2] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  if (0x8f3 <= v1 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  _Z17Can_UpdateOutTempv(); // tail-call
  return;
}


// Function: CCanGolfBaseXp::Deal_SWCmd @ 0x15f3a4
void CCanGolfBaseXp::Deal_SWCmd(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 1:
      v1 = 0x10043;
      break;
    case 2:
      v1 = 0x10044;
      break;
    case 3:
      v1 = 0x1003e;
      break;
    case 4:
      v1 = 0x1003f;
      break;
    default:
      return;
    case 0x11:
      v1 = 0x10003;
      break;
    case 0x12:
      v1 = 0x10004;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanGolfBaseXp::Deal_ParkStatus @ 0x15f3f4
void CCanGolfBaseXp::Deal_ParkStatus(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((uint1 *)a0)[0xf26] = *a1 & 1;
  ((uint1 *)a0)[0x14c0] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  return;
}


// Function: CCanGolfBaseXp::Deal_CarTime @ 0x15f416
void CCanGolfBaseXp::Deal_CarTime(void *a0,uint1 *a1) // return-dupe
{
  memset((void *)((int4)a0 + 0xf28),0,0x26);
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  if (*a1 != 0xff) {
    ((unsigned short *)a0)[0x796] = 1;
    ((int2 *)a0)[0x795] = *a1 + 2000;
  }
  if (a1[1] != 0xff) {
    ((unsigned short *)a0)[0x798] = 1;
    ((uint2 *)a0)[0x797] = (uint2)a1[1];
  }
  if (a1[2] != 0xff) {
    ((unsigned short *)a0)[0x79a] = 1;
    ((uint2 *)a0)[0x799] = (uint2)a1[2];
  }
  if (a1[3] != 0xff) {
    ((uint2 *)a0)[0x79b] = (uint2)(a1[3] >> 7);
    ((unsigned short *)a0)[0x79c] = 1;
    ((unsigned short *)a0)[0x79e] = 1;
    ((uint2 *)a0)[0x79d] = a1[3] & 0x1f;
  }
  if (a1[4] != 0xff) {
    ((unsigned short *)a0)[0x7a0] = 1;
    ((uint2 *)a0)[0x79f] = (uint2)a1[4];
  }
  if (a1[5] != 0xff) {
    ((unsigned short *)a0)[0x7a2] = 1;
    ((uint2 *)a0)[0x7a1] = (uint2)a1[5];
  }
  if (a1[6] == 0xff)
    return;
  ((unsigned short *)a0)[0x7a6] = 1;
  ((uint2 *)a0)[0x7a5] = (uint2)(a1[6] >> 7);
  ((unsigned short *)a0)[0x7a4] = 1;
  ((uint2 *)a0)[0x7a3] = a1[6] & 3;
  return;
}


// Function: CCanGolfBaseXp::Deal_Ver @ 0x15f4d6
void CCanGolfBaseXp::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; (v1 < a2 && (a1[v1])); v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_CarStatus @ 0x15f510
void CCanGolfBaseXp::Deal_CarStatus(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  bool v4; // zr
  bool v5; // cy
  
  v1 = *a1;
  if (v1 == 0x52) {
    ((char *)a0)[0xffb] = 1;
    ((char *)a0)[0xffc] = 1;
    ((uint1 *)a0)[0xffd] = a1[1];
    ((uint1 *)a0)[0xffe] = a1[2];
    ((uint1 *)a0)[0xfff] = a1[3] & 0xf;
    ((uint1 *)a0)[0x1000] = a1[4];
    return;
  }
  if (0x53 <= v1) { // branch-flip
    if (v1 != 0xa0) { // branch-flip
      if (0xa1 <= v1) { // branch-flip
        if (v1 == 0xb0) {
          ((char *)a0)[0xfec] = 1;
          ((char *)a0)[0xfed] = 1;
          ((uint1 *)a0)[0xfee] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
          return;
        }
        if (0xb1 <= v1) { // branch-flip
          if (v1 == 0xc0) {
            ((char *)a0)[0x1002] = 1;
            ((char *)a0)[0x1003] = 1;
            ((uint1 *)a0)[0x1004] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
            ((uint1 *)a0)[0x1005] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
            ((uint1 *)a0)[0x1006] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
            ((uint1 *)a0)[0x1007] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
            return;
          }
          if (v1 == 0xd0) {
            ((char *)a0)[0xff3] = 1;
            ((char *)a0)[0xff4] = 1;
            ((uint1 *)a0)[0xff5] = a1[1];
            ((uint1 *)a0)[0xff6] = a1[2];
            ((uint1 *)a0)[0xff7] = a1[3];
            ((uint1 *)a0)[0xff8] = a1[4];
          }
        }
        else if (v1 == 0xa1) {
          ((char *)a0)[0xfe2] = 1;
          ((char *)a0)[0xfe3] = 1;
          ((uint1 *)a0)[0xfe4] = a1[1] >> 4;
          ((uint1 *)a0)[0xfe5] = a1[1] & 0xf;
          ((uint1 *)a0)[0xfeb] = a1[2] >> 4;
          ((uint1 *)a0)[0xfe7] = a1[2] & 0xf;
          ((uint1 *)a0)[0xfe8] = a1[3] >> 7;
          ((uint1 *)a0)[0xfe9] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
          ((uint1 *)a0)[0xfea] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
          ((uint1 *)a0)[0xfe6] = a1[3] & 0xf;
          return;
        }
      }
      else {
        if (v1 == 0x70) {
          ((char *)a0)[0xf9e] = 1;
          ((char *)a0)[3999] = 1;
          ((uint1 *)a0)[4000] = a1[1] & 3;
          ((uint1 *)a0)[0xfa1] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
          ((uint1 *)a0)[0xfa2] = a1[2] & 1;
          ((uint1 *)a0)[0xfa4] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
          ((uint1 *)a0)[0xfaa] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
          ((uint1 *)a0)[0xfa3] = a1[3] & 1;
          return;
        }
        if (0x71 <= v1) { // branch-flip
          if (v1 == 0x80) {
            ((char *)a0)[0xfae] = 1;
            ((char *)a0)[0xfaf] = 1;
            ((uint1 *)a0)[0xfb0] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
            ((uint1 *)a0)[0xfb1] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
            ((uint1 *)a0)[0xfb2] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
            ((uint1 *)a0)[0xfb3] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
            ((uint1 *)a0)[0xfb4] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
            ((uint1 *)a0)[0xfb5] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
            ((uint1 *)a0)[0xfb6] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
            ((uint1 *)a0)[0xfb7] = a1[1] >> 7;
            ((uint1 *)a0)[0xfb8] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
            ((uint1 *)a0)[0xfb9] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
            return;
          }
          if (v1 == 0x90) {
            ((char *)a0)[0xfba] = 1;
            ((char *)a0)[0xfbb] = 1;
            ((uint1 *)a0)[0xfbc] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
            ((uint1 *)a0)[0xfbd] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
            ((uint1 *)a0)[0xfbe] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
            ((uint1 *)a0)[0xfbf] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
            ((uint1 *)a0)[0xfc0] = a1[2] & 3;
            ((uint1 *)a0)[0xfc1] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
            return;
          }
        }
        else if (v1 == 0x60) {
          ((char *)a0)[0xf96] = 1;
          ((char *)a0)[0xf97] = 1;
          ((uint1 *)a0)[0xf98] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
          ((uint1 *)a0)[0xf99] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
          ((uint1 *)a0)[0xf9a] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
          ((uint1 *)a0)[0xf9b] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
          ((uint1 *)a0)[0xf9c] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
          return;
        }
      }
    }
    else {
      ((char *)a0)[0xfd8] = 1;
      ((char *)a0)[0xfd9] = 1;
      v1 = a1[1];
      v3 = (v1 & 0x1f) >> 4;
      ((uint1 *)a0)[0xfdb] = v1 & 0xf;
      ((uint1 *)a0)[0xfdc] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
      ((uint1 *)a0)[0xfdd] = a1[2] & 1;
      ((uint1 *)a0)[0xfde] = a1[3] & 3;
      ((uint1 *)a0)[0xfdf] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
      if ((((uint1 *)a0)[0xfda] != v3) && (((uint1 *)a0)[0xfda] = (uint1)(((uint4)v1 << 0x1b) >> 0x1f), v3)) {
        _ZN4CCan7GotoWinEi(a0,0xba); // tail-call
        return;
      }
    }
  }
  else {
    if (v1 == 0x30) {
      ((char *)a0)[0xf77] = 1;
      ((char *)a0)[0xf78] = 1;
      ((uint1 *)a0)[0xf79] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf7a] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xf7d] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xf7b] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
      return;
    }
    if (v1 <= 0x30) {
      if (v1 == 0x10) {
        ((char *)a0)[0xf6c] = 1;
        ((char *)a0)[0xf6d] = 1;
        ((uint1 *)a0)[0xf6e] = a1[1] & 3;
        return;
      }
      if (v1 != 0x20) {
        if (v1)
          return;
        ((char *)a0)[0xf68] = 1;
        ((char *)a0)[0xf69] = 1;
        ((uint1 *)a0)[0xf6a] = a1[1];
        return;
      }
      ((char *)a0)[0xf70] = 1;
      ((char *)a0)[0xf71] = 1;
      ((uint1 *)a0)[0xf72] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      v1 = a1[1];
      ((uint1 *)a0)[0xf73] = (uint1)(((uint4)v1 << 0x1e) >> 0x1f);
      v2 = a1[2];
      ((char *)a0)[0xf75] = 0;
      ((uint1 *)a0)[0xf74] = v2;
      if ((v1 & 3) >> 1) { // branch-flip
        v5 = 0x82 <= (uint1)(v2 - 0x14);
        v4 = (uint1)(v2 - 0x14) == 0x82;
      }
      else {
        v5 = 0xd2 <= (uint1)(v2 - 0x1e);
        v4 = (uint1)(v2 - 0x1e) == 0xd2;
      }
      if (!v5 || v4)
        ((char *)a0)[0xf75] = 1;
      ((uint1 *)a0)[0xf76] = a1[3];
      return;
    }
    if (v1 == 0x40) {
      ((char *)a0)[0xf7f] = 1;
      ((char *)a0)[0xf80] = 1;
      ((uint1 *)a0)[0xf81] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf86] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xf82] = a1[2] & 0xf;
      ((uint1 *)a0)[0xf83] = a1[2] >> 4;
      ((uint1 *)a0)[0xf84] = a1[3] & 0xf;
      ((uint1 *)a0)[0xf85] = a1[3] >> 4;
      return;
    }
    if (0x41 <= v1) { // branch-flip
      if (v1 == 0x50) {
        ((char *)a0)[0xf8a] = 1;
        ((char *)a0)[0xf8b] = 1;
        ((uint1 *)a0)[0xf8d] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
        ((uint1 *)a0)[0xf8e] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
        ((uint1 *)a0)[0xf92] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
        ((uint1 *)a0)[0xf8c] = a1[1] & 3;
        ((uint1 *)a0)[0xf8f] = a1[2];
        ((uint1 *)a0)[0xf90] = a1[3];
        ((uint1 *)a0)[0xf91] = a1[4];
        return;
      }
      if (v1 == 0x51) {
        ((char *)a0)[0xfcf] = 1;
        ((char *)a0)[0xfd0] = 1;
        ((uint1 *)a0)[0xfd1] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
        ((uint1 *)a0)[0xfd2] = a1[2];
        ((uint1 *)a0)[0xfd3] = a1[3];
        ((uint1 *)a0)[0xfd4] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
        ((uint1 *)a0)[0xfd5] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
        ((uint1 *)a0)[0xfd6] = a1[4] >> 5;
        return;
      }
    }
    else if (v1 == 0x31) {
      ((char *)a0)[0xfc3] = 1;
      ((char *)a0)[0xfc4] = 1;
      ((uint1 *)a0)[0xfc5] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xfc6] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xfc7] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xfc8] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0xfc9] = a1[2] & 3;
      v1 = a1[2];
      ((uint1 *)a0)[0xfca] = v1 >> 4;
      if (5 <= v1 >> 4)
        ((char *)a0)[0xfca] = 4;
      ((uint1 *)a0)[0xfcb] = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
      return;
    }
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_SelfAdt @ 0x15f9dc
void CCanGolfBaseXp::Deal_SelfAdt(int4 a0,uint1 *a1) // return-dupe x4
{
  uint1 v1;
  uint4 *v2; // r0
  uint4 v3; // r3
  
  v1 = *a1;
  if (v1 != 0x50) { // branch-flip
    if (0x51 <= v1) { // branch-flip
      if (v1 == 0x70) {
        v2 = (uint4 *)(a0 + 0x13c0);
        *(unsigned int *)(a0 + 0x13c4) = 1;
        *(unsigned int *)(a0 + 0x13c8) = 1;
        *(uint4 *)(a0 + 0x13cc) = a1[1] & 1;
        *(uint4 *)(a0 + 0x13d0) = (a1[1] & 3) >> 1;
        *(uint4 *)(a0 + 0x13d4) = (a1[1] & 7) >> 2;
        v3 = (uint4)a1[1] << 0x1c;
        goto label_15fc00;
      }
      if (0x70 < v1) {
        if (v1 == 0x90) {
          *(unsigned int *)(a0 + 0x140c) = 1;
          *(unsigned int *)(a0 + 0x1410) = 1;
          *(uint4 *)(a0 + 0x1414) = a1[1] & 1;
          *(uint4 *)(a0 + 0x1418) = (a1[1] & 3) >> 1;
          *(uint4 *)(a0 + 0x141c) = (a1[1] & 7) >> 2;
          *(uint4 *)(a0 + 0x1420) = (a1[1] & 0xf) >> 3;
          *(uint4 *)(a0 + 0x1424) = (a1[1] & 0x1f) >> 4;
          *(uint4 *)(a0 + 0x1428) = (a1[1] & 0x3f) >> 5;
          return;
        }
        if (v1 != 0xb0) {
          if (v1 != 0x80)
            return;
          *(unsigned int *)(a0 + 0x13dc) = 1;
          *(unsigned int *)(a0 + 0x13e0) = 1;
          *(uint4 *)(a0 + 0x13e4) = a1[1] & 1;
          *(uint4 *)(a0 + 0x13e8) = (a1[1] & 3) >> 1;
          *(uint4 *)(a0 + 0x13ec) = (a1[1] & 7) >> 2;
          *(uint4 *)(a0 + 0x13f0) = (a1[1] & 0xf) >> 3;
          *(uint4 *)(a0 + 0x13f4) = (a1[1] & 0x1f) >> 4;
          *(uint4 *)(a0 + 0x13f8) = (a1[1] & 0x3f) >> 5;
          *(uint4 *)(a0 + 0x13fc) = (a1[1] & 0x7f) >> 6;
          *(uint4 *)(a0 + 0x1400) = (uint4)(a1[1] >> 7);
          *(uint4 *)(a0 + 0x1404) = a1[2] & 1;
          *(uint4 *)(a0 + 0x1408) = (a1[2] & 3) >> 1;
          return;
        }
        *(unsigned int *)(a0 + 0x142c) = 1;
        *(unsigned int *)(a0 + 0x1430) = 1;
        *(uint4 *)(a0 + 0x1434) = a1[1] & 1;
        return;
      }
      if (v1 == 0x51) {
        *(unsigned int *)(a0 + 5000) = 1;
        *(unsigned int *)(a0 + 0x138c) = 1;
        *(uint4 *)(a0 + 0x1390) = a1[1] & 1;
        *(uint4 *)(a0 + 0x1394) = (a1[1] & 3) >> 1;
        *(uint4 *)(a0 + 0x1398) = (a1[1] & 7) >> 2;
        *(uint4 *)(a0 + 0x139c) = (a1[1] & 0xf) >> 3;
        *(uint4 *)(a0 + 0x13a0) = (a1[1] & 0x1f) >> 4;
        *(uint4 *)(a0 + 0x13a4) = (a1[1] & 0x3f) >> 5;
        return;
      }
      if (v1 != 0x60)
        return;
      v2 = (uint4 *)(a0 + 0x13c0);
      *(unsigned int *)(a0 + 0x13a8) = 1;
      *(unsigned int *)(a0 + 0x13ac) = 1;
      *(uint4 *)(a0 + 0x13b0) = a1[1] & 1;
      *(uint4 *)(a0 + 0x13b4) = (a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x13b8) = (a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x13bc) = (a1[1] & 0xf) >> 3;
      v3 = (a1[1] & 0x1f) >> 4;
    }
    else {
      if (v1 == 0x30) {
        *(unsigned int *)(a0 + 0x1300) = 1;
        *(unsigned int *)(a0 + 0x1304) = 1;
        *(uint4 *)(a0 + 0x1308) = a1[1] & 1;
        *(uint4 *)(a0 + 0x130c) = (a1[1] & 3) >> 1;
        *(uint4 *)(a0 + 0x1310) = (a1[1] & 7) >> 2;
        return;
      }
      if (0x30 < v1) {
        if (v1 == 0x31) {
          *(unsigned int *)(a0 + 0x1314) = 1;
          *(unsigned int *)(a0 + 0x1318) = 1;
          *(uint4 *)(a0 + 0x131c) = a1[1] & 1;
          *(uint4 *)(a0 + 0x1320) = (a1[1] & 3) >> 1;
          *(uint4 *)(a0 + 0x1324) = (a1[1] & 7) >> 2;
          *(uint4 *)(a0 + 0x1328) = (a1[1] & 0xf) >> 3;
          *(uint4 *)(a0 + 0x132c) = (a1[1] & 0x1f) >> 4;
          *(uint4 *)(a0 + 0x1330) = (a1[1] & 0x3f) >> 5;
          return;
        }
        if (v1 != 0x40)
          return;
        v2 = (uint4 *)(a0 + 0x1340);
        *(unsigned int *)(a0 + 0x1338) = 1;
        *(unsigned int *)(a0 + 0x133c) = 1;
        *v2 = a1[1] & 1;
        *(uint4 *)(a0 + 0x1344) = (a1[1] & 3) >> 1;
        *(uint4 *)(a0 + 0x1348) = (a1[1] & 7) >> 2;
        *(uint4 *)(a0 + 0x1350) = (a1[1] & 0xf) >> 3;
        *(uint4 *)(a0 + 0x134c) = (a1[1] & 0x1f) >> 4;
        *(uint4 *)(a0 + 0x1354) = (a1[1] & 0x3f) >> 5;
        v3 = (uint4)a1[1] << 0x19;
label_15fc00:
        v2[6] = v3 >> 0x1f;
        return;
      }
      if (v1 != 0x10) {
        if (v1 != 0x20)
          return;
        *(unsigned int *)(a0 + 0x12e8) = 1;
        *(unsigned int *)(a0 + 0x12ec) = 1;
        *(uint4 *)(a0 + 0x12f0) = a1[1] & 1;
        *(uint4 *)(a0 + 0x12f4) = (a1[1] & 3) >> 1;
        *(uint4 *)(a0 + 0x12f8) = (a1[1] & 7) >> 2;
        return;
      }
      v2 = (uint4 *)(a0 + 0x12e0);
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      v3 = a1[1] & 1;
    }
  }
  else {
    v2 = (uint4 *)(a0 + 0x1380);
    *(unsigned int *)(a0 + 0x135c) = 1;
    *(unsigned int *)(a0 + 0x1360) = 1;
    *(uint4 *)(a0 + 0x1364) = a1[1] & 1;
    *(uint4 *)(a0 + 0x1368) = (a1[1] & 3) >> 1;
    *(uint4 *)(a0 + 0x136c) = (a1[1] & 7) >> 2;
    *(uint4 *)(a0 + 0x1370) = (a1[1] & 0xf) >> 3;
    *(uint4 *)(a0 + 0x1374) = (a1[1] & 0x1f) >> 4;
    *(uint4 *)(a0 + 0x1378) = (a1[1] & 0x3f) >> 5;
    *(uint4 *)(a0 + 0x137c) = (a1[1] & 0x7f) >> 6;
    v3 = a1[1] >> 7;
  }
  *v2 = v3;
  return;
}


// Function: CCanGolfBaseXp::Deal_DrivingData @ 0x15fcba
void CCanGolfBaseXp::Deal_DrivingData(int4 a0,uint1 *a1)
{
  char *v1; // r0
  char v2; // r3
  uint4 v3; // r3
  
  *(char *)(a0 + 0x124c) = 1;
  *(char *)(a0 + 0x124d) = 1;
  v3 = *a1;
  if (0x33 <= v3) { // branch-flip
    if (0x53 <= v3) { // branch-flip
      if (v3 == 0x60) {
        *(char *)(a0 + 0x1200) = 1;
        *(char *)(a0 + 0x1201) = 1;
        *(uint1 *)(a0 + 0x1202) = a1[1] & 1;
        *(uint2 *)(a0 + 0x1204) = (uint2)a1[2] + (uint2)a1[3] * 0x100;
      }
    }
    else {
      if (0x50 <= v3) {
        if (v3 != 0x51) { // branch-flip
          if (v3 != 0x52) // branch-flip
            v1 = (char *)(a0 + 0x11e8);
          else {
            v1 = (char *)(a0 + 0x11f8);
          }
        }
        else {
          v1 = (char *)(a0 + 0x11f0);
        }
        *v1 = 1;
        v1[1] = 1;
        *(uint4 *)&v1[4] = (uint4)a1[3] * 0x10000 + (uint4)a1[2] * 0x100 + (uint4)a1[1];
        return;
      }
      if (v3 - 0x40 <= 2) {
        if (v3 != 0x41) { // branch-flip
          if (v3 != 0x42) // branch-flip
            v1 = (char *)(a0 + 0x11b8);
          else {
            v1 = (char *)(a0 + 0x11d8);
          }
        }
        else {
          v1 = (char *)(a0 + 0x11c8);
        }
        v2 = 1;
        *v1 = 1;
        v1[1] = 1;
        v1[2] = a1[1] & 3;
        *(float8 *)&v1[8] = (float8)((uint4)a1[2] + (uint4)a1[3] * 0x100);
        goto label_15fe00;
      }
    }
  }
  else {
    if (0x30 <= v3) {
      if (v3 != 0x31) { // branch-flip
        if (v3 != 0x32) // branch-flip
          v1 = (char *)(a0 + 0x1158);
        else {
          v1 = (char *)(a0 + 0x1178);
        }
      }
      else {
        v1 = (char *)(a0 + 0x1168);
      }
      v2 = 1;
      *v1 = 1;
      v1[1] = 1;
      v1[2] = a1[1] & 3;
      *(float8 *)&v1[8] = (float8)((uint4)a1[2] + (uint4)a1[3] * 0x100);
      if ((a1[2] == 0xff) && (a1[3] == 0xff))
        v2 = 0;
label_15fe00:
      v1[3] = v2;
      return;
    }
    if (v3 == 0x10) {
      *(char *)(a0 + 0x10f8) = 1;
      *(char *)(a0 + 0x10f9) = 1;
      *(uint2 *)(a0 + 0x10fa) = (uint2)a1[2] + (uint2)a1[3] * 0x100;
      *(uint2 *)(a0 + 0x10fc) = a1[1] & 1;
      return;
    }
    if ((0x10 <= v3) && (v3 - 0x20 <= 2)) {
      if (v3 != 0x21) { // branch-flip
        if (v3 != 0x22) // branch-flip
          v1 = (char *)(a0 + 0x1128);
        else {
          v1 = (char *)(a0 + 0x1148);
        }
      }
      else {
        v1 = (char *)(a0 + 0x1138);
      }
      *v1 = 1;
      v1[1] = 1;
      v1[2] = a1[1] & 1;
      *(float8 *)&v1[8] = (float8)((uint4)a1[4] * 0x10000 + (uint4)a1[3] * 0x100 + (uint4)a1[2] + (uint4)a1[5] * 0x1000000) / 10.0;
      return;
    }
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_CarTip @ 0x15fe4e
void CCanGolfBaseXp::Deal_CarTip(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)(a0 + 0x1058),0,0x1c);
  *(char *)(a0 + 0x1058) = 1;
  *(char *)(a0 + 0x1059) = 1;
  v1 = *a1;
  v2 = 0;
  if (((uint4)v1 - 1 & 0xff) <= 5) {
    *(uint1 *)(a0 + 0x105a) = v1;
    for (; v2 < (int4)v1; v2 = v2 + 1) {
      a1 = &a1[1];
      *(uint4 *)(a0 + v2 * 4 + 0x105c) = (uint4)*a1;
    }
    return;
  }
  *(char *)(a0 + 0x105a) = 0;
  if (*(char *)(a0 + 0x14c1) != '\b')
    return;
  *(uint1 *)(a0 + 0x105b) = a1[7];
  return;
}


// Function: CCanGolfBaseXp::Deal_CarReports @ 0x15fea6
void CCanGolfBaseXp::Deal_CarReports(int4 a0,uint2 *a1)
{
  uint2 v1;
  int4 v2; // r3
  
  memset((void *)(a0 + 0x1074),0,0x84);
  *(char *)(a0 + 0x1074) = 1;
  *(char *)(a0 + 0x1075) = 1;
  v1 = *a1;
  *(uint2 *)(a0 + 0x1076) = v1;
  if (0x1f <= v1)
    *(unsigned short *)(a0 + 0x1076) = 0x1e;
  v1 = *(uint2 *)(a0 + 0x1076);
  v2 = 0;
  while (v2 < (int4)v1) {
    v2 += 1;
    a1 = &a1[1];
    *(uint4 *)(a0 + v2 * 4 + 0x1074) = (uint4)*a1;
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_Convconsumers @ 0x15fefa
void CCanGolfBaseXp::Deal_Convconsumers(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)(a0 + 0x1250),0,0x14);
  *(char *)(a0 + 0x1250) = 1;
  *(char *)(a0 + 0x1251) = 1;
  v1 = *a1;
  if (3 <= ((uint4)v1 - 1 & 0xff))
    return;
  *(uint1 *)(a0 + 0x1252) = v1;
  for (v2 = 0; v2 < (int4)v1; v2 = v2 + 1) {
    a1 = &a1[1];
    *(uint4 *)(a0 + v2 * 4 + 0x1254) = (uint4)*a1;
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_Service @ 0x15ff3c
void CCanGolfBaseXp::Deal_Service(int4 a0,uint1 *a1,uint4 a2) // return-dupe x3
{
  uint1 v1;
  uint4 v2; // r2
  char *v3; // r0
  
  v3 = (char *)(a0 + 0x12c0);
  *(char *)(a0 + 0x12c8) = 1;
  *(char *)(a0 + 0x12c9) = 1;
  v1 = *a1;
  if (v1 == 0x11) {
    v3 = (char *)(a0 + 0x12b8);
label_15ffd0:
    *v3 = 1;
    v3[1] = 1;
    v3[3] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
    v3[2] = a1[1] & 3;
    *(uint4 *)&v3[4] = ((uint4)a1[2] + (uint4)a1[3] * 0x100) * 100;
    return;
  }
  if (0x12 <= v1) { // branch-flip
    if (v1 != 0x20) {
      if (v1 != 0x21)
        return;
      goto label_15ffd0;
    }
    v3 = (char *)(a0 + 0x12b0);
  }
  else {
    if (!v1) {
      memset((void *)(a0 + 0x1264),0,0x42);
      *(char *)(a0 + 0x1264) = 1;
      *(char *)(a0 + 0x1265) = 1;
      *(char *)(a0 + 0x12c9) = 1;
      if (a2 <= 1)
        return;
      v2 = a2 - 1 & 0xff;
      if (0x3f <= v2)
        v2 = 0x3f;
      memcpy(a0 + 0x1266,&a1[1],v2);
      return;
    }
    if (v1 != 0x10)
      return;
    v3 = (char *)(a0 + 0x12a8);
  }
  *v3 = 1;
  v3[1] = 1;
  *(uint2 *)&v3[2] = a1[1] & 3;
  *(uint4 *)&v3[4] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanGolfBaseXp::Temp2Str @ 0x15fff8
unsigned int CCanGolfBaseXp::Temp2Str(void *a0,int4 a1,int4 a2) // return-dupe x2
{
  char *v1; // r0
  int4 v2; // r4
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (!v2) {
    strcpy(v1,"LO");
    return 0;
  }
  if (v2 == 0x1f) {
    strcpy(v1,"HI");
    return 0;
  }
  if (a2) {
    if ((uint4)(v2 - 1U) <= 0x1b) {
      sprintf(v1,"%d℉",v2 + 0x3b);
      return 1;
    }
    strcpy(v1,"--");
    return 1;
  }
  if ((uint4)(v2 - 1U) <= 0x1b) {
    v3 = (float8)(int8)v2 * 0.5 + 15.5;
    sprintf(v1,"%.1f℃",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanGolfBaseXp::RTemp2Str @ 0x16009c
unsigned int CCanGolfBaseXp::RTemp2Str(void *a0,int4 a1) // return-dupe x2
{
  char *v1; // r0
  int4 v2; // r4
  float8 v3; // d7
  
  v1 = &((char *)a0)[0x244];
  v2 = ((int4 *)a0)[0x90];
  if (!v2) {
    strcpy(v1,"LO");
    return 0;
  }
  if (v2 == 0x1f) {
    strcpy(v1,"HI");
    return 0;
  }
  if (!a1) {
    if ((uint4)(v2 - 1U) <= 0x1b) {
      v3 = (float8)(int8)v2 * 0.5 + 15.5;
      sprintf(v1,"%.1f℃",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
      return 1;
    }
    strcpy(v1,"--");
    return 1;
  }
  if ((uint4)(v2 - 1U) <= 0x1b) {
    sprintf(v1,"%d℉",v2 + 0x3b);
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanGolfBaseXp::Deal_AC @ 0x160134
void CCanGolfBaseXp::Deal_AC(void *a0,uint1 *a1)
{
  uint1 v1;
  bool v2;
  uint1 v3;
  
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  v3 = a1[4];
  ((uint4 *)a0)[0x79] = (a1[5] & 0x3f) >> 4;
  v3 &= 1;
  ((uint4 *)a0)[0x7a] = a1[5] & 3;
  ((uint4 *)a0)[0x6c] = (a1[5] & 0xf) >> 3;
  _ZN14CCanGolfBaseXp8Temp2StrEih(a0,1,v3);
  _ZN14CCanGolfBaseXp8Temp2StrEih(a0,0,v3);
  memset((void *)((int4)a0 + 0x12cc),0,0xb);
  ((char *)a0)[0x12cc] = 1;
  ((char *)a0)[0x12cd] = 1;
  ((uint1 *)a0)[0x12d1] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x12d0] = a1[5] >> 7;
  ((char *)a0)[0x12cf] = (char)((unsigned int *)a0)[0x65];
  ((uint1 *)a0)[0x12ce] = a1[6] & 3;
  ((uint4 *)a0)[0x90] = (uint4)a1[7];
  _ZN14CCanGolfBaseXp9RTemp2StrEh(a0,v3);
  memset((void *)((int4)a0 + 0x1438),0,0x2c);
  ((unsigned int *)a0)[0x50e] = 1;
  ((unsigned int *)a0)[0x50f] = 1;
  ((uint4 *)a0)[0x510] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x515] = (a1[8] & 0x7f) >> 4;
  ((uint4 *)a0)[0x516] = (a1[8] & 0xf) >> 1;
  ((uint4 *)a0)[0x518] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x512] = (a1[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x513] = (a1[9] & 0x3f) >> 5;
  ((uint4 *)a0)[0x511] = (a1[9] & 0x1f) >> 4;
  ((uint4 *)a0)[0x514] = a1[9] & 0xf;
  v2 = 0;
  if ((memcmp((void *)((int4)a0 + 0x14b8),a1,7)) && (memcpy((void *)((int4)a0 + 0x14b8),a1,7), v2 = 0, (int4)((uint4)v1 << 0x1b) < 0)) {
    if (((char *)a0)[0x14c2]) // branch-flip
      v2 = 1;
    else {
      v2 = 0;
    }
  }
  if ((!(a1[6] & 4)) && (!v2))
    return;
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanGolfBaseXp::SendHostInfo @ 0x160314
void CCanGolfBaseXp::SendHostInfo(int4 *a0,unsigned int a1) // return-dupe, ternary x2
{
  undefined3 v1;
  unsigned long long v10;
  unsigned int v11; // stack - 0x1c
  unsigned int v2; // r1
  uint1 v3;
  char v4; // r0
  int4 v5; // r0
  int4 v6;
  char *v7;
  uint1 v8 [5]; // stack - 0x25
  unsigned int v9; // stack - 0x20
  
  v10 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v10 < dat_25bcd4 + 300)
    return;
  v8[0] = 0;
  dat_25bcd4 = (uint4)v10;
  v8[0] = _Z10Can_GetVolv((int4)((uint8)v10 >> 0x20));
  if (_Z13Gan_IsVolMutev(v2))
    v8[0] |= 0x80;
  if (dat_25bcd8 != v8[0]) {
    dat_25bcd8 = v8[0];
    (**(code **)(*a0 + 0x2c))(a0,0xc4,v8,1);
    _Z5Sleepi(0x32);
  }
  v6 = 0;
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = *(uint1 *)&a0[0x2f4];
  v8[1] = 0;
  v8[2] = 0;
  if (v3) { // branch-flip
    v8[2] = 0x10;
    if (2 <= v3) {
      if (v3 != 3) { // branch-flip
        if (v3 == 4) goto label_1603aa;
        if (v3 == 2) {
          v3 = 1;
          v8[2] = v3; // crossjump-dupe
        }
      }
      else {
        v3 = 2;
label_1603aa:
        v8[2] = v3;
      }
      v8[2] |= 0x10;
      v6 = strlen((char *)&a0[0x2f6]);
      memset(&dat_25bcd9,0,0x10);
      if (0xb <= v6)
        v6 = 0xb;
      dat_25bcd9 = 3;
      v7 = &dat_25bcda;
      dat_25bcda = 1;
      for (v5 = 0; v5 < v6; v5 = v5 + 1) {
        v7 = &v7[1];
        *v7 = ((char *)a0)[v5 + 0xbd8];
      }
    }
  }
  else {
    v6 = 0;
  }
  if (memcmp(&v8[1],&dat_25bce9,2)) {
    memcpy(&dat_25bce9,&v8[1],2);
    (**(code **)(*a0 + 0x2c))(a0,0xc5,&v8[1],2);
    _Z5Sleepi(0x32);
  }
  if (memcmp(&dat_25bcd9,&dat_25bceb,0xd)) {
    memcpy(&dat_25bceb,&dat_25bcd9,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0xca,0x25bcd9,v6 + 2);
    _Z5Sleepi(0x32);
  }
  v9 = 0;
  v11 = 0;
  v5 = _Z13Can_GetUIModev();
  v1 = v9._1_3_;
  switch(v5) {
    case 1:
      v9 = CONCAT22(v9._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v9._0_3_ = CONCAT12(v4,(unsigned short)v9);
      v9 = CONCAT13((char)a0[0x32b],(undefined3)v9);
      v11._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8); // return-dupe
      return;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v9 = CONCAT22(v9._2_2_,0x1002);
      break;
    case 3:
    case 4:
      v4 = (v5 != 4) ? 8 : 9; // branch-flip
      v9._0_2_ = CONCAT11(0x10,v4);
      _ZN4CCan12GetMediaInfoEv(a0);
      break;
    case 5:
      v4 = 0xb;
      v9._0_2_ = CONCAT11(0x30,v4); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    default:
      v4 = 7;
      v9._0_2_ = CONCAT11(0x30,v4);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    case 10:
      v9 = CONCAT31(v1,3);
      v9._0_2_ = (uint2)(uint1)v9; // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    case 0x11:
      v9 = (uint4)v1 << 8;
      v9._0_2_ = (uint2)(uint1)v9;
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    
  }
  if (*(char *)&a0[0x1ee]) {
    if (a0[0x1ef])
      v9 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v9);
    if (a0[0x1f1]) {
      v11._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v11);
      v11._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v11);
      v11 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v11);
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
  return;
}


// Function: CCanGolfBaseXp::SendCmd @ 0x160564
void CCanGolfBaseXp::SendCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanGolfBaseXp::QueryService @ 0x160bd0
void CCanGolfBaseXp::QueryService(int4 a0)
{
  if (!*(char *)(a0 + 0x1265)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,99,0);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12a9)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,99,0x10);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12b9)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,99,0x11);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12b1)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,99,0x20);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12c1)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,99,0x21);
    _Z5Sleepi(0x32); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::QueryConvConsumers @ 0x160c56
void CCanGolfBaseXp::QueryConvConsumers(int4 a0)
{
  if (!*(char *)(a0 + 0x1251)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x62,0);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x1201)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x60);
    _Z5Sleepi(0x32); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::QueryVehicleStatus @ 0x160c8c
void CCanGolfBaseXp::QueryVehicleStatus(int4 a0)
{
  if (!*(char *)(a0 + 0x1059)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x60);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x1075)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x61); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::QuerySetInfo @ 0x160cbc
void CCanGolfBaseXp::QuerySetInfo(void *a0,unsigned int a1)
{
  char v1;
  
  switch(a1) { // branch-flip
    default:
      goto label_160d3a;
    case 0x10:
      v1 = ((char *)a0)[0xf6d];
      break;
    case 0x20:
      v1 = ((char *)a0)[0xf71];
      break;
    case 0x30:
      v1 = ((char *)a0)[0xf78];
      break;
    case 0x31:
      v1 = ((char *)a0)[0xfc4];
      break;
    case 0x40:
      v1 = ((char *)a0)[0xf80];
      break;
    case 0x50:
      v1 = ((char *)a0)[0xf8b];
      break;
    case 0x51:
      v1 = ((char *)a0)[0xfd0];
      break;
    case 0x60:
      v1 = ((char *)a0)[0xf97];
      break;
    case 0x70:
      v1 = ((char *)a0)[3999];
      break;
    case 0x80:
      v1 = ((char *)a0)[0xfaf];
      break;
    case 0x90:
      v1 = ((char *)a0)[0xfbb];
    
  }
  if (v1)
    return;
label_160d3a:
  _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x40,a1); // tail-call, return-dupe
  return;
}


// Function: CCanGolfBaseXp::QueryLang @ 0x160d42
void CCanGolfBaseXp::QueryLang(void *a0)
{
  if (!((char *)a0)[0xf69]) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x40); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::QueryDrivingData @ 0x160d50
void CCanGolfBaseXp::QueryDrivingData(int4 a0,int4 a1)
{
  char v1;
  unsigned int v2;
  
  if (a1 != 1) { // branch-flip
    if (!a1) {
      if (!*(char *)(a0 + 0x1129)) {
        _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x20);
        _Z5Sleepi(0x32);
      }
      if (!*(char *)(a0 + 0x11b9)) {
        _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x40);
        _Z5Sleepi(0x32);
      }
      if (!*(char *)(a0 + 0x11e9)) {
        _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x50);
        _Z5Sleepi(0x32);
      }
      v2 = 0x30;
      v1 = *(char *)(a0 + 0x1159);
      goto label_160e18;
    }
    if (a1 != 2) goto label_160e7e;
    if (!*(char *)(a0 + 0x1149)) {
      _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x22);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11d9)) {
      _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x42);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11f9)) {
      _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x52);
      _Z5Sleepi(0x32);
    }
    if (*(char *)(a0 + 0x1179)) goto label_160e7e;
    v2 = 0x32;
  }
  else {
    if (!*(char *)(a0 + 0x1139)) {
      _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x21);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11c9)) {
      _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x41);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11f1)) {
      _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x51);
      _Z5Sleepi(0x32);
    }
    v2 = 0x31;
    v1 = *(char *)(a0 + 0x1169);
label_160e18:
    if (v1) goto label_160e7e;
  }
  _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,v2);
  _Z5Sleepi(0x32);
label_160e7e:
  if (!*(char *)(a0 + 0x10f9)) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(a0,0x50,0x10);
    _Z5Sleepi(0x32); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBaseXp::Deal_Eps @ 0x160e9e
void CCanGolfBaseXp::Deal_Eps(void *a0,void *a1) // return-dupe
{
  unsigned short v1;
  int4 v2; // r0
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x4d00);
  v1 = (unsigned short)-v2;
  ((unsigned short *)a0)[0x221] = v1;
  if ((-v2 & 0xffffU) == (uint4)((uint2 *)a0)[0x222])
    return;
  ((unsigned short *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGolfBaseXp::HandleCanCmd @ 0x160eee
unsigned int CCanGolfBaseXp::HandleCanCmd(int4 a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  *(char *)(a0 + 0x14c1) = ((char *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x31) { // branch-flip
    if (0x32 <= v1) { // branch-flip
      if (v1 != 0x60) { // branch-flip
        if (0x61 <= v1) { // branch-flip
          if (v1 != 99) { // branch-flip
            if (100 <= v1) { // branch-flip
              if (v1 != 0x66) { // branch-flip
                if (v1 != 0x95) { // branch-flip
                  if (v1 == 0x65)
                    _ZN14CCanGolfBaseXp13Deal_TpmsWarnEPh(a0,v2);
                }
                else {
                  _ZN14CCanGolfBaseXp14DealEraGlonassEPh(a0,v2);
                }
              }
              else {
                _ZN14CCanGolfBaseXp9Deal_TpmsEPh(a0,v2);
              }
            }
            else if (v1 != 0x61) { // branch-flip
              if (v1 == 0x62)
                _ZN14CCanGolfBaseXp18Deal_ConvconsumersEPh(a0,v2);
            }
            else {
              _ZN14CCanGolfBaseXp15Deal_CarReportsEPh(a0,v2);
            }
          }
          else {
            _ZN14CCanGolfBaseXp12Deal_ServiceEPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
        }
        else if (v1 != 0x40) { // branch-flip
          if (0x41 <= v1) { // branch-flip
            if (v1 != 0x41) { // branch-flip
              if (v1 == 0x50)
                _ZN14CCanGolfBaseXp16Deal_DrivingDataEPh(a0,v2);
            }
            else {
              _ZN14CCanGolfBaseXp12Deal_SelfAdtEPh();
            }
          }
          else {
            if (v1 != 0x32) { // branch-flip
              if (v1 != 0x33)
                return 1;
              v3 = 0;
            }
            else {
              v3 = 1;
            }
            _ZN14CCanGolfBaseXp11DealLrRadarEPhi(a0,v2,v3);
          }
        }
        else {
          _ZN14CCanGolfBaseXp14Deal_CarStatusEPh();
        }
      }
      else {
        _ZN14CCanGolfBaseXp11Deal_CarTipEPh(a0,v2);
      }
    }
    else if (v1 != 0x24) { // branch-flip
      if (0x25 <= v1) { // branch-flip
        if (v1 != 0x27) { // branch-flip
          if (0x28 <= v1) { // branch-flip
            if (v1 != 0x2f) { // branch-flip
              if (0x30 <= v1) // branch-flip
                _ZN14CCanGolfBaseXp8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
              else if (v1 == 0x29)
                _ZN14CCanGolfBaseXp8Deal_EpsEPh(a0,v2);
            }
            else {
              _ZN14CCanGolfBaseXp10Deal_SWCmdEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            }
          }
          else if (v1 != 0x25) { // branch-flip
            if (v1 == 0x26)
              _ZN14CCanGolfBaseXp12Deal_CarTimeEPh(a0,v2,0x26);
          }
          else {
            _ZN14CCanGolfBaseXp15Deal_ParkStatusEPh(a0,v2);
          }
        }
        else {
          _ZN14CCanGolfBaseXp12Deal_OutTempEPh(a0,v2,0x27);
        }
      }
      else if (v1 != 0x21) { // branch-flip
        if (0x22 <= v1) { // branch-flip
          if (v1 != 0x22) { // branch-flip
            if (v1 != 0x23)
              return 1;
            v3 = 1;
          }
          else {
            v3 = 0;
          }
          _ZN14CCanGolfBaseXp10Deal_RadarEPhi(a0,v2,v3);
        }
        else if (v1 != 0x16) { // branch-flip
          if (v1 == 0x20)
            _ZN14CCanGolfBaseXp10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN14CCanGolfBaseXp10Deal_SpeedEPh(a0,v2);
        }
      }
      else {
        _ZN14CCanGolfBaseXp7Deal_ACEPh(a0,v2,0x21);
      }
    }
    else {
      _ZN14CCanGolfBaseXp13Deal_BaseInfoEPh(a0,v2);
    }
  }
  else {
    _ZN14CCanGolfBaseXp12Deal_AirCareEPh(a0,v2);
  }
  return 1;
}


// Function: CCanGolfBaseXp::QueryEPS @ 0x161024
void CCanGolfBaseXp::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned long long v5;
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v4 = a1;
  v7 = a2;
  v5 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  v2 = (int4)v5;
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    v4 = CONCAT22(v4._2_2_,0x29);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanGolfBaseXp::SendSourceInfo @ 0x161070
unsigned int CCanGolfBaseXp::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanGolfBaseXp12SendHostInfoEv(a0);
  _ZN14CCanGolfBaseXp8QueryEPSEv(a0);
  return 1;
}

