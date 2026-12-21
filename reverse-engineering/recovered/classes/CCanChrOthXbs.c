// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChrOthXbs::AmpSet @ 0x15c10a
void CCanChrOthXbs::AmpSet(int4 *a0,uint4 a1,uint1 a2)
{
  uint4 v1;
  uint1 v2; // r2
  unsigned int v3; // stack - 0x10
  uint4 v4; // stack - 0xc
  
  v4 = a1;
  if (a1 != 1) { // branch-flip
    v3 = a0;
    if (a1 == 2) {
      v3._2_2_ = (unsigned short)((uint4)a0 >> 0x10);
      v3 = (int4 *)((uint4)CONCAT21(v3._2_2_,a2) << 8);
    }
    v3 = (unsigned int)CONCAT31(v3._1_3_,(char)a0[0x53a6]);
    if (a1 != 2) goto label_15c12c;
label_15c142:
    if (a1 == 4)
      v3 = (unsigned int)CONCAT13(a2,(undefined3)v3);
    v3._0_3_ = CONCAT12((char)a0[0x53a5],(unsigned short)v3);
    if (a1 != 4) goto label_15c158;
label_15c16e:
    if (a1 == 6)
      v4 = (uint4)CONCAT21(v4._2_2_,a2) << 8;
    v4 = CONCAT31(v4._1_3_,(char)a0[0x53a2]);
    if (a1 != 6) goto label_15c184;
label_15c1c0:
    v4._0_3_ = CONCAT12((uint1)a0[0x47f] & 1 | (uint1)((a0[0x47e] & 3U) << 1),(unsigned short)v4);
  }
  else {
    v3._1_3_ = (undefined3)((uint4)a0 >> 8);
    v3 = (unsigned int)CONCAT31(v3._1_3_,a2);
label_15c12c:
    if (a1 == 3)
      v3._0_3_ = CONCAT12(a2,(unsigned short)v3);
    v3._0_2_ = CONCAT11((char)a0[0x53a3],(char)v3);
    if (a1 != 3) goto label_15c142;
label_15c158:
    if (a1 == 5)
      v4 = a2;
    v3 = (unsigned int)CONCAT13((char)a0[0x53a4],(undefined3)v3);
    if (a1 != 5) goto label_15c16e;
label_15c184:
    v1 = v4;
    v4._0_2_ = CONCAT11((char)a0[0x53a1],(char)v4);
    if (a1 != 7) { // branch-flip
      if (a1 != 8) goto label_15c1c0;
      v2 = a2 & 1 | (uint1)((a0[0x47e] & 3U) << 1);
    }
    else {
      v2 = (uint1)a0[0x47f] & 1 | (a2 & 3) << 1;
    }
    v4._3_1_ = SUB41(v1,3);
    v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
  }
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v3,7);
  return;
}


// Function: CCanChrOthXbs::CompassSet @ 0x15c1e6
void CCanChrOthXbs::CompassSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x88,a1,a2,a3);
  return;
}


// Function: CCanChrOthXbs::CCanChrOthXbs @ 0x15b128
unsigned int * CCanChrOthXbs::CCanChrOthXbs(unsigned int *a0)
{
  _ZN14CCanChrOthBaseC2Ev(a0);
  *a0 = 0x24b0e0;
  a0[0x53b6] = 0;
  a0[0x53b7] = 0;
  ((char *)a0)[0x14ee1] = 0;
  a0[0x108] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x53b8] = 0;
  return a0;
}


// Function: CCanChrOthXbs::Stop @ 0x15b096
unsigned int CCanChrOthXbs::Stop(void)
{
  return 0;
}


// Function: CCanChrOthXbs::ACCtrl @ 0x15b09a
void CCanChrOthXbs::ACCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x85,a1,a2,a3);
  return;
}


// Function: CCanChrOthXbs::Query @ 0x15b0ac
void CCanChrOthXbs::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xff,a1,a2,a3);
  return;
}


