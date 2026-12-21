// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCS75::CarAvmSet @ 0x14ad5a
void CCanCS75::CarAvmSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,1,a0);
  return;
}


// Function: CCanCS75::CarTrackSet @ 0x149b1c
void CCanCS75::CarTrackSet(int4 *a0,int4 a1)
{
  char v1;
  char v2;
  unsigned int v3; // stack - 0xc
  unsigned short v4; // stack - 0xa
  
  v4 = (unsigned short)((uint4)a1 >> 0x10);
  v3 = CONCAT22(v4,0x8000);
  if (a1) // branch-flip
    v2 = (char)a1;
  else {
    v1 = *(char *)&a0[0x4da];
    *(uint1 *)&a0[0x4da] = v1 + 1U;
    if (5 <= (uint1)(v1 + 1U))
      *(char *)&a0[0x4da] = 1;
    v2 = *(char *)&a0[0x4da];
  }
  v3 = CONCAT31(v3,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,2,a0);
  return;
}


// Function: CCanCS75::CarSet @ 0x14aca8
void CCanCS75::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanCS75::AvmCmd @ 0x14acc0
void CCanCS75::AvmCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  return;
}


// Function: CCanCS75::Query @ 0x14ad6e
void CCanCS75::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanCS75::EnergyCmd @ 0x14aecc
void CCanCS75::EnergyCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x84,v1,5);
  return;
}


// Function: CCanCS75::AirKey @ 0x14ae98
void CCanCS75::AirKey(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0x86,v1,6);
  return;
}


// Function: CCanCS75::CCanCS75 @ 0x149720
unsigned int * CCanCS75::CCanCS75(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a240;
  _ZN4CCan10SetCanTypeEj(a0,0x49);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x14);
  memset((void *)((int4)a0 + 0x1369),0,8);
  memset(&a0[0x3cb],0,0x3a8);
  memset(&a0[0x4b5],0,0xc);
  memset(&a0[0x4b8],0,0x28);
  memset(&a0[0x4c2],0,0x18);
  memset(&a0[0x4c8],0,0x44);
  *(char *)&a0[0x4da] = 0;
  ((char *)a0)[0x1371] = 0;
  ((char *)a0)[0x1372] = 0;
  ((char *)a0)[0x1373] = 0;
  a0[0x4d9] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x18);
  a0[0x4dd] = 0;
  a0[0x4de] = 0;
  a0[0x4df] = 0;
  a0[0x4e0] = 0;
  return a0;
}


// Function: CCanCS75::DealInfoRzc @ 0x14a91c
void CCanCS75::DealInfoRzc(int4 a0,char *a1)
{
  if (((*a1 == '\x01') && (_Z7GetYw10v())) && ((int4)((uint4)(uint1)a1[1] << 0x1c) <= -1)) {
    _ZN8CCanCS7512CallSlideCamEi(a0,1);
    *(unsigned int *)(a0 + 0x137c) = 0xf;
  }
  return;
}


// Function: CCanCS75::HandleCanCmd @ 0x14a946
unsigned int CCanCS75::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  unsigned int v2; // r1
  int4 v3; // r2
  
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)
      return 0;
    v2 = 1;
    ((unsigned int *)a0)[0x4df] = 0;
    if ('\0' <= ((char *)a1)[3])
      v2 = 2;
    _ZN8CCanCS7512CallSlideCamEi(a0,v2);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x3a) {
      _ZN8CCanCS7511dealCarInfoEPh(a0,v3,v3,0x3a,a3);
      return 0;
    }
    if (v1 <= 0x3a) {
      if (v1 == 0x38) {
        _ZN8CCanCS757DealPmsEPh(a0,v3);
        return 0;
      }
      if (v1 <= 0x38) {
        if (v1 != 0x31)
          return 0;
        _ZN8CCanCS7510dealCarAvmEPh(a0,v3);
        return 0;
      }
      _ZN8CCanCS7512DealTpmsWarnEPh(a0,v3);
      return 0;
    }
    if (v1 == 0x53) {
      _ZN8CCanCS7514DealEnergyInfoEPh(a0,v3);
      return 0;
    }
    if (v1 <= 0x53) {
      if (v1 != 0x52)
        return 0;
      _ZN8CCanCS7512DealCarInfo1EPh(a0,v3);
      return 0;
    }
    if (v1 == 0x7d) {
      _ZN8CCanCS7511DealInfoRzcEPh(a0,v3);
      return 0;
    }
    if (v1 != 0xff)
      return 0;
    _ZN8CCanCS757DealVerEPh(a0,v3);
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 != 0x27) { // branch-flip
        if (v1 == 0x29) {
          _ZN8CCanCS757DealEPSEPh(a0,v3);
          return 0;
        }
        if (v1 != 0x26)
          return 0;
        v2 = 0;
      }
      else {
        v2 = 1;
      }
      _ZN8CCanCS7510dealRadar2EiPh(a0,v2);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN8CCanCS756dealACEPh(a0,v3);
      return 0;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x20)
        return 0;
      _ZN8CCanCS759dealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    v2 = 0;
  }
  else {
    v2 = 1;
  }
  _ZN8CCanCS759dealRadarEiPh(a0,v2);
  return 0;
}


// Function: CCanCS75::TimeSet @ 0x14aa3c
void CCanCS75::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [20];
  char v2 [2];
  unsigned long long v3;
  char v4; // stack - 0x22
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x4de] + 5000U)
    return;
  a0[0x4de] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v1,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v1);
  v4 = 1;
  (**(code **)(*a0 + 0x2c))(a0,200,v2,3);
  return;
}


