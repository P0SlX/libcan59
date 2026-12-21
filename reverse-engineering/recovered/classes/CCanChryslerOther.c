// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChryslerOther::CarTypeCtrl @ 0x133334
void CCanChryslerOther::CarTypeCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanChryslerOther::CCanChryslerOther @ 0x1324b0
unsigned int * CCanChryslerOther::CCanChryslerOther(unsigned int *a0)
{
  _ZN14CCanChrOthBaseC2Ev(a0);
  *a0 = 0x249070;
  _ZN4CCan13SetSubTypeMaxEj(a0,8);
  _ZN17CCanChryslerOther7CalcAdtEv(a0);
  a0[0x53b6] = 0;
  a0[0x108] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x53b7] = 0;
  a0[0x53b8] = 0;
  a0[0x53b9] = 0;
  memset(&a0[0x53ba],0,10);
  return a0;
}


// Function: CCanChryslerOther::CalcAdt @ 0x1321ae
void CCanChryslerOther::CalcAdt(int4 a0) // return-dupe x2
{
  int4 v1; // r0
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  *(unsigned int *)(a0 + 0x12c0) = 1;
  *(unsigned int *)(a0 + 0x12c4) = 1;
  *(unsigned int *)(a0 + 0x14dc) = 1;
  switch(v1) {
    case 0:
    case 1:
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1328) = 1;
      *(unsigned int *)(a0 + 0x13d4) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 0x1378) = 1;
      *(unsigned int *)(a0 + 0x1380) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x13a0) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x13f4) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x141c) = 1;
      *(unsigned int *)(a0 + 0x1418) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x13dc) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x1424) = 1;
      *(unsigned int *)(a0 + 0x14d4) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x147c) = 1;
      *(unsigned int *)(a0 + 0x1480) = 1;
      *(unsigned int *)(a0 + 0x1484) = 1;
      *(unsigned int *)(a0 + 0x148c) = 1;
      *(unsigned int *)(a0 + 0x1490) = 1;
      *(unsigned int *)(a0 + 0x1494) = 1;
      *(unsigned int *)(a0 + 0x1488) = 1;
      if (v1 != 1) {
        *(unsigned int *)(a0 + 0x1464) = 1;
        *(unsigned int *)(a0 + 0x1468) = 1;
        *(unsigned int *)(a0 + 0x146c) = 1;
        *(unsigned int *)(a0 + 0x1470) = 1;
        return;
      }
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      return;
    case 2:
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1338) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x1328) = 1;
      *(unsigned int *)(a0 + 0x1334) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 5000) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x1384) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x147c) = 1;
      return;
    case 3:
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1338) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1328) = 1;
      *(unsigned int *)(a0 + 0x1334) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x141c) = 1;
      *(unsigned int *)(a0 + 0x1418) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      break;
    case 4:
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12fc) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      break;
    case 5:
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12ec) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x13d4) = 1;
      *(unsigned int *)(a0 + 0x1340) = 1;
      *(unsigned int *)(a0 + 0x133c) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1378) = 1;
      *(unsigned int *)(a0 + 0x137c) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x13a0) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x13dc) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x1428) = 1;
      *(unsigned int *)(a0 + 0x142c) = 1;
      *(unsigned int *)(a0 + 0x13cc) = 1;
      *(unsigned int *)(a0 + 0x13f4) = 1;
      *(unsigned int *)(a0 + 0x1480) = 1;
      *(unsigned int *)(a0 + 0x1484) = 1;
      *(unsigned int *)(a0 + 0x148c) = 1;
      *(unsigned int *)(a0 + 0x1490) = 1;
      *(unsigned int *)(a0 + 0x1494) = 1;
      *(unsigned int *)(a0 + 0x1488) = 1;
      *(unsigned int *)(a0 + 0x1498) = 1;
      return;
    case 6:
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x1328) = 1;
      *(unsigned int *)(a0 + 0x1334) = 1;
      *(unsigned int *)(a0 + 0x1338) = 1;
      *(unsigned int *)(a0 + 0x1348) = 1;
      *(unsigned int *)(a0 + 0x134c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 5000) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x141c) = 1;
      *(unsigned int *)(a0 + 0x1418) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x147c) = 1;
      *(unsigned int *)(a0 + 0x1430) = 1;
      *(unsigned int *)(a0 + 0x1434) = 1;
      return;
    case 7:
    case 8:
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12ec) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x13d4) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      return;
    default:
      return;
    
  }
  *(unsigned int *)(a0 + 0x12f0) = 1;
  return;
}


// Function: CCanChryslerOther::Stop @ 0x131ddc
unsigned int CCanChryslerOther::Stop(void)
{
  return 0;
}