// Function: CCanChrOthXbs::CarSet @ 0x15b0be
void CCanChrOthXbs::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8a,a1,a2,a3);
  return;
}


// Function: CCanChrOthXbs::AmpCtrl @ 0x15b0d0
void CCanChrOthXbs::AmpCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x82,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanChrOthXbs::Start @ 0x15b0de
unsigned int CCanChrOthXbs::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanChrOthXbs::~CCanChrOthXbs @ 0x15b0f8
unsigned int * CCanChrOthXbs::~CCanChrOthXbs(unsigned int *a0)
{
  *a0 = 0x24b0e0;
  _ZN14CCanChrOthBaseD2Ev(a0);
  return a0;
}


// Function: CCanChrOthXbs::~CCanChrOthXbs @ 0x15b114
unsigned int CCanChrOthXbs::~CCanChrOthXbs(unsigned int a0)
{
  _ZN13CCanChrOthXbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChrOthXbs::DealAmp @ 0x15b168
void CCanChrOthXbs::DealAmp(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  v1 = *a1;
  *(uint1 *)(a0 + 0x14ee0) = (uint1)(((uint4)v1 << 0x1f) >> 0x1f);
  if ((v1 & 1) && (!*(int4 *)(a0 + 0x14a0))) {
    *(unsigned int *)(a0 + 0x12c0) = 1;
    *(unsigned int *)(a0 + 0x12c4) = 1;
    *(int4 *)(a0 + 0x14a0) = 1;
    *(unsigned int *)(a0 + 0x14a4) = 1;
    *(unsigned int *)(a0 + 0x14a8) = 1;
  }
  return;
}


// Function: CCanChrOthXbs::DealAmpInfo @ 0x15b198
void CCanChrOthXbs::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x14e7c) = 1;
  *(unsigned int *)(a0 + 0x14e80) = 1;
  *(uint4 *)(a0 + 0x14e98) = (uint4)*a1;
  *(uint4 *)(a0 + 0x14e8c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x14e94) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x14e90) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x14e88) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x14e84) = (uint4)a1[5];
  *(unsigned int *)(a0 + 0x11f0) = 1;
  *(unsigned int *)(a0 + 0x11f4) = 1;
  *(uint4 *)(a0 + 0x11f8) = (a1[6] & 7) >> 1;
  *(uint4 *)(a0 + 0x11fc) = a1[6] & 1;
  return;
}


// Function: CCanChrOthXbs::SendTime @ 0x15b1e4
void CCanChrOthXbs::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [6]; // stack - 0x28
  uint2 v3 [10]; // stack - 0x20
  char v4; // stack - 0x22
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x53b6] + 1000U)
    return;
  a0[0x53b6] = v1;
  _ZNK4CCan13GetCanSubTypeEv(a0);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = '\x01';
  if (0x7d1 <= v3[0])
    v2[0] = (char)v3[0] + '0';
  v4 = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x87,v2,7);
  _Z5Sleepi(5);
  return;
}


