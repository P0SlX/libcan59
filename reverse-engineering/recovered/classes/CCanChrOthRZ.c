// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChrOthRZ::RZCDCtrl @ 0x136e1c
void CCanChrOthRZ::RZCDCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xa0,a1,a2,a3,a1);
  return;
}


// Function: CCanChrOthRZ::CarSet3 @ 0x13720c
void CCanChrOthRZ::CarSet3(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x99,a1,a2,a3);
  return;
}


// Function: CCanChrOthRZ::CarType @ 0x13721e
void CCanChrOthRZ::CarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xee,a1,a2,a3);
  return;
}


// Function: CCanChrOthRZ::RearAcSet @ 0x137230
void CCanChrOthRZ::RearAcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x96,a1,a2,a3);
  return;
}


// Function: CCanChrOthRZ::MixSet @ 0x137242
void CCanChrOthRZ::MixSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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


// Function: CCanChrOthRZ::CCanChrOthRZ @ 0x13587c
unsigned int * CCanChrOthRZ::CCanChrOthRZ(unsigned int *a0)
{
  _ZN14CCanChrOthBaseC2Ev(a0);
  *a0 = 0x249450;
  _ZN4CCan10SetCanTypeEj(a0,0x26);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  _ZN12CCanChrOthRZ7CalcAdtEv(a0);
  memset(&a0[0x53fd],0,0x28);
  memset(&a0[0x5407],0,8);
  a0[0x108] = 1;
  a0[0x109] = 1;
  a0[0x5409] = 0;
  a0[0x540a] = 0;
  memset(&a0[0x53b6],0,0x2c);
  memset(&a0[0x53e7],0,0xc);
  memset(&a0[0x53c1],0,0x30);
  a0[0x540b] = 0;
  a0[0x540c] = 0;
  a0[0x540d] = 0;
  a0[0x540e] = 0;
  memset(&a0[0x540f],0,0x186);
  a0[0x5471] = 0;
  ((unsigned short *)a0)[0xa8e5] = 0;
  ((char *)a0)[0x151c9] = 0;
  *(char *)&a0[0x5472] = 0;
  memset(&a0[0x5473],0,0x40);
  memset(&a0[0x5483],0,0x40);
  memset(&a0[0x53ea],0,0x10);
  return a0;
}


// Function: CCanChrOthRZ::CalcAdt @ 0x1352bc
void CCanChrOthRZ::CalcAdt(int4 a0)
{
  int4 v1; // r0
  int4 v2;
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = 1;
  *(unsigned int *)(a0 + 0x12c0) = 1;
  *(unsigned int *)(a0 + 0x12c4) = 1;
  switch(v1) {
    case 0:
    case 1:
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x147c) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      if (v1 != 1) { // branch-flip
        *(unsigned int *)(a0 + 0x1464) = 1;
        *(unsigned int *)(a0 + 0x1468) = 1;
        *(unsigned int *)(a0 + 0x146c) = 1;
        *(unsigned int *)(a0 + 0x1470) = 1;
      }
      else {
        *(unsigned int *)(a0 + 0x13f8) = 1;
        *(unsigned int *)(a0 + 0x13fc) = 1;
        *(unsigned int *)(a0 + 0x13d4) = 1;
        *(unsigned int *)(a0 + 0x1330) = 1;
        *(unsigned int *)(a0 + 0x132c) = 1;
        *(unsigned int *)(a0 + 0x1380) = 1;
        *(unsigned int *)(a0 + 0x140c) = 1;
        *(unsigned int *)(a0 + 0x1410) = 1;
        *(unsigned int *)(a0 + 0x1414) = 1;
        *(unsigned int *)(a0 + 0x141c) = 1;
      }
      *(unsigned int *)(a0 + 0x14dc) = 1;
      break;
    case 2:
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x14cc) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x138c) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x1454) = 1;
      *(unsigned int *)(a0 + 0x144c) = 1;
      *(unsigned int *)(a0 + 0x1450) = 1;
      *(unsigned int *)(a0 + 0x145c) = 1;
      *(unsigned int *)(a0 + 0x1458) = 1;
      *(unsigned int *)(a0 + 0x1460) = 1;
      *(unsigned int *)(a0 + 0x1438) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1440) = 1;
      *(unsigned int *)(a0 + 0x14b0) = 1;
      *(unsigned int *)(a0 + 0x14b8) = 1;
      *(unsigned int *)(a0 + 0x14bc) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x13cc) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x147c) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      break;
    case 3:
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x14b8) = 1;
      *(unsigned int *)(a0 + 0x14bc) = 1;
      *(unsigned int *)(a0 + 0x14cc) = 1;
      *(unsigned int *)(a0 + 0x14b0) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x14d4) = 1;
      *(unsigned int *)(a0 + 0x14d8) = 1;
      *(unsigned int *)(a0 + 0x1420) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x1450) = 1;
      *(unsigned int *)(a0 + 0x1460) = 1;
      *(unsigned int *)(a0 + 0x1438) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1440) = 1;
      *(unsigned int *)(a0 + 0x1464) = 1;
      *(unsigned int *)(a0 + 0x1468) = 1;
      *(unsigned int *)(a0 + 0x146c) = 1;
      *(unsigned int *)(a0 + 0x1470) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      break;
    case 4:
    case 10:
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      if (v1 == 10)
        v2 = a0 + 0x14c0;
      else {
        *(unsigned int *)(a0 + 0x12d0) = 1;
      }
      if (v1 == 10) {
        *(unsigned int *)(v2 + 0x3c) = 1;
        *(unsigned int *)(a0 + 0x1500) = 1;
      }
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12ec) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x1398) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x13a4) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x1420) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x14d4) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      *(unsigned int *)(a0 + 0x13d4) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1380) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x1438) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1464) = 1;
      *(unsigned int *)(a0 + 0x1468) = 1;
      *(unsigned int *)(a0 + 0x146c) = 1;
      *(unsigned int *)(a0 + 0x1470) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      break;
    case 5:
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1370) = 1;
      *(unsigned int *)(a0 + 0x1378) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x1380) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x13a0) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x1480) = 1;
      *(unsigned int *)(a0 + 0x1484) = 1;
      *(unsigned int *)(a0 + 0x1488) = 1;
      *(unsigned int *)(a0 + 0x148c) = 1;
      *(unsigned int *)(a0 + 0x1490) = 1;
      *(unsigned int *)(a0 + 0x1494) = 1;
      *(unsigned int *)(a0 + 0x142c) = 1;
      *(unsigned int *)(a0 + 0x1428) = 1;
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x13dc) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      *(unsigned int *)(a0 + 0x1424) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12ec) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x13cc) = 1;
      break;
    case 6:
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 0x1370) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12ec) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d4) = 1;
      *(unsigned int *)(a0 + 0x14e0) = 1;
      *(unsigned int *)(a0 + 0x14e4) = 1;
      *(unsigned int *)(a0 + 0x14e8) = 1;
      *(unsigned int *)(a0 + 0x14ec) = 1;
      *(unsigned int *)(a0 + 0x14f0) = 1;
      *(unsigned int *)(a0 + 0x14f4) = 1;
      *(unsigned int *)(a0 + 0x14f8) = 1;
      break;
    case 7:
    case 9:
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x1438) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1440) = 1;
      *(unsigned int *)(a0 + 0x1424) = 1;
      *(unsigned int *)(a0 + 0x1444) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x14d4) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x133c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x1378) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x138c) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 0x1370) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      goto label_135834;
    case 8:
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x1438) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1440) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x135c) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x1370) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x14d4) = 1;
      *(unsigned int *)(a0 + 0x14d8) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x13d0) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      break;
    case 0xb:
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x1344) = 1;
      *(unsigned int *)(a0 + 0x1390) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x13a0) = 1;
      *(unsigned int *)(a0 + 0x139c) = 1;
      *(unsigned int *)(a0 + 0x1488) = 1;
      *(unsigned int *)(a0 + 0x1490) = 1;
      *(unsigned int *)(a0 + 0x1480) = 1;
      *(unsigned int *)(a0 + 0x148c) = 1;
      *(unsigned int *)(a0 + 0x142c) = 1;
      *(unsigned int *)(a0 + 0x1428) = 1;
      *(unsigned int *)(a0 + 0x149c) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13d4) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      break;
    case 0xc:
      *(unsigned int *)(a0 + 0x13ec) = 1;
      *(unsigned int *)(a0 + 0x13f0) = 1;
      *(unsigned int *)(a0 + 0x1404) = 1;
      *(unsigned int *)(a0 + 0x1408) = 1;
      *(unsigned int *)(a0 + 0x13f8) = 1;
      *(unsigned int *)(a0 + 0x1400) = 1;
      *(unsigned int *)(a0 + 0x13fc) = 1;
      *(unsigned int *)(a0 + 0x14dc) = 1;
      *(unsigned int *)(a0 + 0x1410) = 1;
      *(unsigned int *)(a0 + 0x1414) = 1;
      *(unsigned int *)(a0 + 0x140c) = 1;
      *(unsigned int *)(a0 + 0x14c8) = 1;
      *(unsigned int *)(a0 + 0x1438) = 1;
      *(unsigned int *)(a0 + 0x143c) = 1;
      *(unsigned int *)(a0 + 0x1440) = 1;
      *(unsigned int *)(a0 + 0x1424) = 1;
      *(unsigned int *)(a0 + 0x1444) = 1;
      *(unsigned int *)(a0 + 0x1474) = 1;
      *(unsigned int *)(a0 + 0x1478) = 1;
      *(unsigned int *)(a0 + 0x14d4) = 1;
      *(unsigned int *)(a0 + 0x1310) = 1;
      *(unsigned int *)(a0 + 0x1318) = 1;
      *(unsigned int *)(a0 + 0x1320) = 1;
      *(unsigned int *)(a0 + 0x132c) = 1;
      *(unsigned int *)(a0 + 0x1324) = 1;
      *(unsigned int *)(a0 + 0x131c) = 1;
      *(unsigned int *)(a0 + 0x1330) = 1;
      *(unsigned int *)(a0 + 0x133c) = 1;
      *(unsigned int *)(a0 + 0x1350) = 1;
      *(unsigned int *)(a0 + 0x1358) = 1;
      *(unsigned int *)(a0 + 0x136c) = 1;
      *(unsigned int *)(a0 + 0x1364) = 1;
      *(unsigned int *)(a0 + 0x1378) = 1;
      *(unsigned int *)(a0 + 0x14d0) = 1;
      *(unsigned int *)(a0 + 0x138c) = 1;
      *(unsigned int *)(a0 + 0x1360) = 1;
      *(unsigned int *)(a0 + 0x1370) = 1;
      *(unsigned int *)(a0 + 0x14c0) = 1;
      *(unsigned int *)(a0 + 0x1354) = 1;