// Function: CCanChryslerOther::ACCtrl @ 0x131de0
void CCanChryslerOther::ACCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x82,a1,a2,a3);
  return;
}


// Function: CCanChryslerOther::Query @ 0x131df2
void CCanChryslerOther::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x90,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanChryslerOther::CarSet @ 0x131e0e
void CCanChryslerOther::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanChryslerOther::CDCtrl @ 0x131e20
void CCanChryslerOther::CDCtrl(int4 *a0,int4 a1,unsigned int a2,unsigned int a3) // ternary x3
{
  code *v1; // r4
  
  if (a1 != 0xf1) { // branch-flip
    if (a1 != 0xf2) { // branch-flip
      if (a1 != 0xf0) // branch-flip
        v1 = *(code **)(*a0 + 0x34);
      else {
        v1 = *(code **)(*a0 + 0x34);
        a1 = (a0[0x4a3] != 3) ? 2 : 1; // branch-flip
      }
    }
    else {
      v1 = *(code **)(*a0 + 0x34);
      a1 = (a0[0x4a4]) ? 0xf : 0xe; // branch-flip
    }
  }
  else {
    v1 = *(code **)(*a0 + 0x34);
    a1 = (a0[0x4a5]) ? 10 : 9; // branch-flip
  }
  (*v1)(a0,200,a1,a2,a3);
  return;
}


// Function: CCanChryslerOther::AmpCtrl @ 0x131e88
void CCanChryslerOther::AmpCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanChryslerOther::Start @ 0x131e9a
unsigned int CCanChryslerOther::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  (**(code **)(*a0 + 0x58))(a0,0x27,0,0,0,a1);
  return 0;
}


// Function: CCanChryslerOther::~CCanChryslerOther @ 0x131ec8
unsigned int * CCanChryslerOther::~CCanChryslerOther(unsigned int *a0)
{
  *a0 = 0x249070;
  _ZN14CCanChrOthBaseD2Ev(a0);
  return a0;
}


// Function: CCanChryslerOther::~CCanChryslerOther @ 0x131ee4
unsigned int CCanChryslerOther::~CCanChryslerOther(unsigned int a0)
{
  _ZN17CCanChryslerOtherD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChryslerOther::QueryEPS @ 0x131ef6
void CCanChryslerOther::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 0x46U < v1)) && (a0[0x53b2] + 0x3cU < v1)) {
    a0[0x53b2] = v1;
    (**(code **)(*a0 + 0x58))(a0,0x29,0,0,0,a1,a2);
  }
  return;
}


// Function: CCanChryslerOther::SendTime @ 0x131f38
void CCanChryslerOther::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  uint2 v3 [10]; // stack - 0x20
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x53b6] + 5000U)
    return;
  a0[0x53b6] = v1;
  _ZNK4CCan13GetCanSubTypeEv(a0);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = '\x01';
  if (0x7d1 <= v3[0])
    v2[0] = (char)v3[0] + '0';
  (**(code **)(*a0 + 0x2c))(a0,199,v2,6);
  _Z5Sleepi(5);
  return;
}


// Function: CCanChryslerOther::SendSrc @ 0x131fbc
unsigned long long CCanChryslerOther::SendSrc(int4 *a0) // ternary
{
  int4 *v1;
  int4 v2; // r0
  char v3;
  char v4; // stack - 0x1c
  char v5; // stack - 0x1b
  char v6; // stack - 0x1a
  char v7; // stack - 0x19
  unsigned int v8; // stack - 0x18
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v8 = 0;
  v2 = _Z13Can_GetUIModev();
  switch(v2) {
    case 1:
      v4 = 1;
      v5 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v7 = (char)a0[0x32b];
      v8._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      break;
    case 2:
    case 3:
    case 4:
      v4 = 8;
      if ((v2 != 3) && (v4 = 0x10, v2 == 4))
        v4 = 9;
      v5 = 0x11;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) break;
      if (a0[0x1ef])
        v8 = CONCAT22(v8._2_2_,*(unsigned short *)&a0[0x1f0]);
      if (!a0[0x1f1]) break;
      v8._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v8);
      v3 = ((char *)a0)[0x7ca];
      goto label_1320b0;
    case 5:
      v4 = 0xb;
      break;
    default:
      v4 = 7;
      v5 = 0x30;
      break;
    case 9:
      v4 = 6;
      break;
    case 0xc:
      v4 = 0x10;
      v5 = 0x11;
      if ((!a0[0x4a7]) || (1 < (uint4)(a0[0x4a3] - 3U))) break;
      v3 = (char)a0[0x4ac];
      v8._0_3_ = CONCAT12((char)a0[0x4ab],(int2)a0[0x4a8]);