// Function: CCanChrOthXbs::SendSrc @ 0x15b26a
void CCanChrOthXbs::SendSrc(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  int4 v1; // r0
  uint1 v2; // r3
  char v3; // r3
  uint4 v4; // r3
  unsigned int v5; // stack - 0x18
  unsigned int v6; // stack - 0x14
  unsigned int v7; // stack - 0x10
  
  v5 = 0;
  v6 = 0;
  v7 = a2;
  v1 = _Z13Can_GetUIModev();
  switch(v1) {
    case 1:
      v5 = CONCAT31(v5._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 3 : 0; // branch-flip
      v5._0_3_ = CONCAT12(v2 | ((char *)a0)[0xca9] << 3,(unsigned short)v5);
      v4 = a0[0x32b];
      v5 = CONCAT13((char)(v4 >> 8),(undefined3)v5);
      break;
    case 2:
    case 3:
    case 4:
      v3 = 8;
      if ((v1 != 3) && (v3 = 2, v1 == 4))
        v3 = 9;
      v5 = CONCAT31(v5._1_3_,v3);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) {
        (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5); // return-dupe
        return;
      }
      if (a0[0x1ef]) {
        v5._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v5);
        v5 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v5);
      }
      if (!a0[0x1f1]) {
        (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5);
        return;
      }
      v5 = CONCAT13(v5._3_1_ | ((uint1 *)a0)[0x7ca],(undefined3)v5);
      v4 = ((uint1 *)a0)[0x7c9];
      break;
    case 5:
      v3 = 10;
      v5 = CONCAT31(v5._1_3_,v3); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5);
      return;
    default:
      v3 = 7;
      v5 = CONCAT31(v5._1_3_,v3);
      (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5);
      return;
    case 9:
      v3 = 6;
      v5 = CONCAT31(v5._1_3_,v3);
      (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5);
      return;
    case 0xc:
      v5 = CONCAT31(v5._1_3_,0xc);
      if ((!a0[0x4a7]) || (a0[0x4a3] != 5 && a0[0x4a3] != 1)) {
        (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5);
        return;
      }
      v4 = a0[0x4ab];
      v5._0_3_ = CONCAT12((char)a0[0x4a8],(unsigned short)v5);
      v5 = CONCAT13((uint1)a0[0x4ac] | (uint1)((uint4)a0[0x4a8] >> 8),(undefined3)v5);
    
  }
  v6 = CONCAT31(v6._1_3_,(char)v4);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v5,5);
  return;
}


// Function: CCanChrOthXbs::SendAmp @ 0x15b372
void CCanChrOthXbs::SendAmp(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x53b7] + 1000U)
    return;
  a0[0x53b7] = v1;
  _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = _Z13Gan_IsVolMutev(v3);
  if (!v2) {
    (**(code **)(*a0 + 100))(a0,1);
    return;
  }
  (**(code **)(*a0 + 100))(a0,0,0);
  return;
}


// Function: CCanChrOthXbs::SendSourceInfo @ 0x15b3b0
unsigned int CCanChrOthXbs::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanChrOthXbs8SendTimeEv(a0);
  _ZN13CCanChrOthXbs7SendSrcEv(a0);
  _ZN13CCanChrOthXbs7SendAmpEv(a0);
  return 0;
}


