// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGolfBase::SendParaCmd @ 0x11dab8
void CCanGolfBase::SendParaCmd(int4 *a0,int4 a1,char a2)
{
  int4 v1; // stack - 0xc
  
  v1._1_3_ = (undefined3)((uint4)a1 >> 8);
  v1 = a1;
  if (a1 != 0x91) {
    if (0x92 <= a1) { // branch-flip
      if (a1 != 0xbe) {
        if (0xbf <= a1) { // branch-flip
          if (a1 != 0xd3) {
            if (0xd4 <= a1) { // branch-flip
              if (a1 != 0xdb) { // branch-flip
                if (0xdc <= a1) { // branch-flip
                  if (a1 != 0x200) { // branch-flip
                    if (0x201 <= a1) { // branch-flip
                      if (a1 != 0x202) { // branch-flip
                        if (0x202 <= a1) { // branch-flip
                          if (a1 != 0x203) { // branch-flip
                            if (a1 == 0x204)
                              v1 = 0x2a4;
                          }
                          else {
                            v1 = 0x2a3;
                          }
                        }
                        else {
                          v1 = CONCAT31(v1._1_3_,0xa1);
                        }
                      }
                      else {
                        v1 = 0x2a2;
                      }
                    }
                    else if (a1 != 0xdd) { // branch-flip
                      if (0xdd <= a1) { // branch-flip
                        if (a1 == 0xde)
                          v1 = 0xe8;
                      }
                      else {
                        v1 = CONCAT31(v1._1_3_,0xe7);
                      }
                    }
                    else {
                      v1 = 0xe3;
                    }
                  }
                  else {
                    v1 = 0x2a0;
                  }
                }
                else if (a1 != 0xd7) { // branch-flip
                  if (0xd8 <= a1) { // branch-flip
                    if (a1 != 0xd9) { // branch-flip
                      if (0xda <= a1) // branch-flip
                        v1 = CONCAT31(v1._1_3_,0xe5);
                      else {
                        v1 = CONCAT31(v1._1_3_,0xd8);
                      }
                    }
                    else {
                      v1 = 0xe4;
                    }
                  }
                  else if (a1 != 0xd5) {
                    if (0xd6 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0xe2);
                    else {
                      v1 = CONCAT31(v1._1_3_,0xd4);
                    }
                  }
                }
                else {
                  v1 = 0xe1;
                }
              }
              else {
                v1 = 0xe6;
              }
            }
            else if (a1 != 0xc6) {
              if (199 <= a1) { // branch-flip
                if (a1 != 0xca) {
                  if (0xcb <= a1) { // branch-flip
                    if (a1 != 0xd1) {
                      if (0xd2 <= a1) // branch-flip
                        v1 = CONCAT31(v1._1_3_,0xd2);
                      else if (a1 == 0xd0) {
                      }
                    }
                  }
                  else if (a1 != 200) {
                    if (0xc9 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0xc9);
                    else {
                      v1 = CONCAT31(v1._1_3_,199);
                    }
                  }
                }
              }
              else if (a1 != 0xc2) {
                if (0xc3 <= a1) { // branch-flip
                  if (a1 != 0xc4) {
                    if (0xc5 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0xc5);
                    else {
                      v1 = CONCAT31(v1._1_3_,0xc3);
                    }
                  }
                }
                else if (a1 != 0xc0) {
                  if (0xc1 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0xc1);
                  else {
                    v1 = CONCAT31(v1._1_3_,0xbf);
                  }
                }
              }
            }
          }
        }
        else if (a1 != 0xad) {
          if (0xae <= a1) { // branch-flip
            if (a1 != 0xb5) {
              if (0xb6 <= a1) { // branch-flip
                if (a1 != 0xb9) {
                  if (0xba <= a1) { // branch-flip
                    if (a1 != 0xbb) {
                      if (0xbb <= a1) { // branch-flip
                        if ((a1 != 0xbc) && (a1 == 0xbd)) {
                        }
                      }
                      else {
                        v1 = CONCAT31(v1._1_3_,0xba);
                      }
                    }
                  }
                  else if (a1 != 0xb7) {
                    if (0xb8 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0xb8);
                    else {
                      v1 = CONCAT31(v1._1_3_,0xb6);
                    }
                  }
                }
              }
              else if (a1 != 0xb1) {
                if (0xb2 <= a1) { // branch-flip
                  if (a1 != 0xb3) {
                    if (0xb4 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0xb4);
                    else {
                      v1 = CONCAT31(v1._1_3_,0xb2);
                    }
                  }
                }
                else if (a1 != 0xaf) {
                  if (0xb0 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0xb0);
                  else {
                    v1 = CONCAT31(v1._1_3_,0xae);
                  }
                }
              }
            }
          }
          else if (a1 != 0xa5) { // branch-flip
            if (0xa6 <= a1) { // branch-flip
              if (a1 != 0xa9) {
                if (0xaa <= a1) { // branch-flip
                  if (a1 != 0xab) {
                    if (0xac <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0xac);
                    else {
                      v1 = CONCAT31(v1._1_3_,0xaa);
                    }
                  }
                }
                else if (a1 != 0xa7) {
                  if (0xa8 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0xa8);
                  else {
                    v1 = CONCAT31(v1._1_3_,0x28);
                  }
                }
              }
            }
            else if (a1 != 0x95) {
              if (0x96 <= a1) { // branch-flip
                if (a1 != 0xa3) { // branch-flip
                  if (0xa4 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0x26);
                  else if (a1 == 0xa2)
                    v1 = 0x24;
                }
                else {
                  v1 = 0x25;
                }
              }
              else if (a1 != 0x93) {
                if (0x94 <= a1) // branch-flip
                  v1 = CONCAT31(v1._1_3_,0x94);
                else {
                  v1 = CONCAT31(v1._1_3_,0x92);
                }
              }
            }
          }
          else {
            v1 = 0x27;
          }
        }
      }
    }
    else if (a1 != 0x55) {
      if (0x56 <= a1) { // branch-flip
        if (a1 != 0x70) { // branch-flip
          if (0x71 <= a1) { // branch-flip
            if (a1 != 0x84) {
              if (0x85 <= a1) { // branch-flip
                if (a1 != 0x88) {
                  if (0x89 <= a1) { // branch-flip
                    if (a1 != 0x8a) {
                      if (0x8a <= a1) { // branch-flip
                        if ((a1 != 0x8b) && (a1 == 0x90)) {
                        }
                      }
                      else {
                        v1 = CONCAT31(v1._1_3_,0x89);
                      }
                    }
                  }
                  else if (a1 != 0x86) {
                    if (0x87 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0x87);
                    else {
                      v1 = CONCAT31(v1._1_3_,0x85);
                    }
                  }
                }
              }
              else if (a1 != 0x80) {
                if (0x81 <= a1) { // branch-flip
                  if (a1 != 0x82) {
                    if (0x83 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0x83);
                    else {
                      v1 = CONCAT31(v1._1_3_,0x81);
                    }
                  }
                }
                else if (a1 != 0x72) { // branch-flip
                  if (0x72 <= a1) { // branch-flip
                    if (a1 == 0x73)
                      v1 = 0x68;
                  }
                  else {
                    v1 = CONCAT31(v1._1_3_,0x66);
                  }
                }
                else {
                  v1 = 0x67;
                }
              }
            }
          }
          else if (a1 != 0x5d) {
            if (0x5e <= a1) { // branch-flip
              if (a1 != 0x61) {
                if (0x62 <= a1) { // branch-flip
                  if (a1 != 99) {
                    if (99 <= a1) { // branch-flip
                      if (a1 == 100) {
                      }
                    }
                    else {
                      v1 = CONCAT31(v1._1_3_,0x62);
                    }
                  }
                }
                else if (a1 != 0x5f) {
                  if (0x60 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0x60);
                  else {
                    v1 = CONCAT31(v1._1_3_,0x5e);
                  }
                }
              }
            }
            else if (a1 != 0x59) {
              if (0x5a <= a1) { // branch-flip
                if (a1 != 0x5b) {
                  if (0x5c <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0x5c);
                  else {
                    v1 = CONCAT31(v1._1_3_,0x5a);
                  }
                }
              }
              else if (a1 != 0x57) {
                if (0x58 <= a1) // branch-flip
                  v1 = CONCAT31(v1._1_3_,0x58);
                else {
                  v1 = CONCAT31(v1._1_3_,0x56);
                }
              }
            }
          }
        }
        else {
          v1 = 0x65;
        }
      }
      else if (a1 != 0x39) {
        if (0x3a <= a1) { // branch-flip
          if (a1 != 0x47) {
            if (0x48 <= a1) { // branch-flip
              if (a1 != 0x51) {
                if (0x52 <= a1) { // branch-flip
                  if (a1 != 0x53) {
                    if (0x54 <= a1) // branch-flip
                      v1 = CONCAT31(v1._1_3_,0x54);
                    else {
                      v1 = CONCAT31(v1._1_3_,0x52);
                    }
                  }
                }
                else if (a1 != 0x49) {
                  if (0x49 <= a1) { // branch-flip
                    if (a1 == 0x50) {
                    }
                  }
                  else {
                    v1 = CONCAT31(v1._1_3_,0x48);
                  }
                }
              }
            }
            else if (a1 != 0x43) {
              if (0x44 <= a1) { // branch-flip
                if (a1 != 0x45) {
                  if (0x46 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0x46);
                  else {
                    v1 = CONCAT31(v1._1_3_,0x44);
                  }
                }
              }
              else if (a1 != 0x41) {
                if (0x42 <= a1) // branch-flip
                  v1 = CONCAT31(v1._1_3_,0x42);
                else if (a1 == 0x40) {
                }
              }
            }
          }
        }
        else if (a1 != 0x31) {
          if (0x32 <= a1) { // branch-flip
            if (a1 != 0x35) {
              if (0x36 <= a1) { // branch-flip
                if (a1 != 0x37) {
                  if (0x38 <= a1) // branch-flip
                    v1 = CONCAT31(v1._1_3_,0x38);
                  else {
                    v1 = CONCAT31(v1._1_3_,0x36);
                  }
                }
              }
              else if (a1 != 0x33) {
                if (0x34 <= a1) // branch-flip
                  v1 = CONCAT31(v1._1_3_,0x34);
                else {
                  v1 = CONCAT31(v1._1_3_,0x32);
                }
              }
            }
          }
          else if (a1 != 0x21) {
            if (0x22 <= a1) { // branch-flip
              if (a1 != 0x23) {
                if (0x23 <= a1) { // branch-flip
                  if (a1 == 0x30) {
                  }
                }
                else {
                  v1 = CONCAT31(v1._1_3_,0x22);
                }
              }
            }
            else if (((a1 != 0x10) && (a1 != 0x20)) && (!a1)) {
            }
          }
        }
      }
    }
  }
  v1._0_2_ = CONCAT11(a2,(char)v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanGolfBase::AmpSet @ 0x11ea90
void CCanGolfBase::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  return;
}


// Function: CCanGolfBase::SetCarTime @ 0x11e13c
void CCanGolfBase::SetCarTime(int4 *a0,void *a1)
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


// Function: CCanGolfBase::QueryData @ 0x11e258
void CCanGolfBase::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanGolfBase::AutoShowAC @ 0x11e82e
void CCanGolfBase::AutoShowAC(int4 a0,char a1)
{
  *(char *)(a0 + 0x1652) = a1;
  return;
}


// Function: CCanGolfBase::HandleCanCmd @ 0x11e66e
unsigned int CCanGolfBase::HandleCanCmd(int4 a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  *(char *)(a0 + 0x1651) = ((char *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x40) { // branch-flip
    if (0x41 <= v1) { // branch-flip
      if (v1 != 0x60) { // branch-flip
        if (0x61 <= v1) { // branch-flip
          if (v1 != 99) { // branch-flip
            if (100 <= v1) { // branch-flip
              if (v1 != 0x68) { // branch-flip
                if (v1 != 0x7d) { // branch-flip
                  if (v1 == 0x66)
                    _ZN12CCanGolfBase9Deal_TpmsEPh(a0,v2);
                }
                else {
                  _ZN12CCanGolfBase11DealCarInfoEPh(a0,v2);
                }
              }
              else {
                _ZN12CCanGolfBase13Deal_TpmsWarnEPh(a0,v2);
              }
            }
            else if (v1 != 0x61) { // branch-flip
              if (v1 == 0x62)
                _ZN12CCanGolfBase18Deal_ConvconsumersEPh(a0,v2);
            }
            else {
              _ZN12CCanGolfBase15Deal_CarReportsEPh(a0,v2);
            }
          }
          else {
            _ZN12CCanGolfBase12Deal_ServiceEPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
        }
        else if (v1 != 0x51) { // branch-flip
          if (0x52 <= v1) { // branch-flip
            if (v1 != 0x53) { // branch-flip
              if (0x53 <= v1) { // branch-flip
                if (v1 == 0x54)
                  _ZN12CCanGolfBase17DealEleManageInfoEPh();
              }
              else {
                _ZN12CCanGolfBase12Deal_EleDataEPh(a0,v2);
              }
            }
            else {
              _ZN12CCanGolfBase13Deal_NlhsDataEPh(a0,v2);
            }
          }
          else if (v1 != 0x41) { // branch-flip
            if (v1 == 0x50)
              _ZN12CCanGolfBase16Deal_DrivingDataEPh();
          }
          else {
            _ZN12CCanGolfBase12Deal_SelfAdtEPh();
          }
        }
        else {
          _ZN12CCanGolfBase8Deal_AmpEPh(a0,v2);
        }
      }
      else {
        _ZN12CCanGolfBase11Deal_CarTipEPh(a0,v2);
      }
    }
    else if (v1 != 0x25) { // branch-flip
      if (0x26 <= v1) { // branch-flip
        if (v1 != 0x28) { // branch-flip
          if (0x29 <= v1) { // branch-flip
            if (v1 != 0x2f) { // branch-flip
              if (v1 != 0x30) { // branch-flip
                if (v1 == 0x29)
                  _ZN12CCanGolfBase8Deal_EpsEPh(a0,v2);
              }
              else {
                _ZN12CCanGolfBase8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
              }
            }
            else {
              _ZN12CCanGolfBase10Deal_SWCmdEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            }
          }
          else if (v1 != 0x26) { // branch-flip
            if (v1 == 0x27)
              _ZN12CCanGolfBase12Deal_OutTempEPh(a0,v2,0x27);
          }
          else {
            _ZN12CCanGolfBase12Deal_CarTimeEPh(a0,v2,0x26);
          }
        }
        else {
          _ZN12CCanGolfBase11Deal_RearACEPh(a0,v2);
        }
      }
      else if (v1 != 0x21) { // branch-flip
        if (0x22 <= v1) { // branch-flip
          if (v1 != 0x23) { // branch-flip
            if (0x23 < v1) {
              _ZN12CCanGolfBase13Deal_BaseInfoEPh(a0,v2);
              return 1;
            }
            v3 = 0;
          }
          else {
            v3 = 1;
          }
          _ZN12CCanGolfBase10Deal_RadarEPhi(a0,v2,v3);
        }
        else if (v1 != 0x16) { // branch-flip
          if (v1 == 0x20)
            _ZN12CCanGolfBase10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN12CCanGolfBase10Deal_SpeedEPh(a0,v2);
        }
      }
      else {
        _ZN12CCanGolfBase7Deal_ACEPh(a0,v2,0x21);
      }
    }
    else {
      _ZN12CCanGolfBase15Deal_ParkStatusEPh(a0,v2);
    }
  }
  else {
    _ZN12CCanGolfBase14Deal_CarStatusEPh(a0,v2);
  }
  return 1;
}


// Function: CCanGolfBase::QueryEPS @ 0x11e7b2
void CCanGolfBase::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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


// Function: CCanGolfBase::SendSourceInfo @ 0x11e7fe
unsigned int CCanGolfBase::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanGolfBase12SendHostInfoEv(a0);
  _ZN12CCanGolfBase8QueryEPSEv(a0);
  _ZN12CCanGolfBase11SendCompassEv(a0);
  _ZN12CCanGolfBase13SendPhoneInfoEv(a0);
  _ZN12CCanGolfBase15Task_ParkStatusEv(a0);
  _ZN12CCanGolfBase11SendID3InfoEv(a0);
  _ZN12CCanGolfBase15DealInfoRzcUserEv(a0);
  return 1;
}


// Function: CCanGolfBase::CCanGolfBase @ 0x11e838
unsigned int * CCanGolfBase::CCanGolfBase(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2486b0;
  memset(&a0[0x592],0,8);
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
  *(char *)&a0[0x594] = 0;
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
  memset(&a0[0x537],0,0x2c);
  memset(&a0[0x542],0,0x80);
  memset(&a0[0x562],0,0xc0);
  _ZN4CCan10SetCanTypeEj(a0,2);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0x1652] = 0;
  _ZN12CCanGolfBase10AutoShowACEh(a0);
  _ZN4CCan13SetSubTypeMaxEj(a0,10);
  a0[0x595] = 0;
  *(char *)&a0[0x596] = 0;
  a0[0x597] = 0;
  *(char *)&a0[0x598] = 0;
  ((char *)a0)[0x17f7] = 0;
  *(char *)&a0[0x5fa] = 0;
  ((char *)a0)[0x17e9] = 0;
  ((unsigned short *)a0)[0xbf5] = 0;
  a0[0x5fb] = 0;
  a0[0x5fc] = 0;
  *(char *)&a0[0x5fd] = 0;
  ((char *)a0)[0x17f5] = 0;
  ((char *)a0)[0x17f6] = 0;
  return a0;
}


// Function: CCanGolfBase::Stop @ 0x11baf4
unsigned int CCanGolfBase::Stop(void)
{
  return 1;
}


// Function: CCanGolfBase::Start @ 0x11baf8
unsigned int CCanGolfBase::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanGolfBase::~CCanGolfBase @ 0x11bb14
unsigned int * CCanGolfBase::~CCanGolfBase(unsigned int *a0)
{
  *a0 = 0x2486b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGolfBase::~CCanGolfBase @ 0x11bb30
unsigned int CCanGolfBase::~CCanGolfBase(unsigned int a0)
{
  _ZN12CCanGolfBaseD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGolfBase::Deal_Speed @ 0x11bb42
void CCanGolfBase::Deal_Speed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  ((int4 *)a0)[4] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  ((uint4 *)a0)[3] = (uint4)a1[1];
  return;
}


// Function: CCanGolfBase::Deal_SWKey @ 0x11bb5c
void CCanGolfBase::Deal_SWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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


// Function: CCanGolfBase::Deal_RearAC @ 0x11bbb4
void CCanGolfBase::Deal_RearAC(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x1438),0,0x2c);
  *(unsigned int *)(a0 + 0x1438) = 1;
  *(unsigned int *)(a0 + 0x143c) = 1;
  *(uint4 *)(a0 + 0x1440) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1444) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1448) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x144c) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1450) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1454) = (a1[2] & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x1458) = a1[2] & 7;
  *(uint4 *)(a0 + 0x145c) = (uint4)a1[3];
  return;
}