label_1320b0:
      v8 = CONCAT13(v3,(undefined3)v8);
    
  }
  if (memcmp(&a0[0x53ba],&v4,8)) {
    memcpy(&a0[0x53ba],&v4,8);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
    _Z5Sleepi(10);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
    _Z5Sleepi(10);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
    _Z5Sleepi(10);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
    _Z5Sleepi(10);
  }
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v7,CONCAT16(v6,CONCAT15(v5,CONCAT14(v4,a0))));
}


// Function: CCanChryslerOther::SendAmp @ 0x132144
void CCanChryslerOther::SendAmp(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned long long v3;
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x53b8] + 1000U)
    return;
  a0[0x53b8] = v1;
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v1 = (uint4)v3;
  if (((v1 != 6 && 2 <= v1) && (v1 != 7 && v1 != 5)) && (v1 != 8))
    return;
  v2 = _Z13Gan_IsVolMutev((int4)((uint8)v3 >> 0x20));
  if (!v2) {
    (**(code **)(*a0 + 100))(a0,1,1);
    return;
  }
  (**(code **)(*a0 + 100))(a0,1,0);
  return;
}


// Function: CCanChryslerOther::BcdToDec @ 0x132504
uint4 CCanChryslerOther::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanChryslerOther::DealConsump @ 0x13251e
void CCanChryslerOther::DealConsump(void *a0,char *a1) // return-dupe
{
  char v1;
  char v2;
  
  switch(*a1) {
    case 1:
      ((unsigned int *)a0)[0x3c6] = 1;
      ((unsigned int *)a0)[0x3c7] = 1;
      ((int4 *)a0)[0x3c8] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      return;
    case 2:
      goto label_13255e;
    case 3:
      ((unsigned int *)a0)[0x3cf] = 1;
      ((unsigned int *)a0)[0x3d0] = 1;
      v1 = a1[1];
      if ((v1 == '\xff') && (a1[2] == '\xff')) {
        ((unsigned int *)a0)[0x3d1] = 0xff;
        ((unsigned int *)a0)[0x3d2] = 0xff;
        return;
      }
      ((unsigned int *)a0)[0x3d1] = _ZN17CCanChryslerOther8BcdToDecEh(a0,(uint1)v1);
      v2 = a1[2];
      ((unsigned int *)a0)[0x3d2] = _ZN17CCanChryslerOther8BcdToDecEh(a0,(uint1)v2);
      return;
    case 4:
      ((unsigned int *)a0)[0x3d5] = 1;
      ((unsigned int *)a0)[0x3d6] = 1;
      ((int4 *)a0)[0x3d7] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      return;
    case 5:
      ((unsigned int *)a0)[0x3d8] = 1;
      ((unsigned int *)a0)[0x3d9] = 1;
      ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
      return;
    case 6:
      ((unsigned int *)a0)[0x3db] = 1;
      ((unsigned int *)a0)[0x3dc] = 1;
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[3];
      return;
    case 7:
      ((unsigned int *)a0)[0x3e1] = 1;
      ((unsigned int *)a0)[0x3e2] = 1;
      v1 = a1[1];
      if ((v1 == '\xff') && (a1[2] == '\xff')) {
        ((unsigned int *)a0)[0x3e3] = 0xff;
        ((unsigned int *)a0)[0x3e4] = 0xff;
        return;
      }
      ((unsigned int *)a0)[0x3e3] = _ZN17CCanChryslerOther8BcdToDecEh(a0,(uint1)v1);
      v2 = a1[2];
      ((unsigned int *)a0)[0x3e4] = _ZN17CCanChryslerOther8BcdToDecEh(a0,(uint1)v2);
      return;
    case 8:
      ((unsigned int *)a0)[999] = 1;
      ((unsigned int *)a0)[1000] = 1;
      ((int4 *)a0)[0x3e9] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      return;
    case 9:
      ((unsigned int *)a0)[0x3ea] = 1;
      ((unsigned int *)a0)[0x3eb] = 1;
      ((int4 *)a0)[0x3ec] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
      return;
    case 10:
      ((unsigned int *)a0)[0x3ed] = 1;
      ((unsigned int *)a0)[0x3ee] = 1;
      ((uint4 *)a0)[0x3ef] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3f0] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x3f1] = (uint4)(uint1)a1[3];
      return;
    default:
      return;
    
  }
