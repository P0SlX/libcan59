// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDtV80::CCanDtV80 @ 0x185130
unsigned int * CCanDtV80::CCanDtV80(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  int4 v2; // r2
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24c590;
  _ZN4CCan10SetCanTypeEj(a0,0xa7);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset(&a0[0x3c6],0,0x1c);
  memset(&a0[0x3cd],0,0x14);
  memset(&a0[0x3d2],0,0x5c4);
  memset(&a0[0x543],0,0x1a4);
  memset(&a0[0x5ac],0,0x38);
  memset(&a0[0x5ba],0,0x14);
  memset(&a0[0x5bf],0,0x44);
  memset(&a0[0x5d0],0,0x10);
  v1 = 0;
  do {
    v2 = v1 + 4;
    *(unsigned int *)((int4)a0 + v1 + 0x14ec) = 0xffff;
    *(unsigned int *)((int4)a0 + v1 + 0x14fc) = 0xff;
    *(unsigned int *)((int4)a0 + v1 + 0x1690) = 0xff;
    *(unsigned int *)((int4)a0 + v1 + 0x16a0) = 0xff;
    v1 = v2;
  } while (v2 != 0x10);
  v1 = 0;
  do {
    v2 = v1 + 4;
    *(unsigned int *)((int4)a0 + v1 + 0xf4c) = 0xffff;
    *(unsigned int *)((int4)a0 + v1 + 0x10ac) = 0xffff;
    *(unsigned int *)((int4)a0 + v1 + 0x120c) = 0xffff;
    *(unsigned int *)((int4)a0 + v1 + 0x136c) = 0xffff;
    v1 = v2;
  } while (v2 != 0x160);
  v1 = 0;
  do {
    v2 = v1 + 4;
    *(unsigned int *)((int4)a0 + v1 + 0x1510) = 0xff;
    *(unsigned int *)((int4)a0 + v1 + 0x1568) = 0xff;
    *(unsigned int *)((int4)a0 + v1 + 0x15c0) = 0xff;
    *(unsigned int *)((int4)a0 + v1 + 0x1618) = 0xff;
    v1 = v2;
  } while (v2 != 0x58);
  *(char *)&a0[0x5d4] = 0;
  return a0;
}


// Function: CCanDtV80::SendSourceInfo @ 0x1850d8
unsigned int CCanDtV80::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanDtV80::Stop @ 0x1850dc
unsigned int CCanDtV80::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanDtV80::Start @ 0x1850e6
unsigned int CCanDtV80::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanDtV80::~CCanDtV80 @ 0x185100
unsigned int * CCanDtV80::~CCanDtV80(unsigned int *a0)
{
  *a0 = 0x24c590;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDtV80::~CCanDtV80 @ 0x18511c
unsigned int CCanDtV80::~CCanDtV80(unsigned int a0)
{
  _ZN9CCanDtV80D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDtV80::DealBmsMsg1 @ 0x185244
void CCanDtV80::DealBmsMsg1(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int4 *)a0)[0x3c7] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3c8] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint1 *)a0)[0xf24] = a1[4];
  ((uint1 *)a0)[0xf25] = a1[5];
  ((uint1 *)a0)[0xf26] = a1[6];
  ((int4 *)a0)[0x3ca] = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3cb] = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  ((uint1 *)a0)[0xf30] = a1[0xb];
  ((uint1 *)a0)[0xf31] = a1[0xc];
  ((uint1 *)a0)[0xf32] = a1[0xd];
  ((uint1 *)a0)[0xf33] = a1[0xe];
  return;
}


// Function: CCanDtV80::DealBmsMsg2 @ 0x1852aa
void CCanDtV80::DealBmsMsg2(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf34] = 1;
  ((char *)a0)[0xf35] = 1;
  ((int4 *)a0)[0x3ce] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3cf] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint1 *)a0)[0xf40] = a1[4];
  ((int4 *)a0)[0x3d1] = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanDtV80::DealBmsMsg3 @ 0x1852e0