// Function: CCanGolfBase::Deal_Tpms @ 0x11bc10
void CCanGolfBase::Deal_Tpms(int4 a0,char *a1)
{
  *(unsigned int *)(a0 + 0x1464) = 1;
  *(unsigned int *)(a0 + 0x1468) = 1;
  if (*a1) { // branch-flip
    *(uint4 *)(a0 + 0x147c) = (uint4)(uint1)a1[1];
    *(uint4 *)(a0 + 0x1480) = (uint4)(uint1)a1[2];
    *(uint4 *)(a0 + 0x1484) = (uint4)(uint1)a1[3];
    *(uint4 *)(a0 + 0x1488) = (uint4)(uint1)a1[4];
  }
  else {
    *(uint4 *)(a0 + 0x146c) = (uint4)(uint1)a1[1];
    *(uint4 *)(a0 + 0x1470) = (uint4)(uint1)a1[2];
    *(uint4 *)(a0 + 0x1474) = (uint4)(uint1)a1[3];
    *(uint4 *)(a0 + 0x1478) = (uint4)(uint1)a1[4];
  }
  *(uint4 *)(a0 + 0x148c) = (uint4)(uint1)a1[5];
  return;
}


// Function: CCanGolfBase::Deal_TpmsWarn @ 0x11bc4e
void CCanGolfBase::Deal_TpmsWarn(int4 a0,uint1 *a1)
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