label_13255e:
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  v1 = a1[1];
  if ((v1 == '\xff') && (a1[2] == '\xff')) {
    ((unsigned int *)a0)[0x3cb] = 0xff;
    ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[2];
    return;
  }
  ((unsigned int *)a0)[0x3cb] = _ZN17CCanChryslerOther8BcdToDecEh(a0,(uint1)v1);
  v2 = a1[2];
  ((unsigned int *)a0)[0x3cc] = _ZN17CCanChryslerOther8BcdToDecEh(a0,(uint1)v2);
  return;
}


// Function: CCanChryslerOther::DealSWKey @ 0x1326b0
void CCanChryslerOther::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 0x17:
label_132704:
      v1 = 0x10001;
      break;
    case 0x18:
label_13270a:
      v1 = 0x10002;
      break;
    case 0x19:
label_13270e:
      v1 = 0x10044;
      break;
    case 0x1a:
label_132712:
      v1 = 0x10043;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_132704;
        case 2:
          goto label_13270a;
        case 3:
          goto label_13270e;
        case 4:
          goto label_132712;
        default:
          return;
        case 6:
        case 0x13:
          v1 = 0x10000;
          break;
        case 7:
          v1 = 0x10005;
          break;
        case 8:
          v1 = 0x10054;
          break;
        case 9:
          v1 = 0x10003;
          break;
        case 10:
          v1 = 0x10004;
          break;
        case 0x10:
          v1 = 0x1003f;
          break;
        case 0x11:
          v1 = 0x1003e;
          break;
        case 0x12:
          v1 = 0x10047;
          break;
        case 0x14:
          v1 = 0x10039;
          break;
        case 0x15:
          v1 = 0x10023;
          break;
        case 0x16:
          v1 = 0x1001c;
          break;
        case 0x1b:
          v1 = 0x10012;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanChryslerOther::Temp2Str @ 0x132798
void CCanChryslerOther::Temp2Str(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2;
  int4 v3; // r2
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if (a2) { // branch-flip
    if (v3) { // branch-flip
      if (v3 != 0xff) {
        v2 = 0x22c0b6;
        sprintf(v4,v2,v3,a3); // return-dupe
        return;
      }
      v1 = 0x22c0a8;
    }
    else {
      v1 = 0x22c0a5;
    }
  }
  else if (v3) { // branch-flip
    if (v3 != 0xff) {
      if (_Z6GetYw3v()) { // branch-flip
        v2 = 0x132816;
        v5 = (float8)(int8)v3 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v3 * 0.5;
        v2 = 0x132824;
      }
      v2 += 0xf9898;
      a3 = (unsigned int)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20);
      v3 = SUB84(v5,0);
      sprintf(v4,v2,v3,a3);
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v4,v1);
  return;
}


// Function: CCanChryslerOther::DealAC @ 0x132860
void CCanChryslerOther::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (a1[4] & 2)
    return;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8))
    a1[1] = a1[1] & 0xef;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  _ZN17CCanChryslerOther8Temp2StrEih(a0,1,a1[4] & 1);
  _ZN17CCanChryslerOther8Temp2StrEih(a0,0,a1[4] & 1);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 3;
  ((uint4 *)a0)[0x9d] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x9b] = (a1[7] & 0x7f) >> 4;
  ((uint4 *)a0)[0x9c] = a1[7] & 7;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)) {
    a1[5] = 0;
    a1[7] = 0;
  }
  a1[6] = 0;
  if ((int4)((uint4)v1 << 0x1b) <= -1) {
    if (memcmp((void *)((int4)a0 + 0x14eb9),a1,8)) {
      memcpy((void *)((int4)a0 + 0x14eb9),a1,8);
      _ZN4CCan8HandleACEv(a0);
    }
  }
  ((unsigned int *)a0)[0x53ab] = 1;
  ((unsigned int *)a0)[0x53ac] = 1;
  ((unsigned int *)a0)[0x53ad] = ((unsigned int *)a0)[0x75];
  return;
}


// Function: CCanChryslerOther::CalcRadar @ 0x1329e4
char CCanChryslerOther::CalcRadar(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (!a2) {
    if (v1 <= 5)
      return *(char *)(v1 + 0x241ebc);
    return 0;
  }
  if (a2 != 2) {
    if (v1 <= 1)
      return *(char *)(v1 + 0x241ec6);
    return 0;
  }
  if (v1 <= 3)
    return *(char *)(v1 + 0x241ec2);
  return 0;
}