label_135834:
      *(unsigned int *)(a0 + 0x1394) = 1;
      *(unsigned int *)(a0 + 0x13a0) = 1;
      *(unsigned int *)(a0 + 0x12c8) = 1;
      *(unsigned int *)(a0 + 0x12cc) = 1;
      *(unsigned int *)(a0 + 0x13e0) = 1;
      *(unsigned int *)(a0 + 0x13e4) = 1;
      *(unsigned int *)(a0 + 0x12d4) = 1;
      *(unsigned int *)(a0 + 0x12d8) = 1;
      *(unsigned int *)(a0 + 0x12e8) = 1;
      *(unsigned int *)(a0 + 0x12e4) = 1;
      *(unsigned int *)(a0 + 0x12e0) = 1;
      *(unsigned int *)(a0 + 0x12dc) = 1;
      *(unsigned int *)(a0 + 0x12ec) = 1;
      *(unsigned int *)(a0 + 0x12d0) = 1;
      *(unsigned int *)(a0 + 0x13c0) = 1;
      *(unsigned int *)(a0 + 0x13dc) = 1;
      *(unsigned int *)(a0 + 0x13d8) = 1;
      *(unsigned int *)(a0 + 0x13cc) = 1;
      *(unsigned int *)(a0 + 0x13d0) = 1;
    
  }
  *(unsigned int *)(a0 + 0x14a0) = 1;
  *(unsigned int *)(a0 + 0x14a4) = 1;
  *(unsigned int *)(a0 + 0x14a8) = 1;
  return;
}


// Function: CCanChrOthRZ::Stop @ 0x134cb8
unsigned int CCanChrOthRZ::Stop(void)
{
  return 0;
}


// Function: CCanChrOthRZ::AmpCtrl @ 0x134cbc
void CCanChrOthRZ::AmpCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x93,a1,a2,a3);
  return;
}


// Function: CCanChrOthRZ::ACCtrl @ 0x134cce
void CCanChrOthRZ::ACCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x95,a1,a2,a3);
  return;
}


// Function: CCanChrOthRZ::Query @ 0x134ce0
void CCanChrOthRZ::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xf1,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanChrOthRZ::CarSet @ 0x134cee
void CCanChrOthRZ::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x97,a1,a2,a3);
  return;
}


// Function: CCanChrOthRZ::Start @ 0x134d00
unsigned int CCanChrOthRZ::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 *v1;
  
  v1 = a0;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)
    (**(code **)(*a0 + 100))(a0,1,0x20,*(code **)(*a0 + 100),v1,a1);
  (**(code **)(*a0 + 0x58))(a0,10,0,0,0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)
    return 0;
  (**(code **)(*a0 + 0x58))(a0,0xc,0,0,0);
  return 0;
}


// Function: CCanChrOthRZ::~CCanChrOthRZ @ 0x134d5c
unsigned int * CCanChrOthRZ::~CCanChrOthRZ(unsigned int *a0)
{
  *a0 = 0x249450;
  _ZN14CCanChrOthBaseD2Ev(a0);
  return a0;
}


// Function: CCanChrOthRZ::~CCanChrOthRZ @ 0x134d78
unsigned int CCanChrOthRZ::~CCanChrOthRZ(unsigned int a0)
{
  _ZN12CCanChrOthRZD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChrOthRZ::DealInfoRzc @ 0x134d8a
void CCanChrOthRZ::DealInfoRzc(void *a0,char *a1) // return-dupe x3
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  int4 v4; // r0
  
  switch(*a1) {
    case 1:
      goto label_134db2;
    default:
      return;
    case 3:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      v1 = a1[2];
      v2 = a1[1];
      ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100);
      ((uint4 *)a0)[9] = (uint4)(uint1)a1[5];
      return;
    case 4:
      v4 = ((int4 *)a0)[0x3bf];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      if (4 <= v4) // branch-flip
        v3 = (uint4)(uint1)a1[1] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      else {
        v3 = 0xffffff;
      }
      ((int4 *)a0)[0x16] = v3;
      v3 = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
      if (v3 != 0xffff && 6 <= v4) // branch-flip
        ((unsigned int *)a0)[0x15] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x15] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[6] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      if (v3 != 0xffffff && 9 <= v4) // branch-flip
        ((unsigned int *)a0)[0x30] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x30] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
      if (v3 == 0xffffff || v4 <= 0xb) {
        ((unsigned int *)a0)[0x31] = 0xffffff;
        return;
      }
      ((unsigned int *)a0)[0x31] = __aeabi_idiv(v3,10);
      return;
    case 6:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x1b] = ((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + 1;
      ((int4 *)a0)[0x2c] = ((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f) + 1;
      ((uint4 *)a0)[0x1f] = (uint1)a1[1] & 1;
      return;
    case 10:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (int4)((uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100) >> 2;
      return;
    
  }
label_134db2:
  if (!(a1[1] & 0x18)) {
    if (!((int4 *)a0)[0x540d]) {
      ((unsigned int *)a0)[0x540d] = 10;
      return;
    }
    return;
  }
  ((unsigned int *)a0)[0x540d] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v4 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  v3 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v3;
  if ((v4) && (v3)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanChrOthRZ::DealMixInfo @ 0x134f18
void CCanChrOthRZ::DealMixInfo(int4 a0,char *a1) // return-dupe
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x14f34) = 1;
  *(unsigned int *)(a0 + 0x14f38) = 1;
  switch(*a1) {
    case 0:
      *(uint4 *)(a0 + 0x14f3c) = (uint4)(uint1)a1[1];
      *(uint4 *)(a0 + 0x14f40) = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
      *(uint4 *)(a0 + 0x14f44) = (uint4)(uint1)a1[4];
      *(uint4 *)(a0 + 0x14f48) = (uint4)(uint1)a1[5];
      *(uint4 *)(a0 + 0x14f4c) = ((uint1)a1[6] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x14f50) = ((uint1)a1[6] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x14f54) = ((uint1)a1[6] & 0x1f) >> 4;
      return;
    case 1:
      *(uint4 *)(a0 + 0x14f58) = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      *(uint4 *)(a0 + 0x14f5c) = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
      return;
    case 2:
      *(uint4 *)(a0 + 0x14f60) = (uint4)(uint1)a1[1];
      *(uint4 *)(a0 + 0x14f64) = ((uint1)a1[2] & 0x7f) >> 5;
      *(uint4 *)(a0 + 0x14f68) = (uint1)a1[2] & 0x1f;
      *(uint4 *)(a0 + 0x14f6c) = (uint4)((uint1)a1[3] >> 7);
      *(uint4 *)(a0 + 0x14f70) = ((uint1)a1[3] & 0x7f) >> 5;
      *(uint4 *)(a0 + 0x14f74) = (uint1)a1[3] & 0x1f;
      *(uint4 *)(a0 + 0x14f78) = ((uint1)a1[4] & 0x7f) >> 5;
      *(uint4 *)(a0 + 0x14f7c) = (uint1)a1[4] & 0x1f;
      *(uint4 *)(a0 + 0x14f80) = (uint4)((uint1)a1[5] >> 7);
      *(uint4 *)(a0 + 0x14f84) = ((uint1)a1[5] & 0x7f) >> 5;
      *(uint4 *)(a0 + 0x14f88) = (uint1)a1[5] & 0x1f;
      *(uint4 *)(a0 + 0x14f8c) = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
      *(uint4 *)(a0 + 0x14f90) = (uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100;
      return;
    case 3:
      break;
    default:
      return;
    
  }
  v1 = a1[1];
  *(uint4 *)(a0 + 0x14f94) = (uint4)v1;
  if ((uint4)dat_25bbe4 != (uint4)v1)
    dat_25bbe4 = v1;
  *(uint4 *)(a0 + 0x14f98) = (uint4)(uint1)a1[2];
  return;
}


// Function: CCanChrOthRZ::DealRearInfo @ 0x135030
void CCanChrOthRZ::DealRearInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  uint4 v3; // r5
  float8 v4; // d5
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8f] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0xa0] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0xac] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x1f) >> 4;
  v1 = a1[1];
  ((unsigned int *)a0)[0xa3] = 0;
  ((unsigned int *)a0)[0xa4] = 0;
  v1 >>= 4;
  if (v1 != 2) { // branch-flip
    if (v1 != 3) {
      if (v1 == 1)
        ((unsigned int *)a0)[0xa3] = 1;
      goto label_135086;
    }
  }
  else {
    ((unsigned int *)a0)[0xa3] = 1;
  }
  ((unsigned int *)a0)[0xa4] = 1;