// Function: CCanChrOthXbs::DealAdt @ 0x15b3c8
void CCanChrOthXbs::DealAdt(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint1 v10;
  uint1 v11;
  uint1 v12;
  uint1 v13;
  uint1 v14;
  uint1 v15;
  uint4 v16; // r5
  uint4 v17; // r5
  uint4 v18; // r5
  uint4 v19; // r5
  uint1 v2;
  uint4 v20; // r6
  uint4 v21; // r6
  uint4 v22; // r6
  uint4 v23; // r6
  uint4 v24; // r6
  uint4 v25; // r6
  uint4 v26; // r6
  uint4 v27; // r6
  uint4 v28; // r6
  uint4 v29; // r7
  uint1 v3;
  uint4 v30; // r7
  uint4 v31; // r7
  uint4 v32; // r7
  uint4 v33; // r7
  uint4 v34; // r7
  uint4 v35; // r7
  uint4 v36; // r7
  uint4 v37; // r7
  uint4 v38; // r7
  uint4 v39; // r7
  uint1 v4;
  uint4 v40; // r7
  uint4 v41; // r7
  int4 v42; // r7
  int4 v43; // r8
  int4 v44; // r9
  int4 v45; // r10
  int4 v46; // r11
  uint4 v47; // r12
  uint4 v48; // r12
  uint4 v49; // r12
  uint1 v5;
  uint4 v50; // r12
  uint4 v51; // r12
  uint4 v52; // r12
  uint4 v53; // r12
  uint4 v54; // r12
  uint4 v55; // r12
  uint1 v6;
  uint1 v7;
  uint1 v8;
  uint1 v9;
  
  *(unsigned int *)(a0 + 0x12c0) = 1;
  *(unsigned int *)(a0 + 0x12c4) = 1;
  v45 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  *(int4 *)(a0 + 0x13f0) = v45;
  v44 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  *(int4 *)(a0 + 0x1414) = v44;
  v20 = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1410) = v20;
  v21 = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1418) = v21;
  v1 = *a1;
  *(uint4 *)(a0 + 0x141c) = v1 & 1;
  v2 = a1[1];
  *(uint4 *)(a0 + 0x147c) = (uint4)(v2 >> 7);
  v29 = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1400) = v29;
  v30 = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x13d8) = v30;
  v31 = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x13dc) = v31;
  v32 = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x13f8) = v32;
  v33 = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x13fc) = v33;
  v3 = a1[1];
  *(uint4 *)(a0 + 0x140c) = v3 & 1;
  v34 = (a1[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x13e8) = v34;
  v35 = (a1[2] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1478) = v35;
  v22 = (a1[2] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x13f4) = v22;
  v23 = (a1[2] & 7) >> 2;
  *(uint4 *)(a0 + 0x1408) = v23;
  v4 = a1[2];
  *(uint4 *)(a0 + 0x1404) = v4 & 1;
  v5 = a1[3];
  *(uint4 *)(a0 + 0x14c8) = (uint4)(v5 >> 7);
  v16 = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14ac) = v16;
  v6 = a1[4];
  *(uint4 *)(a0 + 0x14c4) = (uint4)(v6 >> 7);
  v36 = (a1[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14cc) = v36;
  v37 = (a1[4] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x131c) = v37;
  v47 = (a1[4] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1324) = v47;
  v48 = (a1[4] & 7) >> 2;
  *(uint4 *)(a0 + 0x13d4) = v48;
  v49 = (a1[4] & 3) >> 1;
  *(uint4 *)(a0 + 0x1330) = v49;
  v14 = a1[4];
  *(uint4 *)(a0 + 0x132c) = v14 & 1;
  v38 = (a1[5] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x139c) = v38;
  v39 = (a1[5] & 7) >> 2;
  *(uint4 *)(a0 + 0x1320) = v39;
  v7 = a1[5];
  *(uint4 *)(a0 + 0x1398) = v7 & 1;
  v40 = (a1[6] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x14b8) = v40;
  v8 = a1[6];
  *(uint4 *)(a0 + 0x14bc) = v8 & 1;
  v9 = a1[7];
  *(uint4 *)(a0 + 0x1370) = (uint4)(v9 >> 7);
  v50 = (a1[7] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x137c) = v50;
  v51 = (a1[7] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1380) = v51;
  v52 = (a1[7] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1378) = v52;
  v53 = (a1[7] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x136c) = v53;
  v54 = (a1[7] & 7) >> 2;
  *(uint4 *)(a0 + 0x1364) = v54;
  v55 = (a1[7] & 3) >> 1;
  *(uint4 *)(a0 + 0x1358) = v55;
  v15 = a1[7];
  *(uint4 *)(a0 + 0x1354) = v15 & 1;
  v41 = (a1[8] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x14d0) = v41;
  v42 = -((int4)((uint4)a1[8] << 0x1a) >> 0x1f);
  *(int4 *)(a0 + 5000) = v42;
  v43 = -((int4)((uint4)a1[8] << 0x1d) >> 0x1f);
  *(int4 *)(a0 + 0x14c0) = v43;
  v24 = (a1[8] & 3) >> 1;
  *(uint4 *)(a0 + 0x13e4) = v24;
  v10 = a1[8];
  *(uint4 *)(a0 + 0x13a0) = v10 & 1;
  v25 = (a1[9] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1494) = v25;
  v26 = (a1[9] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1490) = v26;
  v27 = (a1[9] & 7) >> 2;
  *(uint4 *)(a0 + 0x148c) = v27;
  v28 = (a1[9] & 3) >> 1;
  *(uint4 *)(a0 + 0x1488) = v28;
  v11 = a1[9];
  *(uint4 *)(a0 + 0x1484) = v11 & 1;
  v17 = (a1[10] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x12e4) = v17;
  v18 = (a1[10] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x12e8) = v18;
  v19 = (a1[10] & 7) >> 2;
  *(uint4 *)(a0 + 0x12dc) = v19;
  v46 = -((int4)((uint4)a1[10] << 0x1e) >> 0x1f);
  *(int4 *)(a0 + 0x12e0) = v46;
  v12 = a1[10];
  *(uint4 *)(a0 + 0x12d8) = v12 & 1;
  v13 = a1[0xb];
  *(uint4 *)(a0 + 0x12cc) = v13 & 1;
  if (((((((v45) || (v44)) || (v20)) || ((v21 || (v1 & 1)))) || ((v29 || ((v30 || (v31)))))) || ((v32 || (((v33 || (v3 & 1)) || (v22)))))) || (((v23 || (v4 & 1)) || ((v5 >> 7)))))
    *(unsigned int *)(a0 + 0x13ec) = 1;
  if ((((v2 >> 7)) || (v35)) || (v16))
    *(unsigned int *)(a0 + 0x1474) = 1;
  if (((((((v6 >> 7)) || (v43)) || (v50)) || ((v51 || (v52)))) || (((v53 || ((v54 || (v55)))) || (v15 & 1)))) || (((v41 || (v42)) || ((v9 >> 7)))))
    *(unsigned int *)(a0 + 0x1350) = 1;
  if ((((v36) || (v37)) || ((v47 || ((v48 || (v49)))))) || ((v14 & 1 || (((v39 || (v40)) || (v8 & 1))))))
    *(unsigned int *)(a0 + 0x1310) = 1;
  if (((v38) || (v7 & 1)) || (v10 & 1))
    *(unsigned int *)(a0 + 0x1394) = 1;
  if ((v24) || (v34))
    *(unsigned int *)(a0 + 0x13e0) = 1;
  if ((((v25) || (v26)) || (v27)) || ((v28 || (v11 & 1))))
    *(unsigned int *)(a0 + 0x1480) = 1;
  if (((v17) || (v18)) || ((v19 || ((v46 || (v12 & 1))))))
    *(unsigned int *)(a0 + 0x12d4) = 1;
  if (v13 & 1)
    *(unsigned int *)(a0 + 0x12c8) = 1;
  *(unsigned int *)(a0 + 0x1464) = 1;
  *(unsigned int *)(a0 + 0x1468) = 1;
  *(unsigned int *)(a0 + 0x146c) = 1;
  *(unsigned int *)(a0 + 0x1470) = 1;
  return;
}