// Function: CCanChryslerOther::DealRadar @ 0x132a30
void CCanChryslerOther::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChryslerOther::DealFrontRadar @ 0x132a98
void CCanChryslerOther::DealFrontRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,2);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,2);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN17CCanChryslerOther9CalcRadarEhh(a0,(uint1)v1,1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChryslerOther::DealBaseInfo @ 0x132b00
void CCanChryslerOther::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  if ((int4)((uint4)v1 << 0x1f) <= -1) {
    v2 = v1 & 0xfc;
    if ((((uint1 *)a0)[0x14eb8] != v2) && (((char *)a0)[0x14eb8] = (char)v2, v1 & 0xfc)) {
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanChryslerOther::DealCarTime @ 0x132b6a
void CCanChryslerOther::DealCarTime(void)
{
  return;
}


// Function: CCanChryslerOther::DealOutTemp @ 0x132b6c
void CCanChryslerOther::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  if (!v1) {
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
    return;
  }
  if (a1[1] == 1) {
    ((unsigned int *)a0)[0x117] = 1;
    ((int4 *)a0)[0x116] = v1 * 10 + -400;
    return;
  }
  ((int4 *)a0)[0x116] = v1 * 5 + -0x18b;
  ((unsigned int *)a0)[0x117] = 0;
  return;
}


// Function: CCanChryslerOther::DealEPS @ 0x132bc8
void CCanChryslerOther::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r1
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 5) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8))
    v2 = 0x1194;
  else {
    v2 = 0x4b0;
  }
  if (((int2 *)a0)[0x221] <= v2) { // branch-flip
    if ((int4)((int2 *)a0)[0x221] < -v2)
      ((unsigned short *)a0)[0x221] = (int2)-v2;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v2;
  }
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChryslerOther::DealCarSet @ 0x132c5e
void CCanChryslerOther::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 *v2; // r0
  uint4 v3; // r2
  int4 v4; // r0
  
  v1 = *a1;
  if (v1 == 0x40) {
    ((unsigned int *)a0)[0x430] = 1;
    ((unsigned int *)a0)[0x431] = 1;
    ((uint4 *)a0)[0x432] = (uint4)a1[1];
    ((uint4 *)a0)[0x433] = (uint4)a1[2];
    ((uint4 *)a0)[0x434] = a1[3] & 1;
    return;
  }
  if (0x41 <= v1) { // branch-flip
    if (v1 == 0xa0) {
      ((unsigned int *)a0)[1099] = 1;
      ((unsigned int *)a0)[0x44c] = 1;
      ((uint4 *)a0)[0x44d] = a1[1] & 1;
      ((uint4 *)a0)[0x44e] = (a1[1] & 3) >> 1;
      ((uint4 *)a0)[0x44f] = (a1[1] & 7) >> 2;
      ((uint4 *)a0)[0x450] = (a1[1] & 0xf) >> 3;
      ((uint4 *)a0)[0x451] = (a1[1] & 0x1f) >> 4;
      ((uint4 *)a0)[0x454] = (uint4)(a1[1] >> 6);
      ((uint4 *)a0)[0x452] = a1[2] & 3;
      ((uint4 *)a0)[0x453] = (a1[2] & 0xf) >> 2;
      ((uint4 *)a0)[0x458] = (a1[2] & 0x1f) >> 4;
      ((uint4 *)a0)[0x457] = (a1[2] & 0x7f) >> 5;
      ((uint4 *)a0)[0x446] = (uint4)(a1[2] >> 7);
      ((uint4 *)a0)[0x456] = a1[3] & 3;
      ((uint4 *)a0)[0x445] = (a1[3] & 7) >> 2;
      ((uint4 *)a0)[0x45a] = (a1[3] & 0xf) >> 3;
      ((uint4 *)a0)[0x48a] = (a1[3] & 0x1f) >> 4;
      ((uint4 *)a0)[0x442] = (a1[3] & 0x3f) >> 5;
      ((uint4 *)a0)[0x455] = (uint4)(a1[3] >> 6);
      return;
    }
    if (0xa0 < v1) {
      if (v1 != 0xb0) { // branch-flip
        if (0xb0 < v1) {
          if (v1 == 0xc0) {
            ((unsigned int *)a0)[0x46f] = 1;
            ((unsigned int *)a0)[0x470] = 1;
            ((uint4 *)a0)[0x471] = a1[1] & 1;
            ((uint4 *)a0)[0x472] = (a1[1] & 3) >> 1;
            return;
          }
          if (v1 != 0xd0)
            return;
          ((unsigned int *)a0)[0x473] = 1;
          ((unsigned int *)a0)[0x474] = 1;
          ((uint4 *)a0)[0x475] = a1[1] & 1;
          ((uint4 *)a0)[0x477] = (a1[1] & 3) >> 1;
          ((uint4 *)a0)[0x478] = (a1[1] & 7) >> 2;
          ((uint4 *)a0)[0x479] = (a1[1] & 0xf) >> 3;
          ((uint4 *)a0)[0x476] = (a1[1] & 0x1f) >> 4;
          ((uint4 *)a0)[0x47a] = (a1[1] & 0x3f) >> 5;
          return;
        }
        if (v1 != 0xa1)
          return;
        ((unsigned int *)a0)[1099] = 1;
        ((unsigned int *)a0)[0x44c] = 1;
        v4 = (int4)a0 + 0x1140;
        ((uint4 *)a0)[0x460] = (uint4)(a1[1] >> 6);
        ((uint4 *)a0)[0x45b] = (a1[1] & 0xf) >> 3;
        ((uint4 *)a0)[0x45c] = a1[1] & 3;
        ((uint4 *)a0)[0x45d] = (uint4)(a1[2] >> 6);
        v3 = (a1[2] & 0x3f) >> 4;
      }
      else {
        v4 = (int4)a0 + 0x1180;
        ((unsigned int *)a0)[0x46a] = 1;
        ((unsigned int *)a0)[0x46b] = 1;
        ((uint4 *)a0)[0x46c] = a1[1] & 0xf;
        ((uint4 *)a0)[0x46d] = (a1[1] & 0x1f) >> 4;
        v3 = a1[2] & 0xf;
      }
      *(uint4 *)(v4 + 0x38) = v3;
      return;
    }
    if (v1 != 0x70) {
      if (0x71 <= v1) { // branch-flip
        if (v1 == 0x80) {
          ((unsigned int *)a0)[0x43e] = 1;
          ((unsigned int *)a0)[0x43f] = 1;
          ((uint4 *)a0)[0x440] = (uint4)(a1[1] >> 4);
          ((uint4 *)a0)[0x441] = a1[1] & 0xf;
          return;
        }
        if (v1 != 0x90)
          return;
        v4 = (int4)a0 + 0x1100;
        ((unsigned int *)a0)[0x447] = 1;
        ((unsigned int *)a0)[0x448] = 1;
        v3 = a1[1] & 3;
      }
      else {
        if (v1 != 0x50)
          return;
        v4 = (int4)a0 + 0x10c0;
        ((unsigned int *)a0)[0x436] = 1;
        ((unsigned int *)a0)[0x437] = 1;
        ((uint4 *)a0)[0x438] = (uint4)(a1[1] >> 4);
        v3 = a1[1] & 0xf;
      }
      goto label_132ed8;
    }
    v2 = &((uint4 *)a0)[0x430];
    ((unsigned int *)a0)[0x43a] = 1;
    ((unsigned int *)a0)[0x43b] = 1;
    ((uint4 *)a0)[0x43c] = a1[1] & 1;
    v1 = a1[1];
  }
  else {
    if (v1 == 3) {
      ((unsigned int *)a0)[0x404] = 1;
      ((unsigned int *)a0)[0x405] = 1;
      ((uint4 *)a0)[0x406] = a1[1] & 1;
      return;
    }
    if (v1 <= 3) {
      if (v1 == 1) {
        ((unsigned int *)a0)[0x3f9] = 1;
        ((unsigned int *)a0)[0x3fa] = 1;
        ((uint4 *)a0)[0x3fb] = a1[1] & 1;
        ((uint4 *)a0)[0x3fc] = (a1[1] & 7) >> 1;
        ((uint4 *)a0)[0x3fd] = (a1[1] & 0xf) >> 3;
        ((uint4 *)a0)[0x3fe] = (a1[1] & 0x1f) >> 4;
        ((uint4 *)a0)[0x3ff] = (a1[1] & 0x7f) >> 5;
        ((uint4 *)a0)[0x400] = (uint4)(a1[1] >> 7);
        return;
      }
      if (2 <= v1) {
        ((unsigned int *)a0)[0x401] = 1;
        ((unsigned int *)a0)[0x402] = 1;
        ((uint4 *)a0)[0x403] = a1[1] & 1;
        return;
      }
      ((unsigned int *)a0)[0x3f5] = 1;
      ((unsigned int *)a0)[0x3f6] = 1;
      ((uint4 *)a0)[0x3f7] = (uint4)a1[1];
      return;
    }
    if (v1 == 0x20) {
      ((unsigned int *)a0)[0x40c] = 1;
      ((unsigned int *)a0)[0x40d] = 1;
      ((uint4 *)a0)[0x419] = (uint4)(a1[1] >> 7);
      ((uint4 *)a0)[0x40f] = a1[1] & 0x7f;
      ((uint4 *)a0)[0x410] = (uint4)(a1[2] >> 7);
      ((uint4 *)a0)[0x411] = a1[2] & 0x7f;
      ((uint4 *)a0)[0x412] = a1[3] & 1;
      ((uint4 *)a0)[0x413] = (a1[3] & 3) >> 1;
      ((uint4 *)a0)[0x414] = (a1[3] & 7) >> 2;
      ((uint4 *)a0)[0x444] = (a1[3] & 0xf) >> 3;
      ((uint4 *)a0)[0x415] = (a1[3] & 0x1f) >> 4;
      ((uint4 *)a0)[0x416] = (a1[3] & 0x7f) >> 5;
      ((uint4 *)a0)[0x417] = (uint4)(a1[3] >> 7);
      return;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x10)
        return;
      v4 = (int4)a0 + 0x1000;
      ((unsigned int *)a0)[0x407] = 1;
      ((unsigned int *)a0)[0x408] = 1;
      v3 = a1[1] & 1;
label_132ed8:
      *(uint4 *)(v4 + 0x24) = v3;
      return;
    }
    if (v1 == 0x21) {
      v2 = &((uint4 *)a0)[0x410];
      ((uint4 *)a0)[0x418] = (uint4)(a1[1] >> 7);
      ((unsigned int *)a0)[0x41b] = 1;
      ((unsigned int *)a0)[0x41c] = 1;
      v3 = a1[1] & 0xf;
      goto label_132ea2;
    }
    if (v1 != 0x30)
      return;
    v2 = &((uint4 *)a0)[0x420];
    ((unsigned int *)a0)[0x41e] = 1;
    ((unsigned int *)a0)[0x41f] = 1;
    *v2 = a1[1] & 1;
    ((uint4 *)a0)[0x421] = (a1[1] & 3) >> 1;
    ((uint4 *)a0)[0x422] = (a1[1] & 7) >> 2;
    ((uint4 *)a0)[0x423] = (a1[1] & 0x1f) >> 3;
    ((uint4 *)a0)[0x429] = (a1[1] & 0x3f) >> 5;
    ((uint4 *)a0)[0x42a] = (a1[1] & 0x7f) >> 6;
    ((uint4 *)a0)[0x42b] = (uint4)(a1[1] >> 7);
    ((uint4 *)a0)[0x424] = a1[2] & 1;
    ((uint4 *)a0)[0x425] = (a1[2] & 3) >> 1;
    ((uint4 *)a0)[0x426] = (a1[2] & 7) >> 2;
    ((uint4 *)a0)[0x42c] = a1[3] & 1;
    v1 = a1[3];
  }
  v3 = (v1 & 3) >> 1;