label_135086:
  ((uint4 *)a0)[0xa1] = a1[1] & 0xf;
  v3 = a1[2];
  ((uint4 *)a0)[0x90] = v3;
  if (v3) { // branch-flip
    if (v3 != 0x7e) { // branch-flip
      if (v3 - 0x10 <= 0x18) {
        v4 = (float8)(int8)(int4)(v3 - 0x10);
        if (_Z6GetYw3v()) { // branch-flip
          v2 = 0x22c0ae;
          v4 = v4 * 0.5 * 1.8 + 16.0 + 32.0;
        }
        else {
          v4 = v4 * 0.5 + 16.0;
          v2 = 0x22c0bc;
        }
        sprintf((int4)a0 + 0x244,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy((int4)a0 + 0x244,v2);
  return;
}


// Function: CCanChrOthRZ::DealAvmInfo @ 0x135130
void CCanChrOthRZ::DealAvmInfo(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint4 v1; // r2
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)
    return;
  *(unsigned int *)(a0 + 0x14fa8) = 1;
  *(unsigned int *)(a0 + 0x14fac) = 1;
  *(uint4 *)(a0 + 0x14fb0) = (uint4)(*a1 >> 7);
  v1 = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14fb4) = v1;
  if ((*a1 & 0xc0) != 0x80)
    return;
  _ZN4CCan7GotoWinEi(a0,0xda,v1,a3); // tail-call
  return;
}


// Function: CCanChrOthRZ::DealAuxInfo @ 0x135176
void CCanChrOthRZ::DealAuxInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x124c) = 1;
  *(unsigned int *)(a0 + 0x1250) = 1;
  *(uint4 *)(a0 + 0x126c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1268) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1264) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1260) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x125c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1258) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1254) = *a1 & 1;
  *(uint4 *)(a0 + 0x1280) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x127c) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1278) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1274) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1270) = a1[1] & 1;
  return;
}


// Function: CCanChrOthRZ::DealInfoRzcUser @ 0x1351ea
void CCanChrOthRZ::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (1 <= ((int4 *)a0)[0x540d]) {
    v1 = ((int4 *)a0)[0x540d] + -1;
    ((int4 *)a0)[0x540d] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanChrOthRZ::QueryEPS @ 0x135204
void CCanChrOthRZ::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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
    (**(code **)(*a0 + 0x58))(a0,9,0,0,0,a1,a2);
  }
  return;
}


// Function: CCanChrOthRZ::SendAmpDef @ 0x135246
void CCanChrOthRZ::SendAmpDef(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  code *v3; // r3
  
  if (a0[0x53a7]) { // branch-flip
    v1 = 7;
    v2 = 1;
    v3 = *(code **)(*a0 + 100);
  }
  else if (a0[0x53a6] != 0x20) { // branch-flip
    v1 = 1;
    v2 = 0x20;
    v3 = *(code **)(*a0 + 100);
  }
  else {
    if (a0[0x53a2]) { // branch-flip
      v1 = 2;
      v3 = *(code **)(*a0 + 100);
    }
    else if (a0[0x53a1]) { // branch-flip
      v1 = 3;
      v3 = *(code **)(*a0 + 100);
    }
    else if (a0[0x53a3]) { // branch-flip
      v1 = 4;
      v3 = *(code **)(*a0 + 100);
    }
    else {
      if (!a0[0x53a5]) {
        if (!a0[0x53a4])
          return;
        (**(code **)(*a0 + 100))(a0,6,10,*(code **)(*a0 + 100),a3);
        return;
      }
      v1 = 5;
      v3 = *(code **)(*a0 + 100);
    }
    v2 = 10;
  }
  (*v3)(a0,v1,v2,v3,a3);
  return;
}


// Function: CCanChrOthRZ::BcdToDec @ 0x135958
uint4 CCanChrOthRZ::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanChrOthRZ::DealSWKey @ 0x135974
void CCanChrOthRZ::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 6:
        v1 = 0x10000;
        break;
      default:
        return;
      case 0x11:
        v1 = 0x10001;
        break;
      case 0x12:
        v1 = 0x10002;
        break;
      case 0x15:
      case 0x1a:
        v1 = 0x10005;
        break;
      case 0x16:
      case 0x1b:
        v1 = 0x10034;
        break;
      case 0x17:
        v1 = 0x10054;
        break;
      case 0x18:
        v1 = 0x10003;
        break;
      case 0x19:
        v1 = 0x10004;
        break;
      case 0x1c:
        v1 = 0x10044;
        break;
      case 0x1d:
        v1 = 0x10043;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,0x11,0x12,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanChrOthRZ::DealPKey @ 0x135a0c