// Function: CCanChrOthXbs::DealSWKey @ 0x15b7a8
void CCanChrOthXbs::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,2,3,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10005;
      break;
    case 2:
      v1 = 0x10001;
      break;
    case 3:
      v1 = 0x10002;
      break;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10044;
      break;
    case 6:
    case 9:
      v1 = 0x10003;
      break;
    case 7:
      v1 = 0x10054;
      break;
    case 8:
      v1 = 0x10034;
      break;
    case 10:
      v1 = 0x10004;
      break;
    case 0xb:
      v1 = 0x10000;
      break;
    case 0xc:
      v1 = 0x10039;
      break;
    case 0xd:
      v1 = 0x10023;
      break;
    case 0xe:
      v1 = 0x1003e;
      break;
    case 0xf:
      v1 = 0x1003f;
      break;
    case 0x10:
      v1 = 0x1001c;
      break;
    case 0x11:
      v1 = 0x10012;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanChrOthXbs::Temp2Str @ 0x15b86c
void CCanChrOthXbs::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r3
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v3) }).to;
  if (a2) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if (v3 != 0xff) { // branch-flip
        if (v3) {
          v2 = 0x22c0b6;
          sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20)); // return-dupe
          return;
        }
        v2 = 0x22c0a5;
      }
      else {
        v2 = 0x22c0ab;
      }
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else if (v3 != 0x7f) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5;
        sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0a5;
    }
    else {
      v2 = 0x22c0ab;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanChrOthXbs::DealCompass @ 0x15b914
void CCanChrOthXbs::DealCompass(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  *(unsigned int *)(a0 + 0x11a8) = 1;
  *(unsigned int *)(a0 + 0x11ac) = 1;
  *(uint4 *)(a0 + 0x11b4) = (uint4)(*a1 >> 7);
  v1 = *a1;
  *(uint4 *)(a0 + 0x11b0) = v1 & 0xf;
  v2 = (v1 & 0xf) - 1;
  if (8 <= v2)
    v2 = 8;
  *(uint4 *)(a0 + 0x11b0) = v2;
  *(uint4 *)(a0 + 0x11b8) = (uint4)a1[1];
  return;
}


// Function: CCanChrOthXbs::DealAC @ 0x15b93c
void CCanChrOthXbs::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  v2 = (*a1 & 0x3f) >> 4;
  if (v2 != 1) { // branch-flip
    if (v2 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  v1 = a1[1] >> 5;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) {
      if (v1 != 3) { // branch-flip
        if (v1 != 4) {
          if (v1 == 7) {
            ((unsigned int *)a0)[0x87] = 1;
            ((unsigned int *)a0)[0x66] = 1;
          }
          goto label_15b9e8;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_15b9e8;
    }
  }
  else {
    ((unsigned int *)a0)[0x72] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_15b9e8:
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6b] = (uint4)(a1[4] >> 7);
  _ZN13CCanChrOthXbs8Temp2StrEih(a0,1,a1[4] & 1);
  _ZN13CCanChrOthXbs8Temp2StrEih(a0,0,a1[4] & 1);
  ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 4);
  ((uint4 *)a0)[0x7a] = a1[5] & 0xf;
  if (memcmp((void *)((int4)a0 + 0x14eb9),a1,6)) {
    memcpy((void *)((int4)a0 + 0x14eb9),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanChrOthXbs::CalcRadar @ 0x15ba60
char CCanChrOthXbs::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  if (a1 <= a2)
    return __aeabi_idiv(a1 * 10,a2,a2,a3,a3);
  return 0;
}


// Function: CCanChrOthXbs::DealRadar @ 0x15ba78
void CCanChrOthXbs::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned int v3; // r6
  
  if (*a1) {
    if (a2) { // branch-flip
      v2 = &((unsigned int *)a0)[0xb7];
      v3 = 4;
      memset(v2,0,0x1c);
    }
    else {
      v2 = &((unsigned int *)a0)[0xbe];
      v3 = 6;
      memset(v2,0,0x1c);
    }
    v2[1] = 1;
    *v2 = 1;
    v2[6] = _Z12GetTickCountv();
    v1 = a1[1];
    v2[2] = _ZN13CCanChrOthXbs9CalcRadarEhh(a0,(uint1)v1,v3);
    v1 = a1[2];
    v2[3] = _ZN13CCanChrOthXbs9CalcRadarEhh(a0,(uint1)v1,v3);
    v1 = a1[3];
    v2[4] = _ZN13CCanChrOthXbs9CalcRadarEhh(a0,(uint1)v1,v3);
    v1 = a1[4];
    v2[5] = _ZN13CCanChrOthXbs9CalcRadarEhh(a0,(uint1)v1,v3);
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanChrOthXbs::DealBaseInfo @ 0x15baf2
void CCanChrOthXbs::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x14eb8] != v2) && (((uint1 *)a0)[0x14eb8] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChrOthXbs::DealOutTemp @ 0x15bb58
void CCanChrOthXbs::DealOutTemp(void *a0,void *a1)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfb <= ((uint1 *)a1)[1]) // branch-flip
    v1 = -1000;
  else {
    v1 = (uint4)((uint1 *)a1)[1] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  return;
}


// Function: CCanChrOthXbs::DealEPS @ 0x15bb90
void CCanChrOthXbs::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_15bbd8;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_15bbd8:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChrOthXbs::DealCarSet @ 0x15bbf8
void CCanChrOthXbs::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f5] = 1;
  ((unsigned int *)a0)[0x3f6] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((unsigned int *)a0)[1099] = 1;
  ((unsigned int *)a0)[0x44c] = 1;
  ((unsigned int *)a0)[0x447] = 1;
  ((unsigned int *)a0)[0x448] = 1;
  ((unsigned int *)a0)[0x46f] = 1;
  ((unsigned int *)a0)[0x470] = 1;
  ((unsigned int *)a0)[0x40c] = 1;
  ((unsigned int *)a0)[0x40d] = 1;
  ((unsigned int *)a0)[0x41e] = 1;
  ((unsigned int *)a0)[0x41f] = 1;
  ((unsigned int *)a0)[0x430] = 1;
  ((unsigned int *)a0)[0x431] = 1;
  ((unsigned int *)a0)[0x473] = 1;
  ((unsigned int *)a0)[0x474] = 1;
  ((uint4 *)a0)[0x44d] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x456] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x455] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x457] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x458] = *a1 & 1;
  ((uint4 *)a0)[0x472] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x451] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x445] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x446] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x44f] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x450] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x454] = a1[1] & 3;
  ((uint4 *)a0)[0x44a] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x471] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x44e] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x453] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x452] = a1[2] & 3;
  ((uint4 *)a0)[0x487] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x480] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x486] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x488] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x410] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x412] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x444] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x415] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x414] = a1[4] & 1;
  ((uint4 *)a0)[0x433] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x411] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x432] = a1[5] & 3;
  ((uint4 *)a0)[0x483] = (uint4)(a1[6] >> 4);
  ((uint4 *)a0)[0x484] = a1[6] & 0xf;
  ((uint4 *)a0)[0x427] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x42a] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x42b] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x429] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x426] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x424] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x421] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x420] = a1[7] & 1;
  ((uint4 *)a0)[0x489] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x42d] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x485] = (a1[8] & 0xf) >> 2;
  ((uint4 *)a0)[0x449] = (a1[8] & 3) >> 1;
  ((uint4 *)a0)[0x434] = a1[8] & 1;
  ((uint4 *)a0)[0x479] = (a1[9] & 0x1f) >> 4;
  ((uint4 *)a0)[0x478] = (a1[9] & 0xf) >> 3;
  ((uint4 *)a0)[0x477] = (a1[9] & 7) >> 2;
  ((uint4 *)a0)[0x476] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x475] = a1[9] & 1;
  ((uint4 *)a0)[0x3fe] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ff] = (a1[10] & 0x1f) >> 3;
  ((uint4 *)a0)[0x3fc] = (a1[10] & 7) >> 2;
  ((uint4 *)a0)[0x3fd] = (a1[10] & 3) >> 1;
  ((uint4 *)a0)[0x3fb] = a1[10] & 1;
  ((uint4 *)a0)[0x3f7] = a1[0xb] & 1;
  return;
}