label_132ea2:
  v2[0xd] = v3;
  return;
}


// Function: CCanChryslerOther::DealCDSta @ 0x133030
void CCanChryslerOther::DealCDSta(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1284) = 1;
  *(unsigned int *)(a0 + 0x1288) = 1;
  *(uint4 *)(a0 + 0x128c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1290) = a1[1] & 1;
  *(uint4 *)(a0 + 0x1294) = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanChryslerOther::DealCDTime @ 0x133050
void CCanChryslerOther::DealCDTime(uint4 a0,char *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r2
  uint4 v4;
  
  *(unsigned int *)(a0 + 0x1298) = 1;
  *(unsigned int *)(a0 + 0x129c) = 1;
  v1 = *a1;
  *(char *)(a0 + 0x12a0) = a1[1];
  *(char *)(a0 + 0x12a1) = v1;
  *(uint4 *)(a0 + 0x12b4) = (uint4)(uint1)a1[2];
  *(uint4 *)(a0 + 0x12b8) = (uint4)(uint1)a1[3];
  *(uint4 *)(a0 + 0x12bc) = (uint4)(uint1)a1[4];
  *(uint4 *)(a0 + 0x12a8) = (uint4)(uint1)a1[5];
  *(uint4 *)(a0 + 0x12ac) = (uint4)(uint1)a1[6];
  *(uint4 *)(a0 + 0x12b0) = (uint4)(uint1)a1[7];
  v3 = *(uint4 *)(a0 + 0xefc);
  v4 = v3;
  v2 = a0;
  if (10 <= v3) {
    v2 = (uint1)a1[8];
    v4 = (uint1)a1[9];
  }
  if (v3 <= 9)
    return;
  *(uint4 *)(a0 + 0x12a4) = v4 | v2 << 8;
  return;
}