void CCanChrOthRZ::DealPKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1;
  
  if (a2) {
    switch(a1) {
      case 5:
        v1 = 0x10002;
        break;
      case 6:
        v1 = 0x10001;
        break;
      case 7:
        v1 = 0x10043;
        break;
      case 8:
        v1 = 0x10044;
        break;
      default:
        switch(a1) {
          case 1:
            v1 = 0x10039;
            break;
          case 2:
            v1 = 0x10023;
            break;
          case 3:
            v1 = 0x10000;
            break;
          case 4:
            v1 = 0x1001c;
            break;
          default:
            return;
          case 9:
          case 10:
            v1 = 0x10014;
            break;
          case 0xb:
            _ZN4CCan7GotoWinEi(a0,0x43); // tail-call
            return;
          
        }
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanChrOthRZ::Temp2Str @ 0x135ab8
void CCanChrOthRZ::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  uint4 v2;
  uint4 v3; // r3
  int4 v4; // r4
  int4 v5; // r6
  float8 v6; // d4
  float8 v7; // d6
  float8 v8;
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  if (!v4) {
    v1 = 0x22c0a5;
    strcpy(v5,v1); // return-dupe
    return;
  }
  if (v4 == 0x7f) {
    v1 = 0x22c0a8;
    strcpy(v5,v1);
    return;
  }
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) {
    if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
      if (0x12 <= (uint4)(v4 - 0xdU)) { // branch-flip
        v2 = v4 - 0x3c;
        if (0x18 < v2) {
          v1 = 0x22c0ab;
          strcpy(v5,v1);
          return;
        }
        v1 = 0x22c0b6;
      }
      else {
        if (_Z6GetYw3v()) {
          v6 = (float8)(int8)v4;
          v1 = 0x22c0ae;
          v8 = 32.0; // return-dupe
          v7 = 1.8;
          v8 = v8 + v6 * v7; // return-dupe
          sprintf(v5,v1,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
          return;
        }
        v1 = 0x240246;
        v2 = v3;
      }
    }
    else {
      if ((uint4)(v4 - 0x10U) <= 0x18) {
        v7 = 0.5;
        v8 = 16.0;
        v6 = (float8)(int8)(v4 - 0x10U);
        if (_Z6GetYw3v()) goto label_135b66;
        v1 = 0x22c0bc;
        v8 = v8 + v6 * v7;
        sprintf(v5,v1,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
        return;
      }
      v2 = v4 - 0x3c;
      if (0x18 < v2) {
        v1 = 0x22c0ab;
        strcpy(v5,v1);
        return;
      }
      v1 = 0x22c0b6;
    }
    v8 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v2,v4) }).to;
  }
  else {
    if (0x1e < (uint4)(v4 - 1U)) {
      v1 = 0x22c0ab;
      strcpy(v5,v1);
      return;
    }
    v7 = 0.5;
    v6 = (float8)(int8)(v4 - 1U);
    v8 = 16.0;
    if (_Z6GetYw3v()) { // branch-flip
label_135b66:
      v6 = v6 * 0.5 + 16.0;
      v1 = 0x22c0ae;
      v8 = 32.0;
      v7 = 1.8;
    }
    else {
      v1 = 0x22c0bc;
    }
    v8 = v8 + v6 * v7;
  }
  sprintf(v5,v1,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
  return;
}


// Function: CCanChrOthRZ::DealOutTemp @ 0x135c48
void CCanChrOthRZ::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r5
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) { // branch-flip
      if ((!v1) || (0x7d < v1)) goto label_135cca;
      v2 = 10;
    }
    else {
      if ((!v1) || (0x7d < v1)) {
label_135cca:
        ((unsigned int *)a0)[0x116] = 0xfffffc18;
        return;
      }
      if (!((int4 *)a0)[0x3fe]) {
        ((unsigned int *)a0)[0x117] = 0;
        ((int4 *)a0)[0x116] = v1 * 10 + -400;
        return;
      }
      ((unsigned int *)a0)[0x117] = 1;
      v2 = 0x12;
    }
    v2 = v2 * v1 + -400;
  }
  else {
    if (!v1) goto label_135cca;
    v2 = v1 * 10 + -0x352;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanChrOthRZ::DealAC @ 0x135ce4
void CCanChrOthRZ::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 *v2;
  uint4 v3; // r3
  int4 v4; // r0
  uint4 v5 [4]; // stack - 0x24
  
  v2 = dat_252818;
  ((unsigned int *)a0)[0x61] = 1;
  v5[2] = *dat_252818;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  v1 = *a1;
  ((unsigned int *)a0)[0x65] = 0;
  v3 = (v1 & 0xf) >> 2;
  ((unsigned int *)a0)[100] = 0;
  ((unsigned int *)a0)[0x86] = 0;
  if (v3 != 2) { // branch-flip
    if (v3 != 3) { // branch-flip
      if (v3 == 1)
        ((unsigned int *)a0)[100] = 1;
    }
    else {
      ((unsigned int *)a0)[0x86] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x65] = 1;
  }
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x67] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x68] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x87] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x72] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN12CCanChrOthRZ8Temp2StrEih(a0,1,(a1[2] & 3) >> 1);
  _ZN12CCanChrOthRZ8Temp2StrEih(a0,0,(a1[2] & 3) >> 1);
  v4 = ((int4 *)a0)[0x62];
  ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x9b] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x9c] = a1[5] & 3;
  ((uint4 *)a0)[0x93] = (uint4)(a1[6] >> 7);
  v5[0] = 0;
  v5[1] = 0;
  memcpy(v5,a1,7);
  v5[0] &= 0xfff0cfff;
  if (v4) {
    if (memcmp((void *)((int4)a0 + 0x14eb9),v5,7)) {
      memcpy((void *)((int4)a0 + 0x14eb9),v5,7);
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 10) || (((int4 *)a0)[0x53e9]))
        _ZN4CCan8HandleACEv(a0);
    }
  }
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v4 != 3) { // branch-flip
    if (v5[2] == *v2) {
      _ZN12CCanChrOthRZ11DealOutTempEPh(a0,&a1[7]); // tail-call
      return;
    }
  }
  else if (v5[2] == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanChrOthRZ::DealCarSet3 @ 0x135e98
void CCanChrOthRZ::DealCarSet3(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x14ed8),0,0x2c);
  *(unsigned int *)(a0 + 0x14ed8) = 1;
  *(unsigned int *)(a0 + 0x14edc) = 1;
  *(uint4 *)(a0 + 0x14ee0) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x14ee4) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14ee8) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x14eec) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x14ef0) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x14ef4) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x14ef8) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x14efc) = *a1 & 1;
  *(uint4 *)(a0 + 0x14f00) = (uint4)(a1[1] >> 7);
  return;
}


// Function: CCanChrOthRZ::DealCarSet @ 0x135f0e
void CCanChrOthRZ::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f5] = 1;
  ((unsigned int *)a0)[0x3f6] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((unsigned int *)a0)[0x40c] = 1;
  ((unsigned int *)a0)[0x40d] = 1;
  ((unsigned int *)a0)[0x41e] = 1;
  ((unsigned int *)a0)[0x41f] = 1;
  ((unsigned int *)a0)[0x46f] = 1;
  ((unsigned int *)a0)[0x470] = 1;
  ((unsigned int *)a0)[0x447] = 1;
  ((unsigned int *)a0)[0x448] = 1;
  ((unsigned int *)a0)[1099] = 1;
  ((unsigned int *)a0)[0x44c] = 1;
  ((unsigned int *)a0)[0x430] = 1;
  ((unsigned int *)a0)[0x431] = 1;
  ((unsigned int *)a0)[0x473] = 1;
  ((unsigned int *)a0)[0x474] = 1;
  ((unsigned int *)a0)[0x407] = 1;
  ((unsigned int *)a0)[0x408] = 1;
  ((unsigned int *)a0)[0x43e] = 1;
  ((unsigned int *)a0)[0x43f] = 1;
  ((unsigned int *)a0)[0x48e] = 1;
  ((unsigned int *)a0)[0x48f] = 1;
  ((uint4 *)a0)[0x44d] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x452] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x453] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x446] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x44f] = *a1 & 1;
  ((uint4 *)a0)[0x445] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x451] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x464] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x465] = a1[1] & 3;
  ((uint4 *)a0)[0x40f] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x48c] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x41a] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x414] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x412] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x410] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x418] = a1[2] & 1;
  ((uint4 *)a0)[0x421] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x42f] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x427] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x424] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x426] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x429] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x434] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x433] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x443] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x42e] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x435] = (a1[4] & 7) >> 1;
  ((uint4 *)a0)[0x475] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x476] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x477] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x478] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x479] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x45c] = (a1[5] & 7) >> 1;
  ((uint4 *)a0)[0x45b] = a1[5] & 1;
  ((uint4 *)a0)[0x444] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x47b] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f7] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x461] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x45f] = (a1[6] & 0xf) >> 2;
  ((uint4 *)a0)[0x460] = a1[6] & 3;
  ((uint4 *)a0)[0x450] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x463] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x471] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x472] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x456] = a1[7] & 3;
  ((uint4 *)a0)[0x466] = (uint4)(a1[8] >> 6);
  ((uint4 *)a0)[0x458] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x415] = (a1[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x420] = (a1[8] & 0xf) >> 3;
  ((uint4 *)a0)[0x42b] = (a1[8] & 7) >> 2;
  ((uint4 *)a0)[0x449] = a1[8] & 3;
  ((uint4 *)a0)[0x467] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x411] = (a1[9] & 0x7f) >> 5;
  ((uint4 *)a0)[0x455] = (a1[9] & 0x1f) >> 3;
  ((uint4 *)a0)[0x45a] = (a1[9] & 7) >> 2;
  ((uint4 *)a0)[0x462] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x459] = a1[9] & 1;
  ((uint4 *)a0)[0x48d] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x3ff] = (a1[10] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3fe] = (a1[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40a] = (a1[10] & 0xf) >> 3;
  ((uint4 *)a0)[0x481] = (a1[10] & 7) >> 2;
  ((uint4 *)a0)[0x3fb] = a1[10] & 3;
  ((uint4 *)a0)[0x40b] = (uint4)(a1[0xb] >> 7);
  ((uint4 *)a0)[0x485] = (a1[0xb] & 0x7f) >> 5;
  ((uint4 *)a0)[0x484] = (a1[0xb] & 0x1f) >> 3;
  ((uint4 *)a0)[0x483] = a1[0xb] & 7;
  ((uint4 *)a0)[0x3fd] = (uint4)(a1[0xc] >> 7);
  ((uint4 *)a0)[0x3fc] = (a1[0xc] & 0x7f) >> 5;
  ((uint4 *)a0)[0x487] = (a1[0xc] & 0x1f) >> 4;
  ((uint4 *)a0)[0x488] = (a1[0xc] & 0xf) >> 3;
  ((uint4 *)a0)[0x489] = (a1[0xc] & 7) >> 2;
  ((uint4 *)a0)[0x400] = (a1[0xc] & 3) >> 1;
  ((uint4 *)a0)[0x442] = a1[0xc] & 1;
  ((uint4 *)a0)[0x48a] = (uint4)(a1[0xd] >> 7);
  ((uint4 *)a0)[0x48b] = (a1[0xd] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f8] = (uint4)a1[0xe];
  ((uint4 *)a0)[0x468] = (uint4)(a1[0xf] >> 6);
  ((uint4 *)a0)[0x469] = (a1[0xf] & 0x3f) >> 5;
  ((uint4 *)a0)[0x490] = (uint4)(a1[0x10] >> 7);
  ((uint4 *)a0)[0x491] = (uint4)a1[0x11];
  ((uint4 *)a0)[0x492] = (uint4)a1[0x12];
  return;
}