// Function: CCanCS75::SendNaviInfo @ 0x14aa94
unsigned int CCanCS75::SendNaviInfo(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x2d
  int4 v11; // stack - 0x14
  unsigned int v2; // r0
  uint4 v3; // r0
  uint4 v4;
  int4 v5; // r3
  char v6; // stack - 0x30
  unsigned long long v7;
  char v8; // stack - 0x2f
  char v9; // stack - 0x2e
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = (unsigned int)((uint8)v7 >> 0x20);
  v4 = (int4)v7;
  if (v4 != 0x10) { // branch-flip
    v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v2 = (unsigned int)((uint8)v7 >> 0x20);
    v4 = (int4)v7;
    if (v4 == 0x11) goto label_14abb0;
    v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v2 = (unsigned int)((uint8)v7 >> 0x20);
    if ((int4)v7 == 0x16) {
      v4 = 0x16;
      goto label_14abb0;
    }
  }
  else {
label_14abb0:
    v3 = _Z12GetTickCountv(v4,v2);
    if (dat_25bc94 + 1000 <= v3) {
      dat_25bc94 = v3;
      _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
      memset(&v6,0,0x1a);
      if ((a0[0x1fc]) && (a0[0x1fd])) {
        v4 = a0[0x231];
        v9 = (char)v4;
        v6 = (char)(v4 >> 0x10);
        v5 = a0[0x233];
        v8 = (char)(v4 >> 8);
        if (v5 != 0xf) { // branch-flip
          if (v5 != 0xe) { // branch-flip
            if (v5 != 0x10) { // branch-flip
              if (v5 != 0xd) { // branch-flip
                if (v5 != 0x14 && v5 != 9) { // branch-flip
                  if (v5 != 5) { // branch-flip
                    if (v5 != 4) { // branch-flip
                      if (v5 != 2) { // branch-flip
                        if (v5 != 3) { // branch-flip
                          if (v5 != 6) { // branch-flip
                            if (v5 != 7) { // branch-flip
                              if (v5 != 8) { // branch-flip
                                if (v5 != 0x13) { // branch-flip
                                  if (v5 != 0xb) { // branch-flip
                                    if (v5 != 0x11) { // branch-flip
                                      if (v5 != 0x12) { // branch-flip
                                        if (v5 != 0xc) goto label_14ab96;
                                        v10 = 0x3f;
                                      }
                                      else {
                                        v10 = 0x44;
                                      }
                                    }
                                    else {
                                      v10 = 0x40;
                                    }
                                  }
                                  else {
                                    v10 = 0x3c;
                                  }
                                }
                                else {
                                  v10 = 0x18;
                                }
                              }
                              else {
                                v10 = 0x17;
                              }
                            }
                            else {
                              v10 = 0x16;
                            }
                          }
                          else {
                            v10 = 0x15;
                          }
                        }
                        else {
                          v10 = 0x14;
                        }
                      }
                      else {
                        v10 = 0x13;
                      }
                    }
                    else {
                      v10 = 0x12;
                    }
                  }
                  else {
                    v10 = 0x11;
                  }
                }
                else {
label_14ab96:
                  v10 = 0x10;
                }
              }
              else {
                v10 = 0xf;
              }
            }
            else {
              v10 = 0xd;
            }
          }
          else {
            v10 = 0xb;
          }
        }
        else {
          v10 = 3;
        }
      }
      v2 = (**(code **)(*a0 + 0x2c))(a0,0xf2,&v6,0x13);
      goto label_14abc4;
    }
  }
  v2 = 0;
label_14abc4:
  if (v11 == *v1)
    return v2;
  __stack_chk_fail(); // no-return
}


// Function: CCanCS75::SendLcdDisp @ 0x14abdc
unsigned long long CCanCS75::SendLcdDisp(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // r0
  int4 v3; // r0
  char v4; // stack - 0x1c
  unsigned long long v5;
  char v6; // stack - 0x1b
  char v7; // stack - 0x1a
  char v8; // stack - 0x19
  unsigned int v9; // stack - 0x18
  
  v1 = dat_252818;
  v8 = (char)((uint4)a1 >> 0x18);
  v7 = (char)((uint4)a1 >> 0x10);
  v6 = (char)((uint4)a1 >> 8);
  v4 = (char)a1;
  v10 = *dat_252818;
  v9 = a2;
  v5 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v5 != 0x13) goto label_14ac96;
  v5 = _Z12GetTickCountv(0x13,(int4)((uint8)v5 >> 0x20));
  if ((uint4)v5 < a0[0x4e0] + 300U) goto label_14ac96;
  a0[0x4e0] = (uint4)v5;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  v4 = 0;
  v9 = 0;
  switch(_Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20))) {
    case 1:
      v4 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      if (3 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v6 = 3;
        if (*(uint1 *)&a0[0x32a] == 3) goto label_14ac44;
      }
      else {
        v6 = 1;
label_14ac44:
        v3 = a0[0x32b];
        a0[0x32b] = __aeabi_uidiv(v3,10);
      }
      v8 = (char)a0[0x32b];
      v7 = (char)((uint4)a0[0x32b] >> 8);
      v9 = CONCAT31(v9._1_3_,((char *)a0)[0xca9]);
      break;
    case 2:
    case 4:
    case 5:
      v4 = 4;
      break;
    case 3:
      v4 = 3;
      break;
    default:
      v4 = 5;
    
  }
  v3 = _Z13Gan_IsVolMutev();
  v2 = (v3) ? 2 : 1; // branch-flip
  v9 = CONCAT13(v2,(undefined3)v9);
  (**(code **)(*a0 + 0x2c))(a0,0x75,&v4,8);
label_14ac96:
  if (v10 == *v1)
    return CONCAT17(v8,CONCAT16(v7,CONCAT15(v6,CONCAT14(v4,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanCS75::AvmCtl @ 0x14acd8
void CCanCS75::AvmCtl(int4 *a0,unsigned int a1)
{
  int4 v1; // r0
  char v2; // r2
  unsigned int v3; // stack - 0x14
  int4 *v4;
  undefined3 v5; // stack - 0x13
  
  v5 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v5,0xff);
  v4 = a0;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = 0xc0;
  if (v1 != 3)
    v2 = 0xa0;
  v3 = CONCAT11(v2,v3);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,2,v4);
  _Z5Sleepi(0x32);
  v3 = CONCAT11(0x80,v3);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,2);
  return;
}


// Function: CCanCS75::CalcKeyCnt @ 0x14ad1e
void CCanCS75::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r1
  uint1 v2; // r2
  
  v1 = *(char *)(a0 + 0x1372) - 1;
  if ((v1 <= 0xfd) && (v2 = *(char *)(a0 + 0x1372) + 1, *(uint1 *)(a0 + 0x1372) = v2, 0xb <= v2)) {
    *(char *)(a0 + 0x1372) = 0xff;
    if (*(char *)(a0 + 0x1373) == '\x02') {
      _ZN4CCan15HandleKeyDirectEi(a0,0x10000); // tail-call
      return;
    }
    if (*(char *)(a0 + 0x1373) == '\x06') {
      _ZN8CCanCS756AvmCtlEv(a0,v1); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCS75::CarType @ 0x14ad86
void CCanCS75::CarType(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v1,2,a0);
  return;
}


// Function: CCanCS75::CarTypeSet @ 0x14ad9e
void CCanCS75::CarTypeSet(int4 a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= *(int4 *)(a0 + 0x1374) + 1000U)
    return;
  *(uint4 *)(a0 + 0x1374) = v1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) { // branch-flip
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) { // branch-flip
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) { // branch-flip
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) { // branch-flip
                    if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 0xf)
                      return;
                    v1 = _ZNK4CCan13GetCanSubTypeEv(a0) - 5 & 0xff;
                  }
                  else {
                    v1 = 9;
                  }
                }
                else {
                  v1 = 8;
                }
              }
              else {
                v1 = 7;
              }
            }
            else {
              v1 = 6;
            }
          }
          else {
            v1 = 5;
          }
        }
        else {
          v1 = 4;
        }
      }
      else {
        v1 = 3;
      }
    }
    else {
      v1 = 2;
    }
  }
  else {
    v1 = 1;
  }
  _ZN8CCanCS757CarTypeEhh(a0,3,v1); // tail-call
  return;
}