// Function: CCanGolfBase::Deal_Amp @ 0x11bc9a
void CCanGolfBase::Deal_Amp(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x14b8) = 1;
  *(unsigned int *)(a0 + 0x14bc) = 1;
  *(uint4 *)(a0 + 0x14c0) = (uint4)*a1;
  *(uint4 *)(a0 + 0x14c4) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x14c8) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x14cc) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x14d0) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x14d4) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x14d8) = (uint4)a1[6];
  return;
}


// Function: CCanGolfBase::Deal_EleData @ 0x11bcc6
void CCanGolfBase::Deal_EleData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x14dc) = 1;
  *(unsigned int *)(a0 + 0x14e0) = 1;
  *(uint4 *)(a0 + 0x14e4) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x14e8) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x14ec) = (uint4)(a1[4] >> 6);
  *(uint4 *)(a0 + 0x14f0) = (a1[4] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x14f4) = (a1[4] & 0x1f) >> 2;
  *(uint4 *)(a0 + 0x14f8) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x14fc) = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x1500) = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x1504) = (uint4)a1[10];
  return;
}


// Function: CCanGolfBase::Deal_NlhsData @ 0x11bd22
void CCanGolfBase::Deal_NlhsData(void *a0,char *a1) // return-dupe
{
  char v1;
  int4 v2; // r3
  
  ((char *)a0)[0x1508] = 1;
  ((char *)a0)[0x1509] = 1;
  v1 = *a1;
  if (!v1) {
    ((int4 *)a0)[0x543] = (uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100;
    return;
  }
  if (v1 != '\x10') {
    if (v1 != '\x11')
      return;
    ((unsigned int *)a0)[0x2c8] = 0;
    while (v2 = ((int4 *)a0)[0x2c8], v2 <= 0xe) {
      *(uint4 *)((int4)a0 + (v2 + 0x550) * 4 + 0xc) = (uint4)(uint1)a1[v2 * 2 + 1] + (uint4)(uint1)a1[(v2 + 1) * 2] * 0x100;
      ((int4 *)a0)[0x2c8] = v2 + 1;
    }
    return;
  }
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 <= 0xe) {
    ((int4 *)a0)[v2 + 0x544] = (uint4)(uint1)a1[v2 * 2 + 1] + (uint4)(uint1)a1[(v2 + 1) * 2] * 0x100;
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  return;
}


// Function: CCanGolfBase::CalcRadarValue @ 0x11bda6
char CCanGolfBase::CalcRadarValue(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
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


// Function: CCanGolfBase::Deal_Radar @ 0x11bdca
void CCanGolfBase::Deal_Radar(void *a0,char *a1,int4 a2)
{
  int4 v1;
  char v2;
  unsigned int *v3; // r7
  unsigned int v4; // r9
  unsigned long long v5;
  
  if ((*(char *)((int4)a0 + 0x1660)) && (((int4 *)a0)[0x597] != 0x14))
    *(char *)((int4)a0 + 0x1660) = '\0';
  v1 = 0x2dc;
  v4 = 0x78;
  if (!a2) {
    v1 = 0x2f8;
    v4 = 0xa5;
  }
  v3 = (unsigned int *)((int4)a0 + v1);
  *v3 = 1;
  v3[1] = 1;
  v2 = *a1;
  v3[2] = _ZN12CCanGolfBase14CalcRadarValueEhh(a0,(uint1)v2,0x3c);
  v2 = a1[1];
  v3[3] = _ZN12CCanGolfBase14CalcRadarValueEhh(a0,(uint1)v2,v4);
  v2 = a1[2];
  v3[4] = _ZN12CCanGolfBase14CalcRadarValueEhh(a0,(uint1)v2,v4);
  v5 = _ZN12CCanGolfBase14CalcRadarValueEhh(a0,(uint1)a1[3],0x3c);
  v3[5] = (int4)v5;
  v3[6] = _Z12GetTickCountv((int4)v5,(int4)((uint8)v5 >> 0x20));
  ((char *)a0)[0xf1f] = 1;
  ((char *)a0)[0xf1e] = 1;
  ((uint1 *)a0)[0xf20] = a1[4] & 0xf;
  ((uint1 *)a0)[0xf21] = (uint1)a1[4] >> 4;
  ((uint1 *)a0)[0xf22] = a1[5] & 0xf;
  ((uint1 *)a0)[0xf23] = (uint1)a1[5] >> 4;
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGolfBase::Deal_BaseInfo @ 0x11be72
void CCanGolfBase::Deal_BaseInfo(void *a0,uint1 *a1) // return-dupe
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


// Function: CCanGolfBase::Deal_OutTemp @ 0x11bed0
void CCanGolfBase::Deal_OutTemp(void *a0,uint1 *a1)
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


// Function: CCanGolfBase::Deal_SWCmd @ 0x11bf24
void CCanGolfBase::Deal_SWCmd(unsigned int a0,unsigned int a1) // return-dupe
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


// Function: CCanGolfBase::Deal_ParkStatus @ 0x11bf74
void CCanGolfBase::Deal_ParkStatus(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((uint1 *)a0)[0xf26] = *a1 & 1;
  v2 = -((int4)((uint4)*a1 << 0x1e) >> 0x1f);
  v1 = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x1650] = v1;
  if (((uint1 *)a0)[0x1658] == v2)
    return;
  ((uint1 *)a0)[0x1658] = v1;
  ((unsigned int *)a0)[0x597] = 0;
  if (!v2) {
    *(uint1 *)((int4)a0 + 0x1660) = v1;
    return;
  }
  *(uint1 *)((int4)a0 + 0x1660) = 1;
  return;
}


// Function: CCanGolfBase::Deal_CarTime @ 0x11bfae
void CCanGolfBase::Deal_CarTime(void *a0,uint1 *a1) // return-dupe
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


// Function: CCanGolfBase::Deal_Ver @ 0x11c06e
void CCanGolfBase::Deal_Ver(void *a0,char *a1,int4 a2)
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


// Function: CCanGolfBase::Deal_CarStatus @ 0x11c0a8
void CCanGolfBase::Deal_CarStatus(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  bool v4; // zr
  bool v5; // cy
  
  v1 = *a1;
  if (v1 == 0x53) {
    ((char *)a0)[0x104c] = 1;
    ((char *)a0)[0x104d] = 1;
    ((uint1 *)a0)[0x104e] = a1[1];
    ((uint1 *)a0)[0x104f] = a1[2] >> 7;
    ((uint1 *)a0)[0x1050] = a1[2] & 0xf;
    ((uint1 *)a0)[0x1051] = a1[3] & 0x3f;
    ((uint1 *)a0)[0x1052] = a1[4] & 0x3f;
    return;
  }
  if (0x53 < v1) {
    if (v1 == 0xa0) {
      ((char *)a0)[0xfd8] = 1;
      ((char *)a0)[0xfd9] = 1;
      v1 = a1[1];
      v3 = (v1 & 0x1f) >> 4;
      ((uint1 *)a0)[0xfdb] = v1 & 0xf;
      ((uint1 *)a0)[0xfdc] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
      ((uint1 *)a0)[0xfdd] = a1[2] & 1;
      ((uint1 *)a0)[0xfde] = a1[3] & 3;
      ((uint1 *)a0)[0xfdf] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
      if ((((uint1 *)a0)[0xfda] != v3) && (((uint1 *)a0)[0xfda] = (uint1)(((uint4)v1 << 0x1b) >> 0x1f), v3))
        _ZN4CCan7GotoWinEi(a0,0xba);
      v1 = ((uint1 *)a0)[0xfe0];
      ((uint1 *)a0)[0xfe1] = a1[4] & 7;
      if ((a1[1] & 0x3f) >> 5 == (uint4)v1)
        return;
      ((uint1 *)a0)[0xfe0] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
      _ZN4CCan7GotoWinEi(a0,0xdd,(uint4)v1,a3); // tail-call
      return;
    }
    if (0xa0 < v1) {
      if (v1 == 0xb2) {
        ((unsigned int *)a0)[0x402] = 1;
        ((unsigned int *)a0)[0x403] = 1;
        ((uint4 *)a0)[0x404] = (uint4)(a1[1] >> 7);
        ((uint4 *)a0)[0x405] = (a1[1] & 0x7f) >> 4;
        ((uint4 *)a0)[0x406] = (a1[1] & 0xf) >> 3;
        ((uint4 *)a0)[0x407] = (uint4)(a1[2] >> 6);
        return;
      }
      if (0xb2 < v1) {
        if (v1 == 0xc0) {
          ((unsigned int *)a0)[0x408] = 1;
          ((unsigned int *)a0)[0x409] = 1;
          ((uint4 *)a0)[0x40a] = a1[1] & 3;
          ((uint4 *)a0)[0x40b] = (uint4)a1[2];
          ((uint4 *)a0)[0x40c] = (uint4)(a1[3] >> 7);
          ((uint4 *)a0)[0x40d] = (uint4)a1[4];
          return;
        }
        if (v1 != 0xc1)
          return;
        ((unsigned int *)a0)[0x40e] = 1;
        ((unsigned int *)a0)[0x40f] = 1;
        ((uint4 *)a0)[0x410] = (uint4)a1[1];
        ((uint4 *)a0)[0x411] = (uint4)a1[2];
        ((uint4 *)a0)[0x412] = (uint4)a1[3];
        return;
      }
      if (v1 == 0xb0) {
        ((char *)a0)[0xfec] = 1;
        ((char *)a0)[0xfed] = 1;
        ((uint1 *)a0)[0xfee] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
        ((uint1 *)a0)[0xfef] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
        v1 = a1[1];
        ((char *)a0)[0xff3] = 1;
        ((char *)a0)[0xff4] = 1;
        ((uint1 *)a0)[0xff0] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
        ((uint1 *)a0)[0xff6] = a1[2];
        ((uint1 *)a0)[0xff7] = a1[3];
        ((uint1 *)a0)[0xff8] = a1[4];
        return;
      }
      if (v1 != 0xb1)
        return;
      ((char *)a0)[0xfe2] = 1;
      ((char *)a0)[0xfe3] = 1;
      ((uint1 *)a0)[0xfe4] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0xfe5] = a1[1] & 1;
      ((uint1 *)a0)[0xfe6] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0xfe7] = a1[2] & 2;
      ((uint1 *)a0)[0xfe8] = a1[3] >> 7;
      ((uint1 *)a0)[0xfe9] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
      ((uint1 *)a0)[0xfea] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
      return;
    }
    if (v1 == 0x70) {
      ((char *)a0)[0xf9e] = 1;
      ((char *)a0)[3999] = 1;
      ((uint1 *)a0)[4000] = a1[1] & 3;
      ((uint1 *)a0)[0xfa1] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
      ((uint1 *)a0)[0xfa2] = a1[2] & 1;
      ((uint1 *)a0)[0xfa4] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xfa5] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xfa6] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0xfa7] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0xfa8] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0xfa9] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
      ((uint1 *)a0)[0xfab] = a1[2] >> 7;
      ((uint1 *)a0)[0xfac] = a1[3] >> 7;
      ((uint1 *)a0)[0xfad] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
      return;
    }
    if (v1 <= 0x70) {
      if (v1 != 0x60)
        return;
      ((char *)a0)[0xf96] = 1;
      ((char *)a0)[0xf97] = 1;
      ((uint1 *)a0)[0xf98] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf99] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xf9a] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xf9b] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0xf9c] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
      return;
    }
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
    if (v1 != 0x90)
      return;
    ((char *)a0)[0xfba] = 1;
    ((char *)a0)[0xfbb] = 1;
    ((uint1 *)a0)[0xfbc] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
    ((uint1 *)a0)[0xfbd] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
    ((uint1 *)a0)[0xfbe] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
    ((uint1 *)a0)[0xfbf] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
    ((uint1 *)a0)[0xfc0] = a1[2] & 3;
    ((uint1 *)a0)[0xfc1] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
    ((uint1 *)a0)[0xfc2] = a1[3] & 3;
    return;
  }
  if (v1 == 0x31) {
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
    ((uint1 *)a0)[0xfcc] = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
    ((uint1 *)a0)[0xfcd] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1e);
    ((uint1 *)a0)[0xfce] = a1[3] >> 4;
    return;
  }
  if (0x31 < v1) {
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
    if (v1 <= 0x50) {
      if (v1 != 0x40)
        return;
      ((char *)a0)[0xf7f] = 1;
      ((char *)a0)[0xf80] = 1;
      ((uint1 *)a0)[0xf81] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xf86] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0xf87] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0xf88] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0xf89] = a1[1] >> 7;
      ((uint1 *)a0)[0xf82] = a1[2] & 0xf;
      ((uint1 *)a0)[0xf83] = a1[2] >> 4;
      ((uint1 *)a0)[0xf84] = a1[3] & 0xf;
      v1 = a1[3];
      ((char *)a0)[0xff3] = 1;
      ((char *)a0)[0xff4] = 1;
      ((uint1 *)a0)[0xf85] = v1 >> 4;
      ((uint1 *)a0)[0xff5] = a1[4] & 0xf;
      ((uint1 *)a0)[0xff9] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1d);
      ((uint1 *)a0)[0xffa] = a1[4] >> 7;
      return;
    }
    if (v1 == 0x51) {
      ((char *)a0)[0xfcf] = 1;
      ((char *)a0)[0xfd0] = 1;
      ((uint1 *)a0)[0xfd1] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xfd6] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1d);
      ((uint1 *)a0)[0xfd2] = a1[2];
      ((uint1 *)a0)[0xfd3] = a1[3];
      ((uint1 *)a0)[0xfd4] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0xfd5] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
      v1 = a1[4];
      if (v1 & 8) {
        ((uint1 *)a0)[0xfd7] = v1 >> 4;
        return;
      }
      ((uint1 *)a0)[0xfd7] = v1 & 8;
      return;
    }
    if (v1 != 0x52)
      return;
    ((char *)a0)[0xffb] = 1;
    ((char *)a0)[0xffc] = 1;
    ((uint1 *)a0)[0xffd] = a1[1];
    ((uint1 *)a0)[0xffe] = a1[2];
    ((uint1 *)a0)[0xfff] = a1[3] & 0x3f;
    ((uint1 *)a0)[0x1001] = a1[3] >> 6;
    *(uint1 *)((int4)a0 + 0x1000) = a1[4];
    return;
  }
  if (v1 == 0x10) {
    ((char *)a0)[0xf6c] = 1;
    ((char *)a0)[0xf6d] = 1;
    ((uint1 *)a0)[0xf6e] = a1[1] & 3;
    ((char *)a0)[0x1053] = 1;
    ((char *)a0)[0x1054] = 1;
    ((uint1 *)a0)[0x1055] = a1[1] & 3;
    ((uint1 *)a0)[0x1056] = a1[2] >> 7;
    return;
  }
  if (v1 <= 0x10) {
    if (!v1) {
      ((char *)a0)[0xf68] = 1;
      ((char *)a0)[0xf69] = 1;
      ((uint1 *)a0)[0xf6a] = a1[1];
      return;
    }
    return;
  }
  if (v1 == 0x20) {
    ((char *)a0)[0xf70] = 1;
    ((char *)a0)[0xf71] = 1;
    ((uint1 *)a0)[0xf72] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
    v1 = a1[1];
    ((uint1 *)a0)[0xf73] = (uint1)(((uint4)v1 << 0x1e) >> 0x1f);
    v2 = a1[2];
    ((uint1 *)a0)[0xf74] = v2;
    ((char *)a0)[0xf75] = 0;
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
  if (v1 != 0x30)
    return;
  ((char *)a0)[0xf77] = 1;
  ((char *)a0)[0xf78] = 1;
  ((uint1 *)a0)[0xf79] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf7a] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf7e] = a1[1] >> 7;
  ((uint1 *)a0)[0xf7b] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf7c] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  return;
}