// Function: CCanChrOthRZ::DealEPS @ 0x1362ac
void CCanChrOthRZ::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r1
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
    v3 = 0x212;
  else {
    v3 = 0x490;
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x700;
  }
  if (((int2 *)a0)[0x221] <= v3) { // branch-flip
    if ((int4)((int2 *)a0)[0x221] < -v3)
      ((unsigned short *)a0)[0x221] = (int2)-v3;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v3;
  }
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChrOthRZ::DealBaseInfo @ 0x136342
void CCanChrOthRZ::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r2
  
  ((unsigned int *)a0)[0x53e7] = 1;
  ((unsigned int *)a0)[0x53e8] = 1;
  ((uint4 *)a0)[0x53e9] = (uint4)(*a1 >> 5);
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = a1[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  v1 = a1[1];
  v2 = v1 & 0xf8;
  if ((((uint1 *)a0)[0x14eb8] != v2) && (((uint1 *)a0)[0x14eb8] = v2, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChrOthRZ::DealCompass @ 0x1363b4
void CCanChrOthRZ::DealCompass(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  *(unsigned int *)(a0 + 0x11a8) = 1;
  *(unsigned int *)(a0 + 0x11ac) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x11b0) = (uint4)v1;
  v2 = (uint4)v1 - 0x10;
  if (8 <= v2)
    v2 = 8;
  *(uint4 *)(a0 + 0x11b0) = v2;
  *(uint4 *)(a0 + 0x11b4) = (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x11b8) = a1[1] & 0xf;
  return;
}


// Function: CCanChrOthRZ::DealCDSta @ 0x1363dc
void CCanChrOthRZ::DealCDSta(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r1
  unsigned int v4; // r1
  int4 v5; // r5
  uint4 v6; // r7
  
  memset((void *)(a0 + 0x1284),0,0x14);
  *(unsigned int *)(a0 + 0x1284) = 1;
  *(unsigned int *)(a0 + 0x1288) = 1;
  v6 = *a1 & 0xf;
  if ((*(uint4 *)(a0 + 0x128c) != v6) && (v6 == 8))
    memset((void *)(a0 + 0x1504),0,0xf2);
  *(uint4 *)(a0 + 0x128c) = v6;
  if (*a1 >> 4 != 1) { // branch-flip
    if (*a1 >> 4 == 2)
      *(unsigned int *)(a0 + 0x1290) = 1;
  }
  else {
    *(unsigned int *)(a0 + 0x1294) = 1;
  }
  *(unsigned int *)(a0 + 0x1298) = 1;
  *(unsigned int *)(a0 + 0x129c) = 1;
  v1 = a1[1];
  *(uint1 *)(a0 + 0x12a4) = a1[2];
  *(uint1 *)(a0 + 0x12a5) = v1;
  v1 = a1[4];
  v2 = a1[3];
  *(uint1 *)(a0 + 0x12a0) = v1;
  *(uint1 *)(a0 + 0x12a1) = v2;
  v2 = a1[6];
  v5 = (uint4)v2 + (uint4)a1[5] * 0x100;
  *(unsigned int *)(a0 + 0x12b4) = __aeabi_idiv(v5,0xe10,v1,(uint4)v2,a3);
  __aeabi_idivmod(v5,0xe10);
  *(unsigned int *)(a0 + 0x12b8) = __aeabi_idiv(v3,0x3c);
  __aeabi_idivmod(v5,0x3c);
  *(unsigned int *)(a0 + 0x12bc) = v4;
  *(uint4 *)(a0 + 0x12a8) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x12ac) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x12b0) = (uint4)a1[9];
  return;
}


// Function: CCanChrOthRZ::DealCDText @ 0x13648e
void CCanChrOthRZ::DealCDText(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  void *v4; // r0
  int4 v5; // r4
  uint2 v6; // r8
  int4 v7; // r9
  
  v3 = a1[1];
  v5 = ((int4 *)a0)[0x3bf] + -3;
  v1 = a1[2];
  ((int4 *)a0)[0x3bf] = v5;
  if (0x40 <= v5)
    v5 = 0x40;
  v2 = *a1;
  v6 = CONCAT11(v3,v1);
  if (v2 != 2) { // branch-flip
    if (3 <= v2) { // branch-flip
      if (v2 != 3) { // branch-flip
        if (v2 != 0x80)
          return;
        ((char *)a0)[0x15f6] = 1;
        ((char *)a0)[0x15f7] = 1;
        if (1000 <= ((uint4)v6 - 1 & 0xffff))
          return;
        ((uint2 *)a0)[0xafc] = v6;
        v7 = ((uint4)v6 - 1 & 0xff) * 0x50;
        memset((void *)((int4)a0 + v7 + 0x15fa),0,0x50);
        ((char *)a0)[v7 + 0x15fa] = 1;
        ((char *)a0)[v7 + 0x15fb] = 1;
        if (v5 <= 0)
          return;
        v4 = &((char *)a0)[v7 + 0x15fe];
      }
      else {
        v4 = memset((void *)((int4)a0 + 0x15a6),0,0x50);
        ((char *)a0)[0x15a6] = 1;
        ((char *)a0)[0x15a7] = 1;
        if (1 <= v5)
          v4 = &((char *)a0)[0x15aa];
        ((uint2 *)a0)[0xad4] = v6;
        if (v5 <= 0)
          return;
      }
    }
    else {
      if (v2 != 1)
        return;
      v4 = memset((void *)((int4)a0 + 0x1506),0,0x50);
      ((char *)a0)[0x1506] = 1;
      if (1 <= v5)
        v4 = &((char *)a0)[0x150a];
      ((char *)a0)[0x1507] = 1;
      ((uint2 *)a0)[0xa84] = v6;
      if (v5 <= 0)
        return;
    }
  }
  else {
    v4 = memset((void *)((int4)a0 + 0x1556),0,0x50);
    ((char *)a0)[0x1556] = 1;
    ((char *)a0)[0x1557] = 1;
    if (1 <= v5)
      v4 = &((char *)a0)[0x155a];
    ((uint2 *)a0)[0xaac] = v6;
    if (v5 <= 0)
      return;
  }
  memcpy(v4,&a1[3],v5,a3);
  return;
}