// Function: CCanCS75::SendSourceInfo @ 0x14ae68
unsigned int CCanCS75::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanCS757SendSrcEv(a0);
  _ZN8CCanCS7510CarTypeSetEv(a0);
  _ZN8CCanCS7510CalcKeyCntEv(a0);
  _ZN8CCanCS757TimeSetEv(a0);
  _ZN8CCanCS7515DealInfoRzcUserEv(a0);
  _ZN8CCanCS7512SendNaviInfoEv(a0);
  _ZN8CCanCS7511SendLcdDispEv(a0);
  return 0;
}


// Function: CCanCS75::Stop @ 0x149698
unsigned int CCanCS75::Stop(void)
{
  return 0;
}


// Function: CCanCS75::Start @ 0x14969c
unsigned int CCanCS75::Start(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0x14
  int4 *v2;
  
  v2 = a0;
  v1 = a1;
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  v1 = CONCAT22(v1._2_2_,0x80ff);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,v2);
  v1 = 0x32000301;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,4);
  return 0;
}


// Function: CCanCS75::~CCanCS75 @ 0x1496f0
unsigned int * CCanCS75::~CCanCS75(unsigned int *a0)
{
  *a0 = 0x24a240;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCS75::~CCanCS75 @ 0x14970c
unsigned int CCanCS75::~CCanCS75(unsigned int a0)
{
  _ZN8CCanCS75D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCS75::SendSrc @ 0x1497dc
unsigned int CCanCS75::SendSrc(int4 *a0) // ternary x2
{
  uint1 v1;
  char v10; // stack - 0x2f
  unsigned long long v11;
  char v12; // stack - 0x33
  char v13; // stack - 0x32
  char v14; // stack - 0x31
  char v15; // stack - 0x30
  int4 v16; // stack - 0x14
  char v17 [26]; // stack - 0x2e
  int4 *v2;
  uint4 v3; // r0
  char *v4;
  uint4 v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  char v9; // stack - 0x34
  
  v2 = dat_252818;
  v16 = *dat_252818;
  memset(&v9,0,0x1e);
  v11 = _ZN4CCan9GetBtInfoEv(a0);
  v1 = *(uint1 *)&a0[0x2f4];
  if (2 <= v1) {
    v9 = 5;
    if (v1 != 3) { // branch-flip
      if (v1 != 4) { // branch-flip
        if (v1 == 2) {
          v12 = 1;
          dat_25bc90 = v1; // crossjump-dupe
        }
      }
      else {
        v12 = (dat_25bc90 != 2) ? 4 : 2; // branch-flip
        v14 = (char)a0[0x2f5];
        v13 = (char)((uint4)a0[0x2f5] >> 8);
      }
    }
    else {
      v12 = 3;
      dat_25bc90 = v1;
    }
    v3 = strlen((char *)&a0[0x2f6]);
    v15 = 1;
    if ((v3) && (v3 <= 0xc)) {
      v4 = &v10;
      v10 = (char)v3;
      v5 = 0;
      do {
        v6 = v5 + 1;
        v4 = &v4[1];
        *v4 = ((char *)a0)[v5 + 0xbd8];
        v5 = v6;
      } while (v6 < v3);
    }
    else {
      v10 = 0;
    }
    v7 = v3 + 6;
    v8 = *(code **)(*a0 + 0x2c);
    goto label_149964;
  }
  v11 = _Z12GetTickCountv((int4)v11,(int4)((uint8)v11 >> 0x20));
  if ((uint4)v11 <= 799) goto label_149966;
  switch(_Z13Can_GetUIModev((int4)((uint8)v11 >> 0x20))) {
    case 1:
      v9 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v12 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v13 = (char)a0[0x32b];
      v14 = (char)((uint4)a0[0x32b] >> 8);
      v15 = ((char *)a0)[0xca9];
      break;
    case 2:
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v9 = 8;
      goto label_1498f8;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v9 = 9;
label_1498f8:
      v12 = 0;
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v14 = (char)((unsigned short *)a0)[0x3e1];
          v13 = (char)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
          v10 = (char)*(unsigned short *)&a0[0x1f0];
          v15 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
        }
        if (a0[0x1f1]) {
          v17[1] = (char)a0[0x1f5];
          v17[0] = (char)((uint4)a0[0x1f5] >> 8);
          v17[3] = (char)a0[500];
          v17[2] = (char)((uint4)a0[500] >> 8);
        }
      }
      break;
    case 5:
      v9 = 0xb;
      break;
    default:
      v9 = 7;
    
  }
  v8 = *(code **)(*a0 + 0x2c);
  v7 = 10;
label_149964:
  (*v8)(a0,0xc0,&v9,v7);
label_149966:
  if (v16 == *v2)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanCS75::dealCarAvm @ 0x149988
void CCanCS75::dealCarAvm(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x12d4) = 1;
  *(unsigned int *)(a0 + 0x12d8) = 1;
  *(uint4 *)(a0 + 0x12dc) = (uint4)(*a1 >> 7);
  return;
}


// Function: CCanCS75::dealCarInfo @ 0x14999a
void CCanCS75::dealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint4 *)a0)[0x3c9] = (v1 & 0x7f) >> 6;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0x3f;
  if ((((uint1 *)a0)[0x1371] != v2) && (((uint1 *)a0)[0x1371] = v2, v1 & 0x3f))
    _ZN4CCan10HandleDoorEv(a0);
  ((int4 *)a0)[0x3ca] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanCS75::calcRadar @ 0x149a2c