void CCanDtV80::DealBmsMsg3(void *a0,uint1 *a1) // return-dupe
{
  uint1 *v1;
  uint4 v10;
  int4 v11;
  int4 v12;
  uint1 v2;
  int4 v3;
  int4 v4;
  uint4 *v5; // r2
  uint4 v6;
  int4 v7; // r3
  int4 v8; // r4
  uint4 v9; // r5
  
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  v2 = *a1;
  if ((uint1)(v2 - 1) <= 3) {
    if (a1[1] <= 0x4e) {
      v6 = (uint1)(a1[1] - 1);
      if (v2 != 1) { // branch-flip
        if (v2 != 2) { // branch-flip
          v4 = 0;
          if (v2 != 3) { // branch-flip
            do {
              v1 = &a1[3];
              v3 = v4 + v6 * 4;
              v4 += 4;
              a1 = &a1[2];
              *(uint4 *)((int4)a0 + v3 + 0x136c) = (uint4)*a1 + (uint4)*v1 * 0x100;
            } while (v4 != 0x2c);
          }
          else {
            do {
              v1 = &a1[3];
              v3 = v4 + v6 * 4;
              v4 += 4;
              a1 = &a1[2];
              *(uint4 *)((int4)a0 + v3 + 0x120c) = (uint4)*a1 + (uint4)*v1 * 0x100;
            } while (v4 != 0x2c);
          }
        }
        else {
          v4 = 0;
          do {
            v1 = &a1[3];
            v3 = v4 + v6 * 4;
            v4 += 4;
            a1 = &a1[2];
            *(uint4 *)((int4)a0 + v3 + 0x10ac) = (uint4)*a1 + (uint4)*v1 * 0x100;
          } while (v4 != 0x2c);
        }
      }
      else {
        v4 = 0;
        do {
          v1 = &a1[3];
          v3 = v4 + v6 * 4;
          v4 += 4;
          a1 = &a1[2];
          *(uint4 *)((int4)a0 + v3 + 0xf4c) = (uint4)*a1 + (uint4)*v1 * 0x100;
        } while (v4 != 0x2c);
      }
    }
    v3 = 0;
    v4 = 0;
    do {
      v11 = 0;
      v5 = &((uint4 *)a0)[0x3d3];
      v9 = 1;
      v6 = 0xff;
      v12 = 0xffff;
      v10 = v11;
      do {
        if (v3) { // branch-flip
          if (v3 != 1) { // branch-flip
            if (v3 != 2) // branch-flip
              v7 = v5[0x108];
            else {
              v7 = v5[0xb0];
            }
          }
          else {
            v7 = v5[0x58];
          }
        }
        else {
          v7 = *v5;
        }
        if (v11 < v7 && v7 <= 0xfffd) {
          v10 = v9 & 0xff;
          v11 = v7;
        }
        if (v7 < v12 && v7 <= 0xfffd) {
          v6 = v9 & 0xff;
          v12 = v7;
        }
        v9 += 1;
        v5 = &v5[1];
      } while (v9 != 0x59);
      v8 = v4 + 4;
      v3 += 1;
      *(uint4 *)((int4)a0 + v4 + 0x14cc) = v11;
      *(uint4 *)((int4)a0 + v4 + 0x14dc) = v10;
      *(uint4 *)((int4)a0 + v4 + 0x14ec) = v12;
      *(uint4 *)((int4)a0 + v4 + 0x14fc) = v6;
      v4 = v8;
    } while (v8 != 0x10);
    return;
  }
  return;
}