// Function: CCanChrOthRZ::CalcRadar @ 0x1365a0
char CCanChrOthRZ::CalcRadar(unsigned int a0,char a1)
{
  if ((uint1)(a1 - 1U) <= 4)
    return (a1 - 1U) * '\x02' + '\x01';
  return '\0';
}


// Function: CCanChrOthRZ::DealRadar @ 0x1365b4
void CCanChrOthRZ::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN12CCanChrOthRZ9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanChrOthRZ9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanChrOthRZ9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanChrOthRZ9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChrOthRZ::DealAmpInfo @ 0x136612
void CCanChrOthRZ::DealAmpInfo(int4 a0,uint1 *a1)
{
  int4 *v1; // r3
  
  *(uint4 *)(a0 + 0x14ea0) = (a1[7] & 0x7f) >> 6;
  if (a1[7] & 0x80) {
    *(unsigned int *)(a0 + 0x14e7c) = 1;
    *(unsigned int *)(a0 + 0x14e80) = 1;
    *(uint4 *)(a0 + 0x14e9c) = (uint4)(*a1 >> 7);
    *(uint4 *)(a0 + 0x14e98) = *a1 & 0x3f;
    *(uint4 *)(a0 + 0x14e88) = (uint4)a1[1] - 10;
    *(uint4 *)(a0 + 0x14e84) = (uint4)a1[2] - 10;
    *(uint4 *)(a0 + 0x14e8c) = (uint4)a1[3] - 10;
    *(uint4 *)(a0 + 0x14e94) = (uint4)a1[4] - 10;
    *(uint4 *)(a0 + 0x14e90) = (uint4)a1[5] - 10;
    *(unsigned int *)(a0 + 0x11f0) = 1;
    *(unsigned int *)(a0 + 0x11f4) = 1;
    *(uint4 *)(a0 + 0x11f8) = (a1[6] & 7) >> 1;
    *(uint4 *)(a0 + 0x11fc) = a1[6] & 1;
    v1 = (int4 *)(a0 + 0x14a0);
    if (!*v1) {
      *(unsigned int *)(a0 + 0x12c0) = 1;
      *(unsigned int *)(a0 + 0x12c4) = 1;
      *v1 = 1;
      v1 = (int4 *)(a0 + 0x1480);
      *(unsigned int *)(a0 + 0x14a4) = 1;
      *(unsigned int *)(a0 + 0x14a8) = 1;
    }
    _ZN12CCanChrOthRZ10SendAmpDefEv(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanChrOthRZ::DealAmpInfoCompass @ 0x1366ac
void CCanChrOthRZ::DealAmpInfoCompass(int4 a0,uint1 *a1) // return-dupe
{
  *(uint4 *)(a0 + 0x14ea0) = (a1[7] & 0x7f) >> 6;
  *(unsigned int *)(a0 + 0x14e7c) = 1;
  *(unsigned int *)(a0 + 0x14e80) = 1;
  *(uint4 *)(a0 + 0x14e9c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x14e98) = *a1 & 0x3f;
  *(uint4 *)(a0 + 0x14e88) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x14e84) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x14e8c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x14e94) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x14e90) = (uint4)a1[5];
  *(unsigned int *)(a0 + 0x11f0) = 1;
  *(unsigned int *)(a0 + 0x11f4) = 1;
  *(uint4 *)(a0 + 0x11f8) = (a1[6] & 7) >> 1;
  *(uint4 *)(a0 + 0x11fc) = a1[6] & 1;
  if (*(int4 *)(a0 + 0x14a0))
    return;
  *(unsigned int *)(a0 + 0x12c0) = 1;
  *(unsigned int *)(a0 + 0x12c4) = 1;
  *(int4 *)(a0 + 0x14a0) = 1;
  *(unsigned int *)(a0 + 0x14a4) = 1;
  *(unsigned int *)(a0 + 0x14a8) = 1;
  return;
}


// Function: CCanChrOthRZ::DealXnkzInfo @ 0x136728
void CCanChrOthRZ::DealXnkzInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x14f04) = 1;
  *(unsigned int *)(a0 + 0x14f08) = 1;
  *(uint4 *)(a0 + 0x14f0c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x14f10) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x14f14) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x14f18) = (a1[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14f1c) = (a1[2] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x14f20) = (a1[2] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x14f24) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x14f28) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14f2c) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x14f30) = (a1[3] & 0x1f) >> 3;
  return;
}


// Function: CCanChrOthRZ::DealVer @ 0x136790
void CCanChrOthRZ::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanChrOthRZ::HandleCanCmd @ 0x1367de
unsigned int CCanChrOthRZ::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x11) { // branch-flip
    if (0x12 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (0x31 <= v1) { // branch-flip
          if (v1 != 0x33) { // branch-flip
            if (0x34 <= v1) { // branch-flip
              if (v1 != 0x61) { // branch-flip
                if (v1 == 0x7d)
                  _ZN12CCanChrOthRZ11DealInfoRzcEPh(a0,v2);
              }
              else {
                _ZN12CCanChrOthRZ11DealAuxInfoEPh(a0,v2);
              }
            }
            else if (v1 != 0x31) { // branch-flip
              if (v1 == 0x32)
                _ZN12CCanChrOthRZ12DealXnkzInfoEPh(a0,v2);
            }
            else {
              _ZN12CCanChrOthRZ18DealAmpInfoCompassEPh(a0,v2);
            }
          }
          else {
            _ZN12CCanChrOthRZ11DealMixInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x19) { // branch-flip
          if (0x1a <= v1) { // branch-flip
            if (v1 != 0x22) { // branch-flip
              if (v1 != 0x23)
                return 0;
              v3 = 1;
            }
            else {
              v3 = 0;
            }
            _ZN12CCanChrOthRZ9DealRadarEPhi(a0,v2,v3);
          }
          else if (v1 == 0x15)
            _ZN12CCanChrOthRZ11DealOutTempEPh(a0,v2);
        }
        else {
          _ZN12CCanChrOthRZ11DealCarSet3EPh(a0,v2,0x19);
        }
      }
      else {
        _ZN12CCanChrOthRZ7DealVerEPh(a0,v2,0x30);
      }
    }
    else if (v1 != 7) { // branch-flip
      if (8 <= v1) { // branch-flip
        if (v1 != 0xb) { // branch-flip
          if (0xc <= v1) { // branch-flip
            if (v1 != 0xc) { // branch-flip
              if (v1 == 0x10)
                _ZN12CCanChrOthRZ9DealCDStaEPh(a0,v2,0x10);
            }
            else {
              _ZN12CCanChrOthRZ11DealAvmInfoEPh();
            }
          }
          else if (v1 != 9) { // branch-flip
            if (v1 == 10)
              _ZN12CCanChrOthRZ12DealBaseInfoEPh(a0,v2);
          }
          else {
            _ZN12CCanChrOthRZ7DealEPSEPh();
          }
        }
        else {
          _ZN12CCanChrOthRZ11DealCompassEPh(a0,v2);
        }
      }
      else if (v1 != 4) { // branch-flip
        if (5 <= v1) { // branch-flip
          if (v1 != 5) { // branch-flip
            if (v1 == 6)
              _ZN12CCanChrOthRZ12DealRearInfoEPh(a0,v2);
          }
          else {
            _ZN12CCanChrOthRZ6DealACEPh(a0,v2);
          }
        }
        else if (v1 == 1)
          _ZN12CCanChrOthRZ9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN12CCanChrOthRZ8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN12CCanChrOthRZ10DealCarSetEPh();
    }
  }
  else {
    _ZN12CCanChrOthRZ10DealCDTextEPh(a0,v2,a1,0x11,a3);
  }
  return 0;
}