// Function: CCanGolfBase::Deal_SelfAdt @ 0x11c702
void CCanGolfBase::Deal_SelfAdt(int4 a0,uint1 *a1) // return-dupe x4
{
  uint1 v1;
  uint4 *v2; // r0
  uint4 v3; // r3
  
  v1 = *a1;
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
  if (0x52 <= v1) { // branch-flip
    if (v1 == 0x80) {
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
    if (0x80 < v1) {
      if (v1 == 0xb0) {
        *(unsigned int *)(a0 + 0x142c) = 1;
        *(unsigned int *)(a0 + 0x1430) = 1;
        *(uint4 *)(a0 + 0x1434) = a1[1] & 1;
        return;
      }
      if (v1 != 0xb1) {
        if (v1 != 0x90)
          return;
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
      *(unsigned int *)(a0 + 0x14ac) = 1;
      *(unsigned int *)(a0 + 0x14b0) = 1;
      *(uint4 *)(a0 + 0x14b4) = (uint4)(a1[1] >> 7);
      return;
    }
    if (v1 != 0x60) {
      if (v1 != 0x70)
        return;
      v2 = (uint4 *)(a0 + 0x13c0);
      *(unsigned int *)(a0 + 0x13c4) = 1;
      *(unsigned int *)(a0 + 0x13c8) = 1;
      *(uint4 *)(a0 + 0x13cc) = a1[1] & 1;
      *(uint4 *)(a0 + 0x13d0) = (a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x13d4) = (a1[1] & 7) >> 2;
      v3 = (uint4)a1[1] << 0x1c;
      goto label_11c92e;
    }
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
      if (v1 != 0x40) {
        if (v1 == 0x50) {
          *(unsigned int *)(a0 + 0x135c) = 1;
          *(unsigned int *)(a0 + 0x1360) = 1;
          *(uint4 *)(a0 + 0x1364) = a1[1] & 1;
          *(uint4 *)(a0 + 0x1368) = (a1[1] & 3) >> 1;
          *(uint4 *)(a0 + 0x136c) = (a1[1] & 7) >> 2;
          *(uint4 *)(a0 + 0x1370) = (a1[1] & 0xf) >> 3;
          *(uint4 *)(a0 + 0x1374) = (a1[1] & 0x1f) >> 4;
          *(uint4 *)(a0 + 0x1378) = (a1[1] & 0x3f) >> 5;
          *(uint4 *)(a0 + 0x137c) = (a1[1] & 0x7f) >> 6;
          *(uint4 *)(a0 + 0x1384) = (uint4)(a1[1] >> 7);
          return;
        }
        if (v1 != 0x31)
          return;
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
label_11c92e:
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
  *v2 = v3;
  return;
}


// Function: CCanGolfBase::Deal_DrivingData @ 0x11c9fa
void CCanGolfBase::Deal_DrivingData(int4 a0,uint1 *a1)
{
  char *v1; // r0
  uint1 v2; // r2
  char v3; // r3
  uint4 v4; // r3
  
  *(char *)(a0 + 0x124c) = 1;
  *(char *)(a0 + 0x124d) = 1;
  v4 = *a1;
  if (0x43 <= v4) { // branch-flip
    if (v4 == 0x60) {
      *(char *)(a0 + 0x1200) = 1;
      *(char *)(a0 + 0x1201) = 1;
      *(uint1 *)(a0 + 0x1202) = a1[1] & 1;
      *(uint2 *)(a0 + 0x1204) = (uint2)a1[2] + (uint2)a1[3] * 0x100;
      return;
    }
    if (v4 <= 0x60) {
      if (3 <= v4 - 0x50)
        return;
      if (v4 != 0x51) { // branch-flip
        if (v4 != 0x52) // branch-flip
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
    if (v4 <= 0x6f)
      return;
    if (0x73 <= v4) {
      if (v4 != 0x80)
        return;
      *(char *)(a0 + 0x1248) = 1;
      *(char *)(a0 + 0x1249) = 1;
      *(uint1 *)(a0 + 0x124a) = a1[1];
      *(uint1 *)(a0 + 0x124b) = a1[2];
      return;
    }
    if (v4 != 0x71) { // branch-flip
      if (v4 != 0x72) // branch-flip
        v1 = (char *)(a0 + 0x1218);
      else {
        v1 = (char *)(a0 + 0x1238);
      }
    }
    else {
      v1 = (char *)(a0 + 0x1228);
    }
    *v1 = 1;
    v1[1] = 1;
    v2 = a1[1] & 1;
  }
  else {
    if (v4 <= 0x3f) {
      if (v4 <= 0x22) {
        if (0x20 <= v4) {
          if (v4 != 0x21) { // branch-flip
            if (v4 != 0x22) // branch-flip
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
        if (v4 == 0x11) {
          *(char *)(a0 + 0x1208) = 1;
          *(char *)(a0 + 0x1209) = 1;
          *(uint2 *)(a0 + 0x120a) = (uint2)a1[2] + (uint2)a1[3] * 0x100;
          *(uint2 *)(a0 + 0x120c) = a1[1] & 1;
          return;
        }
        if (v4 == 0x12) {
          *(char *)(a0 + 0x120e) = 1;
          *(char *)(a0 + 0x120f) = 1;
          *(int2 *)(a0 + 0x1210) = *(int2 *)(a0 + 0x10fa) + *(int2 *)(a0 + 0x120a);
          *(uint2 *)(a0 + 0x1212) = a1[1] & 1;
          return;
        }
        if (v4 != 0x10)
          return;
        *(char *)(a0 + 0x10f8) = 1;
        *(char *)(a0 + 0x10f9) = 1;
        *(uint2 *)(a0 + 0x10fa) = (uint2)a1[2] + (uint2)a1[3] * 0x100;
        *(uint2 *)(a0 + 0x10fc) = a1[1] & 1;
        return;
      }
      if (2 < v4 - 0x30)
        return;
      if (v4 != 0x31) { // branch-flip
        if (v4 != 0x32) // branch-flip
          v1 = (char *)(a0 + 0x1158);
        else {
          v1 = (char *)(a0 + 0x1178);
        }
      }
      else {
        v1 = (char *)(a0 + 0x1168);
      }
      v3 = 1;
      *v1 = 1;
      v1[1] = 1;
      v1[2] = a1[1];
      *(float8 *)&v1[8] = (float8)((uint4)a1[2] + (uint4)a1[3] * 0x100);
      if ((a1[2] == 0xff) && (a1[3] == 0xff))
        v3 = 0;
      goto label_11cbe2;
    }
    if (v4 != 0x41) { // branch-flip
      if (v4 != 0x42) // branch-flip
        v1 = (char *)(a0 + 0x11b8);
      else {
        v1 = (char *)(a0 + 0x11d8);
      }
    }
    else {
      v1 = (char *)(a0 + 0x11c8);
    }
    *v1 = 1;
    v1[1] = 1;
    v2 = a1[1] & 3;
  }
  v3 = 1;
  v1[2] = v2;
  *(float8 *)&v1[8] = (float8)((uint4)a1[2] + (uint4)a1[3] * 0x100);
label_11cbe2:
  v1[3] = v3;
  return;
}


// Function: CCanGolfBase::Deal_CarTip @ 0x11cc10
void CCanGolfBase::Deal_CarTip(int4 a0,uint1 *a1) // return-dupe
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
  if (*(char *)(a0 + 0x1651) != '\b')
    return;
  *(uint1 *)(a0 + 0x105b) = a1[7];
  return;
}


// Function: CCanGolfBase::Deal_CarReports @ 0x11cc68
void CCanGolfBase::Deal_CarReports(int4 a0,uint2 *a1)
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


// Function: CCanGolfBase::Deal_Convconsumers @ 0x11ccbc
void CCanGolfBase::Deal_Convconsumers(int4 a0,uint1 *a1) // return-dupe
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


// Function: CCanGolfBase::Deal_Service @ 0x11ccfe
void CCanGolfBase::Deal_Service(int4 a0,uint1 *a1,uint4 a2) // return-dupe x3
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
label_11cd92:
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
      goto label_11cd92;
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


// Function: CCanGolfBase::Temp2Str @ 0x11cdbc
unsigned int CCanGolfBase::Temp2Str(void *a0,int4 a1,int4 a2) // return-dupe x2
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


// Function: CCanGolfBase::RTemp2Str @ 0x11ce60
unsigned int CCanGolfBase::RTemp2Str(void *a0,int4 a1) // return-dupe x2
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


// Function: CCanGolfBase::Deal_AC @ 0x11cef8
void CCanGolfBase::Deal_AC(void *a0,uint1 *a1)
{
  uint1 v1;
  bool v2;
  unsigned int v3; // r3
  uint1 v4; // r7
  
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
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  v3 = 0xc;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
    v3 = 6;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)
      v3 = 7;
  }
  ((unsigned int *)a0)[0x76] = v3;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  v4 = a1[4] & 1;
  ((uint4 *)a0)[0x79] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 3;
  _ZN12CCanGolfBase8Temp2StrEih(a0,1,v4);
  _ZN12CCanGolfBase8Temp2StrEih(a0,0,v4);
  memset((void *)((int4)a0 + 0x12cc),0,0xb);
  ((char *)a0)[0x12cc] = 1;
  ((char *)a0)[0x12cd] = 1;
  ((uint1 *)a0)[0x12d1] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x12d0] = a1[5] >> 7;
  ((uint1 *)a0)[0x12d6] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1f);
  ((char *)a0)[0x12cf] = (char)((unsigned int *)a0)[0x65];
  ((uint1 *)a0)[0x12ce] = a1[6] & 3;
  ((uint1 *)a0)[0x12d4] = a1[6] >> 6;
  ((uint1 *)a0)[0x12d5] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1e);
  a1[6] = a1[6] & 0xf;
  ((uint4 *)a0)[0x90] = (uint4)a1[7];
  _ZN12CCanGolfBase9RTemp2StrEh(a0,v4);
  ((char *)a0)[0xfec] = 1;
  ((char *)a0)[0xfed] = 1;
  ((uint1 *)a0)[0xff1] = a1[8] >> 7;
  ((uint1 *)a0)[0xff2] = (uint1)(((uint4)a1[8] << 0x19) >> 0x1e);
  v2 = 0;
  if ((memcmp((void *)((int4)a0 + 0x1648),a1,7)) && (memcpy((void *)((int4)a0 + 0x1648),a1,7), v2 = 0, (int4)((uint4)v1 << 0x1b) < 0)) {
    if (((char *)a0)[0x1652]) // branch-flip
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


// Function: CCanGolfBase::DealInfoRzcUser @ 0x11d0d4
void CCanGolfBase::DealInfoRzcUser(void *a0)
{
  char v1;
  
  v1 = ((char *)a0)[0x17f7];
  if (v1) {
    ((char *)a0)[0x17f7] = v1 + '\xff';
    if (v1 == '\x01') {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanGolfBase::DealCarInfo @ 0x11d0f8
void CCanGolfBase::DealCarInfo(void *a0,char *a1) // return-dupe x4
{
  uint1 v1;
  uint1 v2;
  int2 v3;
  int4 v4; // r0
  int4 v5; // r0
  unsigned long long v6;
  
  switch(*a1) {
    case 1:
      goto label_11d120;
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
      v5 = ((int4 *)a0)[0x3bf];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      if (4 <= v5) // branch-flip
        v4 = (uint4)(uint1)a1[1] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      else {
        v4 = 0xffffff;
      }
      ((int4 *)a0)[0x16] = v4;
      v4 = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
      if (v4 != 0xffff && 6 <= v5) // branch-flip
        ((unsigned int *)a0)[0x15] = __aeabi_idiv(v4,10);
      else {
        ((unsigned int *)a0)[0x15] = 0xffffff;
      }
      v4 = (uint4)(uint1)a1[6] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      if (v4 != 0xffffff && 9 <= v5) // branch-flip
        ((unsigned int *)a0)[0x30] = __aeabi_idiv(v4,10);
      else {
        ((unsigned int *)a0)[0x30] = 0xffffff;
      }
      v4 = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
      if (v4 != 0xffffff && 0xc <= v5) {
        ((unsigned int *)a0)[0x31] = __aeabi_idiv(v4,10);
        return;
      }
      ((unsigned int *)a0)[0x31] = 0xffffff;
      return;
    case 6:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x1b] = ((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + 1;
      ((int4 *)a0)[0x2c] = ((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f) + 1;
      ((uint4 *)a0)[0x1f] = (uint1)a1[1] & 1;
      return;
    case 8:
      v6 = _Z16Can_IsAvmCamModev();
      if (!(int4)v6)
        return;
      v6 = _Z13Can_IsCamModev((int4)((uint8)v6 >> 0x20));
      if (1 <= (int4)v6)
        return;
      ((char *)a0)[0x441] = 1;
      ((unsigned int *)a0)[0x112] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
      memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
      v3 = -((int2 *)a0)[0x221];
      ((int2 *)a0)[0x221] = v3;
      if (0x21d <= v3) // branch-flip
        ((unsigned short *)a0)[0x221] = 0x21c;
      else if (v3 <= -0x21d)
        ((unsigned short *)a0)[0x221] = 0xfde4;
      v3 = ((int2 *)a0)[0x221] << 1;
      ((int2 *)a0)[0x221] = v3;
      if (v3 == ((int2 *)a0)[0x222])
        return;
      ((int2 *)a0)[0x222] = v3;
      ((char *)a0)[0x440] = 1;
      return;
    case 10:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (int4)((uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100) >> 2;
      return;
    
  }
label_11d120:
  if (!(a1[1] & 0x18)) {
    if (((char *)a0)[0x17f7])
      return;
    ((char *)a0)[0x17f7] = 10;
    return;
  }
  ((char *)a0)[0x17f7] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v5 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v5;
  v4 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v4;
  if ((v5) && (v4)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanGolfBase::DealEleManageInfo @ 0x11d30a
void CCanGolfBase::DealEleManageInfo(int4 a0,char *a1) // return-dupe
{
  int4 v1;
  
  switch(*a1) {
    case 0:
      *(unsigned int *)(a0 + 0x1588) = 1;
      *(unsigned int *)(a0 + 0x158c) = 1;
      *(uint4 *)(a0 + 0x1590) = (uint1)a1[1] & 1;
      *(unsigned int *)(a0 + 0x15c8) = 1;
      *(unsigned int *)(a0 + 0x15cc) = 1;
      *(uint4 *)(a0 + 0x15d0) = ((uint1)a1[1] & 3) >> 1;
      *(unsigned int *)(a0 + 0x1608) = 1;
      *(unsigned int *)(a0 + 0x160c) = 1;
      *(uint4 *)(a0 + 0x1610) = ((uint1)a1[1] & 7) >> 2;
      return;
    case 1:
      *(unsigned int *)(a0 + 0x1588) = 1;
      *(unsigned int *)(a0 + 0x158c) = 1;
      *(uint4 *)(a0 + 0x1594) = (uint4)(uint1)a1[1];
      *(uint4 *)(a0 + 0x1598) = (uint4)(uint1)a1[2];
      *(uint4 *)(a0 + 0x159c) = (uint4)((uint1)a1[3] >> 7);
      v1 = 0x15c0;
      *(uint4 *)(a0 + 0x15a0) = ((uint1)a1[3] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x15a4) = ((uint1)a1[3] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x15a8) = ((uint1)a1[3] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x15ac) = (uint1)a1[3] & 3;
      *(uint4 *)(a0 + 0x15b0) = (uint4)(uint1)a1[4];
      *(uint4 *)(a0 + 0x15b4) = (uint4)(uint1)a1[5];
      *(uint4 *)(a0 + 0x15b8) = (uint4)(uint1)a1[6];
      *(uint4 *)(a0 + 0x15bc) = (uint4)(uint1)a1[7];
      break;
    case 2:
      *(unsigned int *)(a0 + 0x15c8) = 1;
      *(unsigned int *)(a0 + 0x15cc) = 1;
      *(uint4 *)(a0 + 0x15d4) = (uint4)(uint1)a1[1];
      *(uint4 *)(a0 + 0x15d8) = (uint4)(uint1)a1[2];
      *(uint4 *)(a0 + 0x15dc) = (uint4)((uint1)a1[3] >> 7);
      v1 = 0x1600;
      *(uint4 *)(a0 + 0x15e0) = ((uint1)a1[3] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x15e4) = ((uint1)a1[3] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x15e8) = ((uint1)a1[3] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x15ec) = (uint1)a1[3] & 3;
      *(uint4 *)(a0 + 0x15f0) = (uint4)(uint1)a1[4];
      *(uint4 *)(a0 + 0x15f4) = (uint4)(uint1)a1[5];
      *(uint4 *)(a0 + 0x15f8) = (uint4)(uint1)a1[6];
      *(uint4 *)(a0 + 0x15fc) = (uint4)(uint1)a1[7];
      break;
    case 3:
      *(unsigned int *)(a0 + 0x1608) = 1;
      *(unsigned int *)(a0 + 0x160c) = 1;
      *(uint4 *)(a0 + 0x1614) = (uint4)(uint1)a1[1];
      *(uint4 *)(a0 + 0x1618) = (uint4)(uint1)a1[2];
      *(uint4 *)(a0 + 0x161c) = (uint4)((uint1)a1[3] >> 7);
      *(uint4 *)(a0 + 0x1620) = ((uint1)a1[3] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x1624) = ((uint1)a1[3] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x1628) = ((uint1)a1[3] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x162c) = (uint1)a1[3] & 3;
      *(uint4 *)(a0 + 0x1630) = (uint4)(uint1)a1[4];
      *(uint4 *)(a0 + 0x1634) = (uint4)(uint1)a1[5];
      *(uint4 *)(a0 + 0x1638) = (uint4)(uint1)a1[6];
      *(uint4 *)(a0 + 0x163c) = (uint4)(uint1)a1[7];
      *(uint4 *)(a0 + 0x1640) = (uint4)(uint1)a1[8];
      *(uint4 *)(a0 + 0x1644) = (uint4)(uint1)a1[9];
      return;
    default:
      return;
    
  }
  *(uint4 *)(a0 + v1) = (uint4)(uint1)a1[8];
  ((uint4 *)(a0 + v1))[1] = (uint4)(uint1)a1[9];
  return;
}


// Function: CCanGolfBase::SendHostInfo @ 0x11d454
void CCanGolfBase::SendHostInfo(int4 *a0,unsigned int a1) // return-dupe, ternary x2
{
  undefined3 v1;
  unsigned int v10; // stack - 0x20
  unsigned long long v11;
  uint1 v12; // stack - 0x23
  unsigned int v13; // stack - 0x1c
  unsigned int v2; // r1
  uint1 v3;
  char v4; // r0
  int4 v5; // r0
  int4 v6;
  char *v7;
  uint1 v8; // stack - 0x25
  char v9; // stack - 0x24
  
  v11 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v11 < dat_25b9f4 + 300)
    return;
  v8 = 0;
  dat_25b9f4 = (uint4)v11;
  v8 = _Z10Can_GetVolv((int4)((uint8)v11 >> 0x20));
  if (_Z13Gan_IsVolMutev(v2))
    v8 |= 0x80;
  if (dat_25b9f8 != v8) {
    dat_25b9f8 = v8;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&v8,1);
    _Z5Sleepi(0x32);
  }
  v6 = 0;
  _ZN4CCan9GetBtInfoEv(a0);
  v12 = 0;
  v9 = __aeabi_idiv(a0[0x306] << 2,5);
  v3 = *(uint1 *)&a0[0x2f4];
  if (v3) { // branch-flip
    v12 = 0x10;
    if (2 <= v3) {
      if (v3 != 3) { // branch-flip
        if (v3 == 4) goto label_11d4f6;
        if (v3 == 2) {
          v3 = 1;
          v12 = v3; // crossjump-dupe
        }
      }
      else {
        v3 = 2;
label_11d4f6:
        v12 = v3;
      }
      v12 |= 0x10;
      v6 = strlen((char *)&a0[0x2f6]);
      memset(&dat_25b9f9,0,0x10);
      if (0xb <= v6)
        v6 = 0xb;
      dat_25b9f9 = 3;
      v7 = &dat_25b9fa;
      dat_25b9fa = 1;
      for (v5 = 0; v5 < v6; v5 = v5 + 1) {
        v7 = &v7[1];
        *v7 = ((char *)a0)[v5 + 0xbd8];
      }
    }
  }
  else {
    v6 = 0;
  }
  if (memcmp(&v9,&dat_25ba09,2)) {
    memcpy(&dat_25ba09,&v9,2);
    (**(code **)(*a0 + 0x2c))(a0,0xc5,&v9,2);
    _Z5Sleepi(0x32);
  }
  if (memcmp(&dat_25b9f9,&dat_25ba0b,0xd)) {
    memcpy(&dat_25ba0b,&dat_25b9f9,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0xca,0x25b9f9,v6 + 2);
    _Z5Sleepi(0x32);
  }
  v10 = 0;
  v13 = 0;
  v5 = _Z13Can_GetUIModev();
  v1 = v10._1_3_;
  switch(v5) {
    case 1:
      v10 = CONCAT22(v10._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v10._0_3_ = CONCAT12(v4,(unsigned short)v10);
      v10 = CONCAT13((char)a0[0x32b],(undefined3)v10);
      v13._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8); // return-dupe
      return;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v10 = CONCAT22(v10._2_2_,0x1002);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v10 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v10);
          v13 = CONCAT31(v13._1_3_,(char)((unsigned short *)a0)[0x3e1]);
        }
        if (a0[0x1f1]) {
          v13._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v13);
          v13._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v13);
          v13 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v13);
        }
      }
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
      return;
    case 3:
    case 4:
      v4 = (v5 != 4) ? 8 : 9; // branch-flip
      v10._0_2_ = CONCAT11(0x10,v4);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v10 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v10);
          v13 = CONCAT31(v13._1_3_,(char)((unsigned short *)a0)[0x3e1]);
        }
        if (a0[0x1f1]) {
          v13._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v13);
          v13._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v13);
          v13 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v13);
        }
      }
      if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
        (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
        return;
      }
      v4 = 0xff;
      v10._0_2_ = CONCAT11(v4,(char)v10); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
      return;
    case 5:
      v4 = 0xb;
      break;
    default:
      v4 = 7;
      break;
    case 10:
      v10 = CONCAT31(v1,3);
      v10._0_2_ = (uint2)(uint1)v10; // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
      return;
    case 0x11:
      v10 = (uint4)v1 << 8;
      v10._0_2_ = (uint2)(uint1)v10;
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
      return;
    
  }
  v10 = CONCAT31(v1,v4);
  v4 = 0x30;
  v10._0_2_ = CONCAT11(v4,(char)v10);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
  return;
}