// Function: CCanChryslerOther::DealAmp @ 0x133096
void CCanChryslerOther::DealAmp(int4 a0,uint1 *a1)
{
  *(uint1 *)(a0 + 0x14edc) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(unsigned int *)(a0 + 0x14e7c) = 1;
  *(unsigned int *)(a0 + 0x14e80) = 1;
  *(uint4 *)(a0 + 0x14ea0) = *a1 & 1;
  *(uint4 *)(a0 + 0x14e98) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x14e84) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x14e88) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x14e8c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x14e90) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x14e94) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x14ea8) = (a1[7] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14ea4) = a1[7] & 0xf;
  return;
}


// Function: CCanChryslerOther::DealSpeedInfo @ 0x1330f2
void CCanChryslerOther::DealSpeedInfo(void *a0,uint2 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[10] = (uint4)*a1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(*(char *)&a1[1],((char *)a1)[3]);
  return;
}


// Function: CCanChryslerOther::DealCarInfo @ 0x133110
void CCanChryslerOther::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x19] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x1a] = (*a1 & 0x7f) >> 6;
  return;
}


// Function: CCanChryslerOther::DealVer @ 0x133126
void CCanChryslerOther::DealVer(void *a0,char *a1)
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
  } while (v2 != 0x10);
  return;
}