// Function: CCanChrOthXbs::DealCDSta @ 0x15be1c
void CCanChrOthXbs::DealCDSta(int4 a0,uint1 *a1)
{
  uint1 v1;
  unsigned short v2;
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r1
  uint4 v7; // r6
  
  *(unsigned int *)(a0 + 0x1284) = 1;
  *(unsigned int *)(a0 + 0x1288) = 1;
  *(unsigned int *)(a0 + 0x1298) = 1;
  *(unsigned int *)(a0 + 0x129c) = 1;
  v7 = *a1 & 0xf;
  if ((*(uint4 *)(a0 + 0x128c) != v7) && (v7 == 8))
    memset((void *)(a0 + 0x1504),0,0xf2);
  *(uint4 *)(a0 + 0x128c) = v7;
  v1 = *a1 >> 4;
  if (v1 != 1) { // branch-flip
    if (v1) {
      if (v1 == 2) {
        *(unsigned int *)(a0 + 0x1290) = 1;
        *(unsigned int *)(a0 + 0x1294) = 0;
      }
      goto label_15be7a;
    }
    *(unsigned int *)(a0 + 0x1294) = 0;
  }
  else {
    *(unsigned int *)(a0 + 0x1294) = 1;
  }
  *(unsigned int *)(a0 + 0x1290) = 0;
label_15be7a:
  *(uint4 *)(a0 + 0x12a4) = (uint4)CONCAT11(a1[1],a1[2]);
  *(uint4 *)(a0 + 0x12a0) = (uint4)CONCAT11(a1[3],a1[4]);
  v2 = CONCAT11(a1[5],a1[6]);
  *(unsigned int *)(a0 + 0x12b4) = __aeabi_idiv(v2,0xe10);
  __aeabi_idivmod(__aeabi_idiv(v2,0x3c),0x3c);
  *(unsigned int *)(a0 + 0x12b8) = v3;
  __aeabi_idivmod(v2,0x3c);
  *(unsigned int *)(a0 + 0x12bc) = v4;
  v2 = CONCAT11(a1[7],a1[8]);
  *(unsigned int *)(a0 + 0x12a8) = __aeabi_idiv(v2,0xe10);
  __aeabi_idivmod(__aeabi_idiv(v2,0x3c),0x3c);
  *(unsigned int *)(a0 + 0x12ac) = v5;
  __aeabi_idivmod(v2,0x3c);
  *(unsigned int *)(a0 + 0x12b0) = v6;
  return;
}