// Function: CCanGolfBase::SendID3 @ 0x11d718
unsigned int CCanGolfBase::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  char v10; // stack - 0xa8
  char v11; // stack - 0xa6
  char v12; // stack - 0xa4
  char v13; // stack - 0xa2
  char v14; // stack - 0xa0
  char v15; // stack - 0x9e
  char v16; // stack - 0x9c
  char v17; // stack - 0x63
  char v18; // stack - 0x62
  char v19; // stack - 0x61
  unsigned int v2; // r1
  char v20; // stack - 0x60
  char v21; // stack - 0x5f
  char v22; // stack - 0x5e
  char v23; // stack - 0x5d
  int4 v24; // stack - 0x1c
  code *v3; // r5
  char v4 [80];
  char v5; // stack - 0xac
  char v6; // stack - 0x64
  int4 v7;
  int4 v8;
  char v9; // stack - 0xaa
  
  v1 = dat_252818;
  v24 = *dat_252818;
  memset(v4,0,0x50);
  memset(&v5,0,0x46);
  memset(&v6,0,0x46);
  memset(v4,0,0x50);
  memset(&v5,0,0x46);
  memset(&v6,0,0x46);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_11d89c;
      v5 = 0x10;
      _Z8ucsncpyhPcPKtj(&v8,a2,10);
      (**(code **)(*a0 + 0x2c))(a0,0x72,&v5,0x14);
      memset(v4,0,0x50);
      memset(&v5,0,0x46);
      memset(&v6,0,0x46);
      _ZN4CCan12GetMediaInfoEv(a0);
      v5 = 0x10;
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
        sprintf(&v6,"%02d:%02d:%02d",(uint4)*(uint1 *)&a0[0x1f2],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
        v9 = v6;
        v10 = v17;
        v11 = v18;
        v12 = v19;
        v13 = v20;
        v14 = v21;
        v15 = v22;
        v16 = v23;
      }
      v2 = 0x73;
      v3 = *(code **)(*a0 + 0x2c);
    }
    else {
      v5 = 0x10;
      _Z8ucsncpyhPcPKtj(&v8,a2,10);
      v2 = 0x71;
      v3 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    v5 = 0x10;
    _ZN4CCan12GetMediaInfoEv(a0);
    if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
      sprintf(&v6,"%03d",(uint4)*(uint2 *)&a0[0x1f0]);
      v9 = v6;
      v10 = v17;
      v11 = v18;
    }
    _Z8ucsncpyhPcPKtj(&v7,a2,10);
    v2 = 0x70;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,&v5,0x14);