// Function: CCanChrOthRZ::SendID3 @ 0x1368e8
unsigned int CCanChrOthRZ::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  char v10; // stack - 0x68
  int4 v11; // stack - 0x1c
  uint4 v2;
  uint4 v3; // r0
  char v4; // stack - 0x6c
  char v5 [72];
  char v6 [75];
  char v7; // stack - 0x6b
  char v8; // stack - 0x6a
  char v9; // stack - 0x69
  
  v1 = dat_252818;
  v11 = *dat_252818;
  memset(&v4,0,0x50);
  memset(v5,0,0x46);
  memset(v5,0,0x46);
  memset(&v4,0,0x50);
  v2 = _Z6ucslenPKt(a2);
  v4 = 7;
  v7 = 0x49;
  v8 = 0x44;
  v9 = 0x33;
  v3 = v2 << 1;
  v2 = 0;
  v10 = a1;
  if (v3) {
    if (0x3b <= v3)
      v3 = 0x3b;
    memcpy(v5,a2,v3);
    v2 = _Z13UnicodeToUtf8PcS_h(v6,v5,0);
  }
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,v2 + 5);
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanChrOthRZ::SendID3Info @ 0x13698c
unsigned int CCanChrOthRZ::SendID3Info(void *a0)
{
  char *v1;
  uint4 v2; // r0
  uint4 v3; // r0
  char v4; // r1
  unsigned int v5; // r1
  char v6 [40];
  char v7 [260];
  char v8 [132];
  unsigned long long v9;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v2 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x5471] != v2) {
    ((char *)a0)[0x151c8] = 0;
    ((char *)a0)[0x151c9] = 0;
    ((int4 *)a0)[0x5471] = v2;
  }
  if (3 <= (uint4)(v2 - 2U))
    return 0;
  v9 = _ZN4CCan12GetMediaInfoEv(a0);
  v3 = _Z12GetTickCountv((int4)v9,(int4)((uint8)v9 >> 0x20));
  if (v3 < ((int4 *)a0)[0x540e] + 300U)
    return 0;
  ((uint4 *)a0)[0x540e] = v3;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x1503c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0xa8e5])) {
    memcpy((void *)((int4)a0 + 0x1503c),v7,0x186);
    ((char *)a0)[0x151c9] = 0;
    ((char *)a0)[0x151c8] = 0;
    ((unsigned short *)a0)[0xa8e5] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x151c9])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x151c8],3);
  if (v4 != '\x01') { // branch-flip
    if (v4 == '\x02') {
      _ZN12CCanChrOthRZ7SendID3EhPKt(a0,1,v8);
      ((char *)a0)[0x151c9] = ((char *)a0)[0x151c9] + '\x01';
      goto label_136a86;
    }
    v5 = 2;
    v1 = &Stack00000010;
  }
  else {
    v5 = 4;
    v1 = &Stack00000092;
  }
  _ZN12CCanChrOthRZ7SendID3EhPKt(a0,v5,&v1[-0x1b0]);
label_136a86:
  ((char *)a0)[0x151c8] = ((char *)a0)[0x151c8] + '\x01';
  return 1;
}


// Function: CCanChrOthRZ::SendNaviInfo @ 0x136aa8
unsigned int CCanChrOthRZ::SendNaviInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  int4 v10; // stack - 0x2c
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r1
  char v5 [7]; // stack - 0x48
  float8 v6; // d7
  char v7;
  char v8; // stack - 0x41
  char v9; // stack - 0x40
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bbe8 + 2000 <= v2) { // branch-flip
    dat_25bbe8 = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(v5,0,0x1a);
    v5[5] = 1;
    v5[4] = 6;
    v5[6] = (char)a0[0x233];
    v5[0] = '\a';
    v5[1] = 0x47;
    v4 = &v5[6];
    v7 = 6;
    v5[2] = 0x50;
    v5[3] = 0x53;
    (**(code **)(*a0 + 0x2c))(a0,0x90,v5,7,6);
    memset(v5,0,0x1a);
    v5[4] = v7;
    v5[5] = 3;
    builtin_strncpy(v5,"\aGPS",4);
    v7 = v5[4];
    sprintf(v4,"%d",a0[0x232]);
    v2 = strlen(v5);
    (**(code **)(*a0 + 0x2c))(a0,0x90,v5,v2);
    memset(v5,0,0x1a);
    v5[4] = v7;
    builtin_strncpy(v5,"\aGPS",4);
    v5[5] = 7;
    if (0x3e9 <= a0[0x231]) { // branch-flip
      v6 = (float8)(int8)a0[0x231] / 1000.0;
      sprintf(v4,"%.1f",SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
    }
    else {
      sprintf(v4,"%d");
    }
    v2 = strlen(v5);
    (**(code **)(*a0 + 0x2c))(a0,0x90,v5,v2);
    memset(v5,0,0x1a);
    builtin_strncpy(v5,"\aGPS\x06\b",6);
    v4 = (0x3e9 <= a0[0x231]) ? "Km" : "M"; // branch-flip
    strcpy(&v5[6],v4);
    v2 = strlen(v5);
    (**(code **)(*a0 + 0x2c))(a0,0x90,v5,v2);
    memset(v5,0,0x1a);
    v5[1] = 0x47;
    v5[6] = (char)a0[0x200];
    v5[5] = (char)((uint4)a0[0x200] >> 8);
    v5[4] = 9;
    v9 = (char)a0[0x234];
    v8 = (char)((uint4)a0[0x234] >> 8);
    v5[0] = '\a';
    v5[2] = 0x50;
    v5[3] = 0x53;
    (**(code **)(*a0 + 0x2c))(a0,0x90,v5);
    memset(v5,0,0x1a);
    v5[4] = 6;
    v5[5] = 10;
    v5[1] = 0x47;
    v5[6] = (a0[0x1fd]) ? 7 : 8; // branch-flip
    v5[0] = '\a';
    v5[2] = 0x50;
    v5[3] = 0x53;
    v3 = (**(code **)(*a0 + 0x2c))(a0,0x90,v5,7);
  }
  else {
    v3 = 0;
  }
  if (v10 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanChrOthRZ::SendNaviNameInfo @ 0x136d18
unsigned int CCanChrOthRZ::SendNaviNameInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x60
  char v11; // stack - 0x5f
  int4 v12; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3;
  int4 *v4; // r5
  char v5; // stack - 0x64
  char v6 [66];
  char v7; // stack - 0x63
  char v8; // stack - 0x62
  char v9; // stack - 0x61
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bbec + 800 <= v2) { // branch-flip
    v4 = (int4 *)((int4)a0 + 0x881);
    dat_25bbec = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v5,0,0x46);
    if (memcmp(&a0[0x5473],v4,0x32)) { // branch-flip
      memcpy(&a0[0x5473],v4,0x32);
      v11 = 6;
    }
    else {
      v4 = &a0[0x235];
      memset(&v5,0,0x46);
      v3 = 0;
      if (!memcmp(&a0[0x5483],v4,0x32)) goto label_136e02;
      memcpy(&a0[0x5483],v4,0x32);
      v11 = 5;
    }
    v10 = 6;
    v9 = 0x53;
    v8 = 0x50;
    v7 = 0x47;
    v5 = 7;
    memcpy(v6,v4,0x32);
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v5,0x33);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
label_136e02:
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanChrOthRZ::CDCtrl @ 0x136e32
void CCanChrOthRZ::CDCtrl(int4 a0,unsigned int a1,unsigned int a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  switch(a1) { // branch-flip
    default:
      return;
    case 2:
      v1 = 0x13; // return-dupe
      break;
    case 3:
      v1 = 2;
      break;
    case 4:
      v1 = 1;
      break;
    case 5:
      v1 = 4;
      break;
    case 6:
      v1 = 3;
      break;
    case 0x10:
      v1 = 0xf;
      _ZN12CCanChrOthRZ8RZCDCtrlEhhh(a0,v1,0,a2); // tail-call, return-dupe
      return;
    case 0xf0:
      if (*(int4 *)(a0 + 0x128c) != 1) {
        v1 = 0x13;
        a2 = 0;
        _ZN12CCanChrOthRZ8RZCDCtrlEhhh(a0,v1,0,a2);
        return;
      }
      v1 = 0x14; // return-dupe
      a2 = 0;
      _ZN12CCanChrOthRZ8RZCDCtrlEhhh(a0,v1,0,a2);
      return;
    case 1:
      v1 = 0x14;
      break;
    case 0xf1:
      v1 = 8;
      break;
    case 0xf2:
      v1 = 0x11;
    
  }
  a2 = 0;
  _ZN12CCanChrOthRZ8RZCDCtrlEhhh(a0,v1,0,a2);
  return;
}