char CCanCS75::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x242268);
  return 0;
}


// Function: CCanCS75::dealRadar @ 0x149a44
void CCanCS75::dealRadar(void *a0,int4 a1,char *a2)
{
  char v1;
  char v2;
  unsigned int *v3; // r5
  char v4;
  char v5;
  unsigned long long v6;
  
  v1 = *a2;
  v3 = &((unsigned int *)a0)[0xbe];
  v2 = a2[3];
  v5 = a2[1];
  v4 = a2[2];
  if (a1) {
    v3 = &((unsigned int *)a0)[0xb7];
    v5 = v1;
    v4 = v2;
  }
  v3[1] = 1;
  *v3 = 1;
  v3[2] = _ZN8CCanCS759calcRadarEh(a0,(uint1)v1);
  v3[3] = _ZN8CCanCS759calcRadarEh(a0,(uint1)v5);
  v3[4] = _ZN8CCanCS759calcRadarEh(a0,(uint1)v4);
  v6 = _ZN8CCanCS759calcRadarEh(a0,(uint1)v2);
  v3[5] = (int4)v6;
  v3[6] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCS75::calcRadar2 @ 0x149aa2
char CCanCS75::calcRadar2(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 != 0xff) {
    v1 = __aeabi_idiv(a1,0xf,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanCS75::dealRadar2 @ 0x149abe
void CCanCS75::dealRadar2(int4 a0,int4 a1,char *a2) // ternary
{
  int4 v1;
  char v2;
  unsigned int *v3; // r5
  unsigned long long v4;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xf) {
    v1 = (a1) ? 0x2dc : 0x2f8; // branch-flip
    v3 = (unsigned int *)(a0 + v1);
    v3[1] = 1;
    *v3 = 1;
    v2 = *a2;
    v3[2] = _ZN8CCanCS7510calcRadar2Eh(a0,(uint1)v2);
    v2 = a2[1];
    v3[3] = _ZN8CCanCS7510calcRadar2Eh(a0,(uint1)v2);
    v2 = a2[2];
    v3[4] = _ZN8CCanCS7510calcRadar2Eh(a0,(uint1)v2);
    v4 = _ZN8CCanCS7510calcRadar2Eh(a0,(uint1)a2[3]);
    v3[5] = (int4)v4;
    v3[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanCS75::dealSWKey @ 0x149b5c
void CCanCS75::dealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x4
{
  char v1;
  unsigned long long v10;
  int4 v2; // r0
  uint1 v3;
  unsigned int v4;
  uint4 v5; // r1
  uint4 v6; // r1
  uint4 v7;
  unsigned int v8; // r3
  bool v9;
  
  v7 = a1;
  if (!a2) {
    if ((uint1)(((char *)a0)[0x1372] - 1U) <= 0xfd) {
      if (((char *)a0)[0x1373] != '\x02') { // branch-flip
        if (((char *)a0)[0x1373] != '\x06') goto label_149bb8;
        if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 5) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)) || (_ZN4CCan9GetBtInfoEv(a0), ((uint1 *)a0)[0xbd0] <= 1))
          v4 = 0x10005;
        else {
          v4 = 0x10003;
        }
      }
      else {
        v4 = 0x10002;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      v7 = v5;
    }
label_149bb8:
    ((char *)a0)[0x1372] = 0;
    ((char *)a0)[0x1373] = 0;
  }
  switch(a1) {
    case 0x21:
      v4 = 0x10001;
      if (!a2)
        return;
      break;
    case 0x22:
      v4 = 0x10002;
      if (!a2)
        return;
      break;
    default:
      goto label_149c0c;
    case 0x24:
      v4 = 0x10048;
      if (!a2)
        return;
      break;
    case 0x25:
      if (!a2)
        return;
      v4 = 0x10049;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v4);
  v7 = v6;
label_149c0c:
  if (a2 != 1)
    return;
  if (a1 == 0x1b) {
    _ZN4CCan9GetBtInfoEv(a0);
    v3 = ((uint1 *)a0)[0xbd0];
    v8 = 0x10004;
    v4 = 0x10008;
    goto label_149dce;
  }
  if (a1 <= 0x1b) {
    if (a1 == 10) {
      v4 = 0x10014;
      _ZN4CCan15HandleKeyDirectEi(a0,v4); // return-dupe, tail-call
      return;
    }
    if (0xb <= a1) { // branch-flip
      if (a1 == 0x15) {
        v4 = 0x10005; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        return;
      }
      if (0x16 <= a1) { // branch-flip
        if (a1 == 0x18) {
          v4 = 0x10062;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        if (0x19 <= a1) { // branch-flip
          if (a1 == 0x19) {
            v4 = 0x1002d; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
          if (a1 == 0x1a) {
            _ZN4CCan9GetBtInfoEv(a0,v7);
            v3 = ((uint1 *)a0)[0xbd0];
            v8 = 0x10003;
            v4 = 0x10007;
            goto label_149dce;
          }
        }
        else {
          if (a1 == 0x16) {
            v4 = 0x10034; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
          if (a1 == 0x17) {
            v4 = 0x10026;
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
        }
      }
      else {
        if (a1 == 0x12) {
          v4 = 0x10002; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        if (a1 <= 0x12) {
          v9 = a1 == 0x11;
          goto label_149c76;
        }
        if (a1 == 0x13) {
          v4 = 0x10047; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        if (a1 == 0x14) {
          v4 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
      }
    }
    else {
      if (a1 == 5) {
        v10 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v4 = (unsigned int)((uint8)v10 >> 0x20);
        if ((int4)v10 != 5) {
          v10 = _ZNK4CCan13GetCanSubTypeEv(a0);
          v4 = (unsigned int)((uint8)v10 >> 0x20);
          if ((int4)v10 != 8) {
            v4 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
        }
        _ZN4CCan9GetBtInfoEv(a0,v4);
        if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
          v4 = 0x10004;
        else {
          v4 = 0x10000;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        return;
      }
      if (6 <= a1) { // branch-flip
        if (a1 == 7) {
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) {
            v4 = 0x10003; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
          _ZN4CCan9GetBtInfoEv(a0);
          v3 = ((uint1 *)a0)[0xbd0];
          v8 = 0x10003;
          v4 = 0x10054;
label_149dce:
          if (2 <= v3)
            v4 = v8;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        if (7 <= a1) { // branch-flip
          if (a1 == 8) {
            v4 = 0x10004;
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
          if (a1 == 9) {
            v4 = 0x10034;
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
        }
        else if (!((char *)a0)[0x1372]) {
          ((char *)a0)[0x1372] = 1;
          ((char *)a0)[0x1373] = 6;
        }
      }
      else if (a1 != 2) { // branch-flip
        if (3 <= a1) { // branch-flip
          if (a1 == 3) {
            if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11)))))) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14)))) {
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
                v4 = 0x10043; // return-dupe
                _ZN4CCan15HandleKeyDirectEi(a0,v4);
                return;
              }
              _ZN4CCan9GetBtInfoEv(a0);
              v3 = ((uint1 *)a0)[0xbd0];
              v8 = 0x10004;
              v4 = 0x10044;
            }
            else {
              _ZN4CCan9GetBtInfoEv(a0);
              v3 = ((uint1 *)a0)[0xbd0];
              v8 = 0x10004;
              v4 = 0x10043;
            }
            goto label_149dce;
          }
          if (a1 == 4) {
            if (((((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11)))) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14)))) {
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
                v4 = 0x10044; // return-dupe
                _ZN4CCan15HandleKeyDirectEi(a0,v4);
                return;
              }
              _ZN4CCan9GetBtInfoEv(a0);
              v1 = ((char *)a0)[0xbd0];
              v4 = 0x10043;
            }
            else {
              _ZN4CCan9GetBtInfoEv(a0);
              v1 = ((char *)a0)[0xbd0];
              v4 = 0x10044;
            }
            if (v1 == '\x02')
              v4 = 0x10003;
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
        }
        else {
          v9 = a1 == 1;
label_149c76:
          if (v9) {
            v4 = 0x10001;
            _ZN4CCan15HandleKeyDirectEi(a0,v4);
            return;
          }
        }
      }
      else {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
          v4 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        ((char *)a0)[0x1372] = 1;
        ((char *)a0)[0x1373] = 2;
      }
    }
    v4 = 0; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v4);
    return;
  }
  if (a1 == 0x2a) {
    v4 = 0x10039;
    _ZN4CCan15HandleKeyDirectEi(a0,v4);
    return;
  }
  if (a1 <= 0x2a) {
    if (a1 == 0x23) {
      v4 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
    if (0x23 < a1) {
      if (a1 == 0x27) {
        v4 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        return;
      }
      if (0x28 <= a1) { // branch-flip
        if (a1 == 0x28) {
          v4 = 0x10035;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        if (a1 == 0x29) {
          v4 = 0x1001b;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
      }
      else if (a1 == 0x26) {
        v4 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        return;
      }
      v4 = 0;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
    if (a1 != 0x1d) { // branch-flip
      if (0x1d <= a1) { // branch-flip
        if (a1 == 0x1e) {
          v2 = _Z13Can_GetUIModev();
          v8 = 0x1000b;
          v4 = 0x10061;
          goto label_149f22;
        }
        if (a1 != 0x1f) {
          v4 = 0;
          _ZN4CCan15HandleKeyDirectEi(a0,v4);
          return;
        }
        v2 = _Z13Can_GetUIModev();
        v8 = 0x1000c;
      }
      else {
        v2 = _Z13Can_GetUIModev();
        v8 = 0x10009;
      }
      v4 = 0x10042;
    }
    else {
      v2 = _Z13Can_GetUIModev();
      v8 = 0x1000a;
      v4 = 0x10041;
    }
label_149f22:
    if (v2 == 1)
      v4 = v8;
    _ZN4CCan15HandleKeyDirectEi(a0,v4);
    return;
  }
  if (a1 == 0x2f) {
    v4 = 0x1001c;
    _ZN4CCan15HandleKeyDirectEi(a0,v4);
    return;
  }
  if (0x30 <= a1) { // branch-flip
    if (a1 == 0x32) {
      v4 = 0x1002d;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
    if (0x33 <= a1) { // branch-flip
      if (a1 != 0x33) {
        v9 = a1 == 0x88;
        goto label_149d42;
      }
      _ZN4CCan8HandleACEv(a0,v7);
    }
    else {
      if (a1 == 0x30) {
        v4 = 0x10047;
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        return;
      }
      if (a1 == 0x31) {
        v4 = 0x1002c;
        _ZN4CCan15HandleKeyDirectEi(a0,v4);
        return;
      }
    }
  }
  else {
    if (a1 == 0x2c) {
      v4 = 0x1002d;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
    if (a1 <= 0x2b) {
      v4 = 0x10040;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
    if (a1 == 0x2d) {
      v4 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
    v9 = a1 == 0x2e;
label_149d42:
    if (v9) {
      v4 = 0x10054;
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    }
  }
  v4 = 0;
  _ZN4CCan15HandleKeyDirectEi(a0,v4);
  return;
}


// Function: CCanCS75::Temp2Str @ 0x149ff4
void CCanCS75::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if (v3 <= 0x1e) {
        v4 = (float8)(int8)(v3 + -1) * 0.5 + 18.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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
  strcpy(v1,v2);
  return;
}


// Function: CCanCS75::dealAC @ 0x14a05c
void CCanCS75::dealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[99] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  v1 = a1[1];
  ((unsigned int *)a0)[0x76] = 8;
  v2 = v1 & 0xf;
  if (8 <= v2)
    v2 = 8;
  ((uint4 *)a0)[0x75] = v2;
  ((uint4 *)a0)[0x62] = (uint4)(v2 != 0);
  switch(a1[2]) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_14a112;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      break;
    case 3:
      goto label_14a10e;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
label_14a10e:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_14a112;
    default:
      goto label_14a112;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_14a112:
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanCS758Temp2StrEi(a0,1);
  _ZN8CCanCS758Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0x1369),a1,4)) && (memcpy((void *)((int4)a0 + 0x1369),a1,4), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanCS75::DealCarInfo1 @ 0x14a15c
void CCanCS75::DealCarInfo1(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  uint1 v1;
  uint4 v2; // r2
  uint4 *v3; // r4
  unsigned int *v4; // r4
  int4 v5; // r3
  
  switch(*a1) {
    case 1:
      ((unsigned int *)a0)[0x3cb] = 1;
      ((unsigned int *)a0)[0x3cc] = 1;
      ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[1];
      return;
    case 2:
      ((unsigned int *)a0)[0x3ce] = 1;
      ((unsigned int *)a0)[0x3cf] = 1;
      ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[1];
      return;
    case 3:
      ((unsigned int *)a0)[0x3d1] = 1;
      ((unsigned int *)a0)[0x3d2] = 1;
      ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((unsigned int *)a0)[0x3d4] = 1;
      ((unsigned int *)a0)[0x3d5] = 1;
      ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((unsigned int *)a0)[0x3d7] = 1;
      ((unsigned int *)a0)[0x3d8] = 1;
      ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((unsigned int *)a0)[0x3da] = 1;
      ((unsigned int *)a0)[0x3db] = 1;
      ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((unsigned int *)a0)[0x3dd] = 1;
      ((unsigned int *)a0)[0x3de] = 1;
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((unsigned int *)a0)[0x3e0] = 1;
      ((unsigned int *)a0)[0x3e1] = 1;
      ((uint4 *)a0)[0x3e2] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((unsigned int *)a0)[0x3e3] = 1;
      ((unsigned int *)a0)[0x3e4] = 1;
      ((uint4 *)a0)[0x3e5] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((unsigned int *)a0)[0x3e6] = 1;
      ((unsigned int *)a0)[999] = 1;
      ((uint4 *)a0)[1000] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((unsigned int *)a0)[0x3e9] = 1;
      ((unsigned int *)a0)[0x3ea] = 1;
      ((uint4 *)a0)[0x3eb] = (uint4)(uint1)a1[1];
      return;
    case 0xc:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)
        return;
      ((unsigned int *)a0)[0x413] = 1;
      ((unsigned int *)a0)[0x414] = 1;
      v1 = a1[1];
      v2 = v1;
      ((uint4 *)a0)[0x415] = v2;
      if (dat_25bc91 != v2) {
        dat_25bc91 = v1;
        _ZN4CCan7GotoWinEi(a0,3,v2,a3); // tail-call
        return;
      }
      return;
    case 0xd:
      ((unsigned int *)a0)[0x3ec] = 1;
      ((unsigned int *)a0)[0x3ed] = 1;
      ((uint4 *)a0)[0x3ee] = (uint4)(uint1)a1[1];
      return;
    case 0xe:
      ((unsigned int *)a0)[0x3ef] = 1;
      ((unsigned int *)a0)[0x3f0] = 1;
      ((uint4 *)a0)[0x3f1] = (uint4)(uint1)a1[1];
      return;
    case 0xf:
      ((unsigned int *)a0)[0x3f2] = 1;
      ((unsigned int *)a0)[0x3f3] = 1;
      ((uint4 *)a0)[0x3f4] = (uint4)(uint1)a1[1];
      return;
    case 0x10:
      ((unsigned int *)a0)[0x3f5] = 1;
      ((unsigned int *)a0)[0x3f6] = 1;
      ((uint4 *)a0)[0x3f7] = (uint4)(uint1)a1[1];
      return;
    case 0x11:
      ((unsigned int *)a0)[0x3f8] = 1;
      ((unsigned int *)a0)[0x3f9] = 1;
      ((uint4 *)a0)[0x3fa] = (uint4)(uint1)a1[1];
      return;
    case 0x12:
      ((unsigned int *)a0)[0x3fb] = 1;
      ((unsigned int *)a0)[0x3fc] = 1;
      ((uint4 *)a0)[0x3fd] = (uint4)(uint1)a1[1];
      return;
    case 0x13:
      v3 = &((uint4 *)a0)[0x400];
      ((unsigned int *)a0)[0x3fe] = 1;
      ((unsigned int *)a0)[0x3ff] = 1;
      break;
    case 0x14:
      v5 = (int4)a0 + 0x1000;
      goto label_14a5d0;
    case 0x15:
      v5 = (int4)a0 + 0x1000;
      goto label_14a5dc;
    case 0x16:
      v5 = (int4)a0 + 0x1000;
      v4 = &((unsigned int *)a0)[0x408];
      ((unsigned int *)a0)[0x407] = 1;
      goto label_14a5f4;
    case 0x17:
      v5 = (int4)a0 + 0x1000;
      goto label_14a600;
    case 0x18:
      v5 = (int4)a0 + 0x1000;
      goto label_14a60c;
    case 0x19:
      v4 = &((unsigned int *)a0)[0x410];
      goto label_14a618;
    case 0x1a:
      v3 = &((uint4 *)a0)[0x418];
      ((unsigned int *)a0)[0x416] = 1;
      ((unsigned int *)a0)[0x417] = 1;
      break;
    case 0x1b:
      v5 = (int4)a0 + 0x1040;
      goto label_14a644;
    case 0x1c:
      v5 = (int4)a0 + 0x1040;
      goto label_14a564;
    case 0x1d:
      v4 = &((unsigned int *)a0)[0x420];
      ((unsigned int *)a0)[0x41f] = 1;
      goto label_14a578;
    case 0x1e:
      v5 = (int4)a0 + 0x1080;
      goto label_14a580;
    case 0x1f:
      v5 = (int4)a0 + 0x1080;
      goto label_14a590;
    case 0x20:
      v5 = (int4)a0 + 0x1080;
      ((unsigned int *)a0)[0x428] = 1;
      goto label_14a5a8;
    case 0x21:
      v5 = (int4)a0 + 0x1080;
      goto label_14a5b4;
    case 0x22:
      v3 = &((uint4 *)a0)[0x430];
      ((unsigned int *)a0)[0x42e] = 1;
      ((unsigned int *)a0)[0x42f] = 1;
      break;
    case 0x23:
      v5 = (int4)a0 + 0x10c0;
      goto label_14a5d0;
    case 0x24:
      v5 = (int4)a0 + 0x10c0;
      goto label_14a5dc;
    case 0x25:
      v5 = (int4)a0 + 0x10c0;
      v4 = &((unsigned int *)a0)[0x438];
      ((unsigned int *)a0)[0x437] = 1;
      goto label_14a5f4;
    case 0x26:
      v5 = (int4)a0 + 0x10c0;
      goto label_14a600;
    case 0x27:
      v5 = (int4)a0 + 0x10c0;
      goto label_14a60c;
    case 0x28:
      v4 = &((unsigned int *)a0)[0x440];
      goto label_14a618;
    case 0x29:
      v5 = (int4)a0 + 0x1100;
      goto label_14a624;
    case 0x2a:
      v3 = &((uint4 *)a0)[0x448];
      ((unsigned int *)a0)[0x446] = 1;
      ((unsigned int *)a0)[0x447] = 1;
      break;
    case 0x2b:
      v5 = (int4)a0 + 0x1100;
      goto label_14a644;
    case 0x2c:
      v5 = (int4)a0 + 0x1100;
      goto label_14a564;
    case 0x2d:
      v4 = &((unsigned int *)a0)[0x450];
      ((unsigned int *)a0)[0x44f] = 1;
      goto label_14a578;
    case 0x2e:
      v5 = (int4)a0 + 0x1140;
      goto label_14a580;
    case 0x2f:
      v5 = (int4)a0 + 0x1140;
      goto label_14a590;
    case 0x30:
      v5 = (int4)a0 + 0x1140;
      ((unsigned int *)a0)[0x458] = 1;
      goto label_14a5a8;
    case 0x31:
      v5 = (int4)a0 + 0x1140;
      goto label_14a5b4;
    case 0x32:
      v3 = &((uint4 *)a0)[0x460];
      ((unsigned int *)a0)[0x45e] = 1;
      ((unsigned int *)a0)[0x45f] = 1;
      break;
    case 0x33:
      v5 = (int4)a0 + 0x1180;
      goto label_14a5d0;
    case 0x34:
      v5 = (int4)a0 + 0x1180;
      goto label_14a5dc;
    case 0x35:
      v5 = (int4)a0 + 0x1180;
      v4 = &((unsigned int *)a0)[0x468];
      ((unsigned int *)a0)[0x467] = 1;
      goto label_14a5f4;
    case 0x36:
      v5 = (int4)a0 + 0x1180;
      goto label_14a600;
    case 0x37:
      v5 = (int4)a0 + 0x1180;
      goto label_14a60c;
    case 0x38:
      v4 = &((unsigned int *)a0)[0x470];
      goto label_14a618;
    case 0x39:
      v5 = (int4)a0 + 0x11c0;
      goto label_14a624;
    case 0x3a:
      v3 = &((uint4 *)a0)[0x478];
      ((unsigned int *)a0)[0x476] = 1;
      ((unsigned int *)a0)[0x477] = 1;
      break;
    case 0x3b:
      v5 = (int4)a0 + 0x11c0;
      goto label_14a644;
    case 0x3c:
      v5 = (int4)a0 + 0x11c0;
label_14a564:
      *(unsigned int *)(v5 + 0x30) = 1;
      *(unsigned int *)(v5 + 0x34) = 1;
label_14a67a:
      *(uint4 *)(v5 + 0x38) = (uint4)(uint1)a1[1];
      return;
    case 0x3d:
      v4 = &((unsigned int *)a0)[0x480];
      ((unsigned int *)a0)[0x47f] = 1;
label_14a578:
      *v4 = 1;
label_14a6b2:
      v4[1] = (uint4)(uint1)a1[1];
      return;
    case 0x3e:
      v5 = (int4)a0 + 0x1200;
label_14a580:
      *(unsigned int *)(v5 + 8) = 1;
      *(unsigned int *)(v5 + 0xc) = 1;
      *(uint4 *)(v5 + 0x10) = (uint4)(uint1)a1[1];
      return;
    case 0x3f:
      v5 = (int4)a0 + 0x1200;
label_14a590:
      *(unsigned int *)(v5 + 0x14) = 1;
      *(unsigned int *)(v5 + 0x18) = 1;
      *(uint4 *)(v5 + 0x1c) = (uint4)(uint1)a1[1];
      return;
    case 0x40:
      v5 = (int4)a0 + 0x1200;
      ((unsigned int *)a0)[0x488] = 1;
label_14a5a8:
      *(unsigned int *)(v5 + 0x24) = 1;
      *(uint4 *)(v5 + 0x28) = (uint4)(uint1)a1[1];
      return;
    case 0x41:
      v5 = (int4)a0 + 0x1200;
label_14a5b4:
      *(unsigned int *)(v5 + 0x2c) = 1;
      *(unsigned int *)(v5 + 0x30) = 1;
label_14a66a:
      *(uint4 *)(v5 + 0x34) = (uint4)(uint1)a1[1];
      return;
    case 0x42:
      v3 = &((uint4 *)a0)[0x490];
      ((unsigned int *)a0)[0x48e] = 1;
      ((unsigned int *)a0)[0x48f] = 1;
      break;
    case 0x43:
      v5 = (int4)a0 + 0x1240;
label_14a5d0:
      *(unsigned int *)(v5 + 4) = 1;
      *(unsigned int *)(v5 + 8) = 1;
label_14a6da:
      *(uint4 *)(v5 + 0xc) = (uint4)(uint1)a1[1];
      return;
    case 0x44:
      v5 = (int4)a0 + 0x1240;
label_14a5dc:
      *(unsigned int *)(v5 + 0x10) = 1;
      *(unsigned int *)(v5 + 0x14) = 1;
      *(uint4 *)(v5 + 0x18) = (uint4)(uint1)a1[1];
      return;
    case 0x45:
      v5 = (int4)a0 + 0x1240;
      v4 = &((unsigned int *)a0)[0x498];
      ((unsigned int *)a0)[0x497] = 1;
label_14a5f4:
      *v4 = 1;
      *(uint4 *)(v5 + 0x24) = (uint4)(uint1)a1[1];
      return;
    case 0x46:
      v5 = (int4)a0 + 0x1240;
label_14a600:
      *(unsigned int *)(v5 + 0x28) = 1;
      *(unsigned int *)(v5 + 0x2c) = 1;
label_14a65a:
      *(uint4 *)(v5 + 0x30) = (uint4)(uint1)a1[1];
      return;
    case 0x47:
      v5 = (int4)a0 + 0x1240;
label_14a60c:
      *(unsigned int *)(v5 + 0x34) = 1;
      *(unsigned int *)(v5 + 0x38) = 1;
label_14a68a:
      *(uint4 *)(v5 + 0x3c) = (uint4)(uint1)a1[1];
      return;
    case 0x48:
      v4 = &((unsigned int *)a0)[0x4a0];
label_14a618:
      *v4 = 1;
      v4[1] = 1;
label_14a6c6:
      v4[2] = (uint4)(uint1)a1[1];
      return;
    case 0x49:
      v5 = (int4)a0 + 0x1280;
label_14a624:
      *(unsigned int *)(v5 + 0xc) = 1;
      *(unsigned int *)(v5 + 0x10) = 1;
      *(uint4 *)(v5 + 0x14) = (uint4)(uint1)a1[1];
      return;
    case 0x4a:
      v3 = &((uint4 *)a0)[0x4a8];
      ((unsigned int *)a0)[0x4a6] = 1;
      ((unsigned int *)a0)[0x4a7] = 1;
      break;
    case 0x4b:
      v5 = (int4)a0 + 0x1280;
label_14a644:
      *(unsigned int *)(v5 + 0x24) = 1;
      *(unsigned int *)(v5 + 0x28) = 1;
      *(uint4 *)(v5 + 0x2c) = (uint4)(uint1)a1[1];
      return;
    case 0x4c:
      v5 = (int4)a0 + 0x1280;
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a65a;
    case 0x4d:
      v5 = (int4)a0 + 0x1280;
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a66a;
    case 0x4e:
      v5 = (int4)a0 + 0x1280;
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a67a;
    case 0x4f:
      v5 = (int4)a0 + 0x1280;
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a68a;
    case 0x50:
      v3 = &((uint4 *)a0)[0x4b0];
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      break;
    case 0x51:
      v4 = &((unsigned int *)a0)[0x4b0];
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a6b2;
    default:
      return;
    case 0x53:
      v4 = &((unsigned int *)a0)[0x4b0];
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a6c6;
    case 0x90:
      v5 = (int4)a0 + 0x12c0;
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      goto label_14a6da;
    case 0x91:
      ((unsigned int *)a0)[0x4a9] = 1;
      ((unsigned int *)a0)[0x4aa] = 1;
      ((uint4 *)a0)[0x4b4] = (uint4)(uint1)a1[1];
      return;
    
  }
  *v3 = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanCS75::DealEnergyInfo @ 0x14a6f8
void CCanCS75::DealEnergyInfo(int4 a0,uint1 *a1)
{
  uint4 v1; // r2
  
  *(unsigned int *)(a0 + 0x1320) = 1;
  *(unsigned int *)(a0 + 0x1324) = 1;
  v1 = (uint4)a1[3] + ((uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x1328) = (v1 & 0x7fffffff) >> 0x18;
  *(uint4 *)(a0 + 0x132c) = (v1 & 0xffffff) >> 0x14;
  *(uint4 *)(a0 + 0x1330) = (v1 & 0x1ffff) >> 0xc;
  *(uint4 *)(a0 + 0x1334) = (v1 & 0xfff) >> 7;
  *(uint4 *)(a0 + 0x1338) = (v1 & 0x7f) >> 1;
  v1 = (uint4)a1[7] + ((uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x133c) = v1 >> 0x19;
  *(uint4 *)(a0 + 0x1340) = (v1 & 0x1ffffff) >> 0x15;
  *(uint4 *)(a0 + 0x1344) = (v1 & 0x3ffff) >> 0xd;
  *(uint4 *)(a0 + 0x1348) = (v1 & 0x1fff) >> 8;
  *(uint4 *)(a0 + 0x134c) = (v1 & 0xff) >> 2;
  *(uint4 *)(a0 + 0x1350) = (a1[8] & 3) >> 1;
  *(uint4 *)(a0 + 0x1354) = a1[8] & 1;
  *(uint4 *)(a0 + 0x1358) = (uint4)a1[9];
  *(uint4 *)(a0 + 0x135c) = (uint4)a1[10];
  *(uint4 *)(a0 + 0x1360) = (uint4)a1[0xc] + (uint4)a1[0xb] * 0x100;
  return;
}


// Function: CCanCS75::DealPms @ 0x14a796
void CCanCS75::DealPms(int4 a0,uint1 *a1)
{
  memset((unsigned int *)(a0 + 0x12e0),0,0x28);
  *(unsigned int *)(a0 + 0x12e0) = 1;
  *(unsigned int *)(a0 + 0x12e4) = 1;
  *(uint4 *)(a0 + 0x12e8) = (uint4)*a1;
  *(uint4 *)(a0 + 0x12ec) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x12f0) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x12f4) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x12f8) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x12fc) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1300) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1304) = (uint4)a1[7];
  return;
}


// Function: CCanCS75::DealTpmsWarn @ 0x14a7dc
void CCanCS75::DealTpmsWarn(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  
  memset((void *)(a0 + 0x1308),0,0x18);
  *(unsigned int *)(a0 + 0x1308) = 1;
  *(unsigned int *)(a0 + 0x130c) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x1310) = (uint4)v1;
  v2 = a1[1];
  *(uint4 *)(a0 + 0x1314) = (uint4)v2;
  v3 = a1[2];
  *(uint4 *)(a0 + 0x1318) = (uint4)v3;
  v4 = a1[3];
  *(uint4 *)(a0 + 0x131c) = (uint4)v4;
  if ((((!v1) && (!v2)) && (!v3)) && (!v4)) {
    dat_25bc92 = v4;
    return;
  }
  if (dat_25bc92)
    return;
  dat_25bc92 = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanCS75::DealEPS @ 0x14a838
void CCanCS75::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x1570;
  v3 = ((int2 *)a0)[0x221];
  if ((0x1570 < v3) || (v4 = 0xea90, v3 <= -0x1571))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1570,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCS75::DealVer @ 0x14a8a0
void CCanCS75::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x21 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x20;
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


// Function: CCanCS75::SetSlideCam @ 0x14a8ee
void CCanCS75::SetSlideCam(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1364) = a1;
  return;
}


// Function: CCanCS75::CallSlideCam @ 0x14a8f6
void CCanCS75::CallSlideCam(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1364))
    return;
  (**(code **)(a0 + 0x1364))(a1);
  return;
}


// Function: CCanCS75::DealInfoRzcUser @ 0x14a906
void CCanCS75::DealInfoRzcUser(int4 a0)
{
  int4 v1; // r3
  
  if (*(int4 *)(a0 + 0x137c)) {
    v1 = *(int4 *)(a0 + 0x137c) + -1;
    *(int4 *)(a0 + 0x137c) = v1;
    if (!v1) {
      _ZN8CCanCS7512CallSlideCamEi(a0,2); // tail-call
      return;
    }
  }
  return;
}