label_11d89c:
  if (v24 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanGolfBase::SendID3Info @ 0x11d8bc
unsigned int CCanGolfBase::SendID3Info(int4 *a0)
{
  int4 *v1;
  char v10 [132];
  unsigned long long v11;
  int4 v12; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3;
  uint4 v4; // r0
  int4 v5; // r2
  char v6 [40];
  char v7 [28];
  char v8 [130];
  char v9 [130];
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v3 = 0;
  if (!a0[0x2d1]) goto label_11da6e;
  v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v11 >> 0x20);
  if ((int4)v11 != 4) { // branch-flip
    v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v11 >> 0x20);
    if ((int4)v11 == 9) goto label_11da7a;
    v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v11 >> 0x20);
    if ((int4)v11 == 10) goto label_11da7a;
  }
  else {
label_11da7a:
    v4 = _Z13Can_GetUIModev(v3);
    if (a0[0x5fc] != v4) {
      v5 = 0;
      *(char *)&a0[0x5fa] = 0;
      ((char *)a0)[0x17e9] = 0;
      a0[0x5fc] = v4;
      if (3 <= (uint4)(v4 - 2U)) {
        do {
          v7[v5] = 0x20;
          v5 += 1;
        } while (v5 != 0x19);
        (**(code **)(*a0 + 0x2c))(a0,0x70,v7,0x14);
        _Z5Sleepi(0x14);
        (**(code **)(*a0 + 0x2c))(a0,0x71,v7,0x14);
        _Z5Sleepi(0x14);
        (**(code **)(*a0 + 0x2c))(a0,0x72,v7,0x14);
        _Z5Sleepi(0x14);
        (**(code **)(*a0 + 0x2c))(a0,0x73,v7,0x14);
        _Z5Sleepi(0x14);
      }
    }
    if ((uint4)(v4 - 2U) <= 2) {
      v11 = _ZN4CCan12GetMediaInfoEv(a0);
      v2 = _Z12GetTickCountv((int4)v11,(int4)((uint8)v11 >> 0x20));
      if (a0[0x5fb] + 300U <= v2) {
        a0[0x5fb] = v2;
        memset(v6,0,0x28);
        memset(v8,0,0x186);
        memset(v8,0,0x186);
        (*(code *)a0[0x2d1])(v8);
        if ((((memcmp((void *)((int4)a0 + 0x1662),v8,0x186)) || (*(int2 *)&a0[0x1f0] != ((int2 *)a0)[0xbf5])) || (*(char *)&a0[0x1f2] != ((char *)a0)[0x17f5])) || ((((char *)a0)[0x7c9] != *(char *)&a0[0x5fd] || (((char *)a0)[0x7ca] != ((char *)a0)[0x17f6])))) {
          memcpy((void *)((int4)a0 + 0x1662),v8,0x186);
          ((char *)a0)[0x17e9] = 0;
          *(char *)&a0[0x5fa] = 0;
          ((unsigned short *)a0)[0xbf5] = *(unsigned short *)&a0[0x1f0];
          ((char *)a0)[0x17f5] = *(char *)&a0[0x1f2];
          *(char *)&a0[0x5fd] = ((char *)a0)[0x7c9];
          ((char *)a0)[0x17f6] = ((char *)a0)[0x7ca];
        }
        if (!((char *)a0)[0x17e9]) {
          _ZN12CCanGolfBase7SendID3EhPKt(a0,0,v8);
          _ZN12CCanGolfBase7SendID3EhPKt(a0,1,v9);
          _ZN12CCanGolfBase7SendID3EhPKt(a0,2,v10);
          v3 = 1;
          ((char *)a0)[0x17e9] = 1;
          *(char *)&a0[0x5fa] = *(char *)&a0[0x5fa] + '\x01';
          goto label_11da6e;
        }
      }
    }
  }
  v3 = 0;