// Function: CCanChrOthXbs::DealCDText @ 0x15bef4
void CCanChrOthXbs::DealCDText(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x6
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


// Function: CCanChrOthXbs::HandleCanCmd @ 0x15c006
unsigned int CCanChrOthXbs::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN13CCanChrOthXbs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 2:
      _ZN13CCanChrOthXbs7DealAmpEPh(a0,v1);
      return 0;
    case 3:
      _ZN13CCanChrOthXbs11DealAmpInfoEPh(a0,v1);
      return 0;
    case 4:
      v2 = 0;
      break;
    case 5:
      v2 = 1;
      break;
    default:
      return 0;
    case 7:
      _ZN13CCanChrOthXbs6DealACEPh(a0,v1);
      return 0;
    case 8:
      _ZN13CCanChrOthXbs12DealBaseInfoEPh(a0,v1);
      return 0;
    case 9:
      _ZN13CCanChrOthXbs11DealOutTempEPh(a0,v1,a1);
      return 0;
    case 10:
      _ZN13CCanChrOthXbs7DealEPSEPh();
      return 0;
    case 0xb:
      _ZN13CCanChrOthXbs7DealAdtEPh();
      return 0;
    case 0xc:
      _ZN13CCanChrOthXbs10DealCarSetEPh();
      return 0;
    case 0xd:
      _ZN13CCanChrOthXbs9DealCDStaEPh(a0,v1);
      return 0;
    case 0xe:
      _ZN13CCanChrOthXbs10DealCDTextEPh();
      return 0;
    case 0x10:
      _ZN13CCanChrOthXbs11DealCompassEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    
  }
  _ZN13CCanChrOthXbs9DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanChrOthXbs::XbsCDCtrl @ 0x15c088
void CCanChrOthXbs::XbsCDCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x86,a1,a2,a3,a1);
  return;
}


// Function: CCanChrOthXbs::CDCtrl @ 0x15c09e
void CCanChrOthXbs::CDCtrl(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x3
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
      _ZN13CCanChrOthXbs9XbsCDCtrlEhhh(a0,v1,a2,a3); // tail-call, return-dupe
      return;
    case 0xf0:
      if (*(int4 *)(a0 + 0x128c) != 1) {
        v1 = 0x13;
        a2 = 0;
        a3 = 0;
        _ZN13CCanChrOthXbs9XbsCDCtrlEhhh(a0,v1,a2,a3);
        return;
      }
      v1 = 0x14; // return-dupe
      a2 = 0;
      a3 = 0;
      _ZN13CCanChrOthXbs9XbsCDCtrlEhhh(a0,v1,a2,a3);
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
  a3 = 0;
  _ZN13CCanChrOthXbs9XbsCDCtrlEhhh(a0,v1,a2,a3);
  return;
}