// Function: CCanDtV80::DealBmsMsg4 @ 0x185426
void CCanDtV80::DealBmsMsg4(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v10;
  int4 v11;
  uint4 *v2;
  int4 v3; // r1
  int4 v4; // r3
  int4 v5; // r3
  int4 v6; // r4
  uint4 v7; // r5
  uint4 v8;
  int4 v9;
  
  v3 = 1;
  *(char *)(a0 + 0x150c) = 1;
  *(char *)(a0 + 0x150d) = 1;
  if ((uint1)(*a1 - 1) <= 3) {
    v2 = (uint4 *)(a0 + 0x1510);
    do {
      v1 = *a1;
      if (v1 != 1) { // branch-flip
        if (v1 != 2) { // branch-flip
          if (v1 != 3) { // branch-flip
            if (v1 == 4)
              v2[0x42] = (uint4)a1[v3];
          }
          else {
            v2[0x2c] = (uint4)a1[v3];
          }
        }
        else {
          v2[0x16] = (uint4)a1[v3];
        }
      }
      else {
        *v2 = (uint4)a1[v3];
      }
      v3 += 1;
      v2 = &v2[1];
    } while (v3 != 0x17);
    v6 = 0;
    v3 = 0;
    do {
      v9 = 0;
      v10 = 0xff;
      v11 = 0xff;
      v7 = 1;
      v2 = (uint4 *)(a0 + 0x1510);
      v8 = v9;
      do {
        if (v3) { // branch-flip
          if (v3 != 1) { // branch-flip
            if (v3 != 2) // branch-flip
              v4 = v2[0x42];
            else {
              v4 = v2[0x2c];
            }
          }
          else {
            v4 = v2[0x16];
          }
        }
        else {
          v4 = *v2;
        }
        if (v9 < v4 && v4 <= 0xfd) {
          v8 = v7 & 0xff;
          v9 = v4;
        }
        if (v4 < v11 && v4 <= 0xfd) {
          v10 = v7 & 0xff;
          v11 = v4;
        }
        v7 += 1;
        v2 = &v2[1];
      } while (v7 != 0x17);
      v5 = a0 + v6;
      v6 += 4;
      v3 += 1;
      *(uint4 *)(v5 + 0x1670) = v9;
      *(uint4 *)(v5 + 0x1680) = v8;
      *(uint4 *)(v5 + 0x1690) = v11;
      *(uint4 *)(v5 + 0x16a0) = v10;
    } while (v6 != 0x10);
    return;
  }
  return;
}


// Function: CCanDtV80::DealBmsMsg5 @ 0x185514
void CCanDtV80::DealBmsMsg5(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x16b0) = 1;
  *(unsigned int *)(a0 + 0x16b4) = 1;
  *(uint4 *)(a0 + 0x16b8) = (uint4)*a1;
  *(uint4 *)(a0 + 0x16bc) = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x16c0) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x16c4) = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x16c8) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x16cc) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x16d0) = (uint4)a1[8] + (uint4)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x16d4) = (uint4)a1[10];
  *(uint4 *)(a0 + 0x16d8) = (uint4)a1[0xb];
  *(uint4 *)(a0 + 0x16dc) = (uint4)a1[0xc];
  *(uint4 *)(a0 + 0x16e0) = (uint4)a1[0xd];
  *(uint4 *)(a0 + 0x16e4) = (uint4)a1[0xe];
  return;
}


// Function: CCanDtV80::DealBmsWarn @ 0x18556c
void CCanDtV80::DealBmsWarn(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x16fc) = 1;
  *(unsigned int *)(a0 + 0x1700) = 1;
  *(unsigned int *)(a0 + 0x1724) = 0;
  v1 = *a1;
  *(uint4 *)(a0 + 0x1704) = (uint4)(v1 >> 4);
  if ((v1 >> 4))
    *(unsigned int *)(a0 + 0x1724) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x1708) = v1 & 0xf;
  if (v1 & 0xf)
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x170c) = (uint4)(v1 >> 4);
  if ((v1 >> 4))
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x1710) = v1 & 0xf;
  if (v1 & 0xf)
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  v1 = a1[2];
  *(uint4 *)(a0 + 0x1714) = (uint4)(v1 >> 4);
  if ((v1 >> 4))
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  v1 = a1[2];
  *(uint4 *)(a0 + 0x1718) = v1 & 0xf;
  if (v1 & 0xf)
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  v1 = a1[3];
  *(uint4 *)(a0 + 0x171c) = (uint4)(v1 >> 4);
  if ((v1 >> 4))
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  v1 = a1[3];
  *(uint4 *)(a0 + 0x1720) = v1 & 0xf;
  if (v1 & 0xf)
    *(int4 *)(a0 + 0x1724) = *(int4 *)(a0 + 0x1724) + 1;
  *(uint4 *)(a0 + 0x1728) = (uint4)(a1[4] >> 4);
  *(uint4 *)(a0 + 0x172c) = a1[4] & 0xf;
  *(uint4 *)(a0 + 0x1730) = (uint4)(a1[5] >> 4);
  *(uint4 *)(a0 + 0x1734) = a1[5] & 0xf;
  *(uint4 *)(a0 + 0x1738) = (uint4)(a1[6] >> 4);
  *(uint4 *)(a0 + 0x173c) = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanDtV80::DealDriveInfo @ 0x185642