// Function: CCanChrOthRZ::SendSrc @ 0x136ea4
void CCanChrOthRZ::SendSrc(int4 *a0) // return-dupe
{
  char v1;
  int4 *v10; // r5
  int4 v11;
  int4 *v12; // r8
  uint4 v13; // r10
  int4 v2; // r0
  unsigned int v3;
  int4 v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  char *v7; // r1
  unsigned int v8; // r2
  char v9;
  
  v10 = &a0[0x53ee];
  v12 = &a0[0x53f3];
  memset(v10,0,0x14);
  memset(v12,0,0x28);
  v2 = _Z13Can_GetUIModev();
  _ZN4CCan9GetBtInfoEv(a0);
  v1 = *(char *)&a0[0x2f4];
  if (v1 == '\x03') {
label_1370c8:
    v2 = 0x55;
    v9 = 8;
    strcpy((char *)v10,"CALL OUT");
    goto label_137126;
  }
  if (v1 == '\x04') {
label_1370dc:
    v2 = 0x56;
    v9 = 9;
    strcpy((char *)v10,"ON THE PHONE");
    goto label_137126;
  }
  if (v1 == '\x02') {
label_1370f0:
    v2 = 0x57;
    v9 = 10;
    strcpy((char *)v10,"CALL IN");
    goto label_137126;
  }
  if (v2 != 5) { // branch-flip
    if (v2 <= 5) {
      if (v2 == 1) {
        _ZN4CCan12GetRadioInfoEv(a0);
        v11 = a0[0x32b];
        v13 = *(uint1 *)&a0[0x32a];
        v4 = ((uint1 *)a0)[0xca9];
        if (4 <= v13) { // branch-flip
          v9 = 2;
          if (v4) // branch-flip
            sprintf((char *)v10,"%s CH%d %d",*(unsigned int *)(v13 * 4 + 0x247e80),v4,v11);
          else {
            sprintf((char *)v10,"%s     %d",*(unsigned int *)(v13 * 4 + 0x247e80),v11);
          }
        }
        else {
          v9 = 1;
          if (v4) { // branch-flip
            v3 = __aeabi_idiv(v11,100);
            v7 = "%s CH%d %d.%02d";
            __aeabi_uidivmod(v11,100);
            v8 = *(unsigned int *)(v13 * 4 + 0x247e80);
          }
          else {
            v4 = __aeabi_idiv(v11,100);
            v7 = "%s     %d.%02d";
            __aeabi_uidivmod(v11,100);
            v8 = *(unsigned int *)(v13 * 4 + 0x247e80);
            v3 = v6;
          }
          sprintf((char *)v10,v7,v8,v4,v3);
          v11 = __aeabi_uidiv(v11,10);
        }
        ((char *)a0)[0x14feb] = (char)((uint4)v11 >> 8);
        *(char *)&a0[0x53fb] = (char)v11;
        goto label_137126;
      }
      if (v2 <= 0) goto label_137104;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (v2 != 3) { // branch-flip
        if (v2 == 4) {
          v9 = 6;
          if (a0[0x1ef]) {
            v7 = "SD TRACK%d";
            goto label_137054;
          }
          v7 = "SD";
          goto label_137064;
        }
        v9 = 3;
        if (!a0[0x1ef]) {
          v7 = "DISC";
          goto label_137064;
        }
        v7 = "DISC TRACK%d";
label_137054:
        sprintf((char *)v10,v7,(uint4)*(uint2 *)&a0[0x1f0]);
      }
      else {
        v9 = 4;
        if (a0[0x1ef]) {
          v7 = "USB TRACK%d";
          goto label_137054;
        }
        v7 = "USB";
label_137064:
        strcpy((char *)v10,v7);
      }
      ((char *)a0)[0x14feb] = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      *(char *)&a0[0x53fb] = (char)*(unsigned short *)&a0[0x1f0];
      goto label_137126;
    }
    if (v2 == 0x55) goto label_1370c8;
    if (0x56 <= v2) { // branch-flip
      if (v2 == 0x56) goto label_1370dc;
      if (v2 == 0x57) goto label_1370f0;
    }
    else if (v2 == 0xc) {
      v9 = 3;
      if (!a0[0x4a7]) goto label_137126;
      if (a0[0x4a3] == 5 || a0[0x4a3] == 1) {
        sprintf((char *)v10,"CD TRACK%d",a0[0x4a8]);
        goto label_137126;
      }
      v7 = "CD";
      goto label_137120;
    }
label_137104:
    if (_Z17Can_IsCarplayModev(v5)) { // branch-flip
      v9 = 0xb;
      v7 = "CAR PLAY";
    }
    else {
      v9 = 7;
      v7 = "AUX";
    }
  }
  else {
    v9 = 5;
    v7 = "A2DP";
  }
label_137120:
  strcpy((char *)v10,v7);
label_137126:
  v4 = strlen((char *)v10);
  *(char *)&a0[0x53f3] = v9;
  for (v11 = 0; v11 < v4; v11 = v11 + 1) {
    ((char *)a0)[(v11 + 1) * 2 + 0x14fcc] = ((char *)a0)[v11 + 0x14fb8];
  }
  if (memcmp(&a0[0x53fd],v12,0x21)) {
    memcpy(&a0[0x53fd],v12,0x21);
    (**(code **)(*a0 + 0x2c))(a0,0x90,v12,0x21);
  }
  if (a0[0x540c] == v2)
    return;
  if ((v2 == 0xc) && (a0[0x540c] <= 0x11))
    _ZN12CCanChrOthRZ8RZCDCtrlEhhh(a0,0x13,0,0);
  a0[0x540c] = v2;
  return;
}


// Function: CCanChrOthRZ::SendTime @ 0x137276
void CCanChrOthRZ::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [4]; // stack - 0x28
  uint2 v3 [10]; // stack - 0x20
  char v4; // stack - 0x24
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x5409] + 1000U)
    return;
  a0[0x5409] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = 0x50;
  if (2000 <= v3[0]) // branch-flip
    v4 = (char)v3[0] + '0';
  else {
    v4 = '\0';
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v2,7);
  return;
}


// Function: CCanChrOthRZ::SendAmp @ 0x1372ea
void CCanChrOthRZ::SendAmp(int4 *a0,unsigned int a1) // return-dupe
{
  unsigned long long v1;
  
  v1 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v1 <= a0[0x540a] + 1000U)
    return;
  a0[0x540a] = (uint4)v1;
  if ((!_Z13Gan_IsVolMutev((int4)((uint8)v1 >> 0x20))) && (!_ZN4CCan10AccOffModeEv(a0))) {
    (**(code **)(*a0 + 100))(a0,7,0);
    return;
  }
  (**(code **)(*a0 + 100))(a0,7,1);
  return;
}


// Function: CCanChrOthRZ::SendCompass @ 0x13732c
unsigned long long CCanChrOthRZ::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v6 = (char)((uint4)a1 >> 0x18);
  v5 = (char)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v8 = *dat_252818;
  v7 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x540b] + 900U) {
    a0[0x540b] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v3 = 0;
    v7 = 0;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v3 = 7;
                }
                else {
                  v3 = 6;
                }
              }
              else {
                v3 = 5;
              }
            }
            else {
              v3 = 4;
            }
          }
          else {
            v3 = 3;
          }
        }
        else {
          v3 = 2;
        }
      }
      else {
        v3 = 1;
      }
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0x94,&v3,4);
  }
  if (v8 == *v1)
    return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanChrOthRZ::SendSourceInfo @ 0x1373e8
unsigned int CCanChrOthRZ::SendSourceInfo(unsigned int a0) // return-dupe
{
  _ZN12CCanChrOthRZ8QueryEPSEv();
  _ZN12CCanChrOthRZ7SendSrcEv(a0);
  _ZN12CCanChrOthRZ8SendTimeEv(a0);
  _ZN12CCanChrOthRZ7SendAmpEv(a0);
  _ZN12CCanChrOthRZ11SendCompassEv(a0);
  _ZN12CCanChrOthRZ15DealInfoRzcUserEv(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)
    return 0;
  _ZN12CCanChrOthRZ11SendID3InfoEv(a0);
  _ZN12CCanChrOthRZ12SendNaviInfoEv(a0);
  _ZN12CCanChrOthRZ16SendNaviNameInfoEv(a0);
  return 0;
}