label_11da6e:
  if (v12 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanGolfBase::SendCmd @ 0x11daa0
void CCanGolfBase::SendCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanGolfBase::SendCompass @ 0x11e1bc
void CCanGolfBase::SendCompass(int4 *a0,uint4 a1,unsigned int a2) // return-dupe, ternary
{
  uint4 v1;
  char v2; // r2
  uint4 v3; // r3
  uint4 v4; // stack - 0x14
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v4 = a1;
  v6 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x595] + 400U)
    return;
  a0[0x595] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v1 = v4 >> 8;
  v4 &= 0xffffff00;
  v3 = a0[0x200];
  if ((uint4)(v3 - 0x18U) <= 0x139) {
    if (0x2e <= (uint4)(v3 - 0x17U)) { // branch-flip
      if (0x2e <= (uint4)(v3 - 0x44U)) { // branch-flip
        if (0x2e <= (uint4)(v3 - 0x71U)) { // branch-flip
          if (0x2e <= (uint4)(v3 - 0x9eU)) { // branch-flip
            if (0x2e <= (uint4)(v3 - 0xcbU)) { // branch-flip
              v2 = (0x2e <= (uint4)(v3 - 0xf8U)) ? 7 : 6; // branch-flip
            }
            else {
              v2 = 5;
            }
          }
          else {
            v2 = 4;
          }
        }
        else {
          v2 = 3;
        }
      }
      else {
        v2 = 2;
      }
    }
    else {
      v2 = 1;
    }
    v4 = CONCAT31((undefined3)v1,v2);
  }
  v4._0_2_ = CONCAT11((char)v3,(char)v4);
  v4._0_3_ = CONCAT12((char)(v3 >> 8),(unsigned short)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v4,3,v5);
  return;
}