void CCanDtV80::DealDriveInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1740) = 1;
  *(unsigned int *)(a0 + 0x1744) = 1;
  *(uint4 *)(a0 + 0x1748) = (uint4)*a1 + ((uint4)a1[1] + (uint4)a1[2] * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x174c) = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCanDtV80::DealBmsErr @ 0x18566a
void CCanDtV80::DealBmsErr(int4 a0,char *a1)
{
  char v1;
  uint4 v2; // r1
  int4 v3; // r2
  uint4 v4; // r5
  
  *(char *)(a0 + 0x16e8) = 1;
  *(char *)(a0 + 0x16e9) = 1;
  v1 = *a1;
  *(char *)(a0 + 0x16f8) = v1;
  if ((*(char *)(a0 + 0x1750) != v1) && (*(char *)(a0 + 0x1750) = v1, v1 == '\x02'))
    _ZN4CCan7GotoWinEi(a0,0xb0);
  *(uint4 *)(a0 + 0x16ec) = (uint4)(uint1)a1[1];
  *(uint4 *)(a0 + 0x16f0) = (uint4)(uint1)a1[2];
  *(uint4 *)(a0 + 0x16f4) = (uint4)(uint1)a1[3];
  v3 = 0;
  *(char *)(a0 + 0x16ea) = 0;
  do {
    v4 = *(uint4 *)(a0 + v3 + 0x16ec);
    v2 = 0;
    do {
      if (0x80 >> (v2 & 0xff) & v4)
        *(char *)(a0 + 0x16ea) = *(char *)(a0 + 0x16ea) + '\x01';
      v2 += 1;
    } while (v2 != 8);
    v3 += 4;
  } while (v3 != 0xc);
  return;
}


// Function: CCanDtV80::DealVer @ 0x1856dc
void CCanDtV80::DealVer(void *a0,int4 a1)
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


// Function: CCanDtV80::HandleCanCmd @ 0x18572a
unsigned int CCanDtV80::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x44) {
    _ZN9CCanDtV8011DealBmsMsg4EPh(a0,v2,a1,0x44,a3);
    return 0;
  }
  if (0x44 < v1) {
    if (v1 == 0x46) {
      _ZN9CCanDtV8011DealBmsWarnEPh(a0,v2);
      return 0;
    }
    if (0x46 <= v1) {
      if (v1 != 0x47)
        return 0;
      _ZN9CCanDtV8013DealDriveInfoEPh(a0,v2);
      return 0;
    }
    _ZN9CCanDtV8011DealBmsMsg5EPh(a0,v2);
    return 0;
  }
  if (v1 == 0x42) {
    _ZN9CCanDtV8010DealBmsErrEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x42) {
    if (v1 == 0x41) {
      _ZN9CCanDtV8011DealBmsMsg2EPh(a0,v2);
      return 0;
    }
    if (v1 != 9) {
      if (v1 != 0x40)
        return 0;
      _ZN9CCanDtV8011DealBmsMsg1EPh(a0,v2);
      return 0;
    }
    _ZN9CCanDtV807DealVerEPhh(a0,v2,(uint1)((char *)a1)[2]);
    return 0;
  }
  _ZN9CCanDtV8011DealBmsMsg3EPh(a0,v2);
  return 0;
}