// Function: CCanChryslerOther::HandleCanCmd @ 0x133154
unsigned int CCanChryslerOther::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r5
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x26) { // branch-flip
    if (0x27 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (0x31 <= v1) { // branch-flip
          if (v1 != 0x41) { // branch-flip
            if (0x42 <= v1) { // branch-flip
              if (v1 != 0x42) { // branch-flip
                if (v1 == 0x43)
                  _ZN17CCanChryslerOther10DealCDTimeEPh(a0,v2);
              }
              else {
                _ZN17CCanChryslerOther9DealCDStaEPh(a0,v2);
              }
            }
            else if (v1 == 0x40)
              _ZN17CCanChryslerOther10DealCarSetEPh(a0,v2);
          }
          else {
            _ZN17CCanChryslerOther11DealCarInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x28) { // branch-flip
          if (0x28 <= v1) { // branch-flip
            if (v1 == 0x29)
              _ZN17CCanChryslerOther7DealEPSEPh(a0,v2);
          }
          else if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8))
            _ZN17CCanChryslerOther11DealOutTempEPh(a0,v2);
        }
        else {
          _ZN17CCanChryslerOther13DealSpeedInfoEPh(a0,v2);
        }
      }
      else {
        _ZN17CCanChryslerOther7DealVerEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x23) { // branch-flip
          if (0x23 <= v1) { // branch-flip
            if (v1 == 0x24)
              _ZN17CCanChryslerOther12DealBaseInfoEPh(a0,v2);
          }
          else {
            _ZN17CCanChryslerOther9DealRadarEPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
        }
        else {
          _ZN17CCanChryslerOther14DealFrontRadarEPhh(a0,v2,(uint1)((char *)a1)[2]);
        }
      }
      else if (v1 != 0x17) { // branch-flip
        if (v1 != 0x20) { // branch-flip
          if (v1 == 7)
            _ZN17CCanChryslerOther11DealConsumpEPh(a0,v2);
        }
        else {
          _ZN17CCanChryslerOther9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else {
        _ZN17CCanChryslerOther7DealAmpEPh(a0,v2);
      }
    }
    else {
      _ZN17CCanChryslerOther6DealACEPh(a0,v2);
    }
  }
  else {
    _ZN17CCanChryslerOther11DealCarTimeEPh(a0,v2,a1,0x26,a3);
  }
  return 0;
}


// Function: CCanChryslerOther::SendCompass @ 0x133258
unsigned long long CCanChryslerOther::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x53b9] + 900U) {
    a0[0x53b9] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v5 = 0;
    v3 = 0;
    v6 = 0;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v3 = 0x38;
                }
                else {
                  v3 = 0x30;
                }
              }
              else {
                v3 = 0x28;
              }
            }
            else {
              v3 = 0x20;
            }
          }
          else {
            v3 = 0x18;
          }
        }
        else {
          v3 = 0x10;
        }
      }
      else {
        v3 = 8;
      }
    }
    v4 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,2);
  }
  if (v7 == *v1)
    return CONCAT26(v5,CONCAT15(v4,CONCAT14(v3,a0)));
  __stack_chk_fail(); // no-return
}


// Function: CCanChryslerOther::SendSourceInfo @ 0x133310
unsigned int CCanChryslerOther::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanChryslerOther8QueryEPSEv();
  _ZN17CCanChryslerOther8SendTimeEv(a0);
  _ZN17CCanChryslerOther7SendSrcEv(a0);
  _ZN17CCanChryslerOther7SendAmpEv(a0);
  _ZN17CCanChryslerOther11SendCompassEv(a0);
  return 0;
}