// Function: CCanGolfBase::Task_ParkStatus @ 0x11e270
void CCanGolfBase::Task_ParkStatus(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (!*(char *)(a0 + 0x1660)) {
    *(unsigned int *)(a0 + 0x165c) = 0;
    return;
  }
  *(int4 *)(a0 + 0x165c) = *(int4 *)(a0 + 0x165c) + 1;
  __android_log_print(3,"[lgb]CanNative","m_ParkAssistTick = %d");
  if (*(uint4 *)(a0 + 0x165c) <= 0x14)
    return;
  *(unsigned int *)(a0 + 0x165c) = 0x14;
  _ZN12CCanGolfBase9QueryDataEhh(a0,0x22,0,a3); // tail-call
  return;
}


// Function: CCanGolfBase::QueryService @ 0x11e2b8
void CCanGolfBase::QueryService(int4 a0)
{
  if (!*(char *)(a0 + 0x1265)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,99,0);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12a9)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,99,0x10);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12b9)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,99,0x11);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12b1)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,99,0x20);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x12c1)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,99,0x21);
    _Z5Sleepi(0x32); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBase::QueryConvConsumers @ 0x11e33e
void CCanGolfBase::QueryConvConsumers(int4 a0)
{
  if (!*(char *)(a0 + 0x1251)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,0x62,0);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x1201)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x60);
    _Z5Sleepi(0x32); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBase::QueryVehicleStatus @ 0x11e374
void CCanGolfBase::QueryVehicleStatus(int4 a0)
{
  if (!*(char *)(a0 + 0x1059)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,0x60);
    _Z5Sleepi(0x32);
  }
  if (!*(char *)(a0 + 0x1075)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,0x61); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBase::SendPhoneInfo @ 0x11e3a4
unsigned int CCanGolfBase::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v2; // r0
  unsigned int v3; // r0
  char v4; // r1
  uint1 v5 [4]; // stack - 0xe0
  unsigned short v6; // stack - 0xe4
  char v7; // stack - 0xe2
  unsigned int v8; // stack - 0xdc
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    v6 = 0;
    v7 = 0;
    memset(v5,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v5);
    if (2 <= v5[0]) {
      v2 = __aeabi_idiv(v8,0xe10);
      v6 = CONCAT11(v6._1_1_,v2);
      v2 = __aeabi_idiv(v8,0x3c);
      v6 = CONCAT11(v2,(char)v6);
      __aeabi_idivmod(v8,0x3c);
      v7 = v4;
    }
    (**(code **)(*a0 + 0x2c))(a0,199,&v6,3);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanGolfBase::QuerySetInfo @ 0x11e430
void CCanGolfBase::QuerySetInfo(void *a0,unsigned int a1)
{
  char v1;
  
  switch(a1) { // branch-flip
    default:
      goto label_11e4ba;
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
    case 0x53:
      v1 = ((char *)a0)[0x104d];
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
label_11e4ba:
  _ZN12CCanGolfBase9QueryDataEhh(a0,0x40,a1); // tail-call, return-dupe
  return;
}


// Function: CCanGolfBase::QueryLang @ 0x11e4c2
void CCanGolfBase::QueryLang(void *a0)
{
  if (!((char *)a0)[0xf69]) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,0x40); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBase::QueryDrivingData @ 0x11e4d0
void CCanGolfBase::QueryDrivingData(int4 a0,int4 a1)
{
  char v1;
  unsigned int v2;
  
  if (a1 != 1) { // branch-flip
    if (!a1) {
      if (!*(char *)(a0 + 0x1129)) {
        _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x20);
        _Z5Sleepi(0x32);
      }
      if (!*(char *)(a0 + 0x11b9)) {
        _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x40);
        _Z5Sleepi(0x32);
      }
      if (!*(char *)(a0 + 0x11e9)) {
        _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x50);
        _Z5Sleepi(0x32);
      }
      v2 = 0x30;
      v1 = *(char *)(a0 + 0x1159);
      goto label_11e598;
    }
    if (a1 != 2) goto label_11e5fe;
    if (!*(char *)(a0 + 0x1149)) {
      _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x22);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11d9)) {
      _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x42);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11f9)) {
      _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x52);
      _Z5Sleepi(0x32);
    }
    if (*(char *)(a0 + 0x1179)) goto label_11e5fe;
    v2 = 0x32;
  }
  else {
    if (!*(char *)(a0 + 0x1139)) {
      _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x21);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11c9)) {
      _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x41);
      _Z5Sleepi(0x32);
    }
    if (!*(char *)(a0 + 0x11f1)) {
      _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x51);
      _Z5Sleepi(0x32);
    }
    v2 = 0x31;
    v1 = *(char *)(a0 + 0x1169);
label_11e598:
    if (v1) goto label_11e5fe;
  }
  _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,v2);
  _Z5Sleepi(0x32);
label_11e5fe:
  if (!*(char *)(a0 + 0x10f9)) {
    _ZN12CCanGolfBase9QueryDataEhh(a0,0x50,0x10);
    _Z5Sleepi(0x32); // tail-call
    return;
  }
  return;
}


// Function: CCanGolfBase::Deal_Eps @ 0x11e61e
void CCanGolfBase::Deal_Eps(void *a0,void *a1) // return-dupe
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

