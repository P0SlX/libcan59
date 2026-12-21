// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPsaWc::CarPcSet @ 0x175ad6
void CCanPsaWc::CarPcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x1b,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanPsaWc::AirSet @ 0x175af2
void CCanPsaWc::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3b,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::CarSet1 @ 0x175b04
void CCanPsaWc::CarSet1(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7b,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::LangSet @ 0x175c7a
void CCanPsaWc::LangSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,1,a1);
  return;
}


// Function: CCanPsaWc::UnitSet @ 0x175c8a
void CCanPsaWc::UnitSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xca,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::Pankey @ 0x175c9c
void CCanPsaWc::Pankey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x21,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::AmpSet @ 0x175cae
void CCanPsaWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::CarSet2 @ 0x175b16
void CCanPsaWc::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7d,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::MemTabSet @ 0x175b28
void CCanPsaWc::MemTabSet(int4 *a0,void *a1,int4 a2)
{
  unsigned int *v1;
  int4 *v2;
  uint1 v3; // r3
  int4 v4; // r3
  uint4 v5; // stack - 0x1c
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v2 = dat_252818;
  v7 = *dat_252818;
  v6 = 0;
  if (a2) // branch-flip
    v3 = 0x80;
  else {
    v3 = (uint1)((((uint4 *)a1)[2] & 1) << 7);
  }
  v5 = (uint1)(v3 | (uint1)((((uint4 *)a1)[8] & 1) << 1) | (uint1)((((uint4 *)a1)[7] & 1) << 2) | (uint1)((((uint4 *)a1)[6] & 1) << 3) | (uint1)((((uint4 *)a1)[5] & 1) << 4) | (uint1)((((uint4 *)a1)[4] & 1) << 5) | (uint1)((((uint4 *)a1)[3] & 1) << 6));
  v4 = 0;
  do {
    v4 += 1;
    v1 = &((unsigned int *)a1)[9];
    a1 = &((char *)a1)[4];
    ((char *)&v5)[v4] = (char)*v1;
  } while (v4 != 6);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v5,10);
  if (v7 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPsaWc::CruiseSpeedSet @ 0x175bc8
void CCanPsaWc::CruiseSpeedSet(int4 *a0,void *a1,int4 a2)
{
  unsigned int *v1;
  int4 *v2;
  uint1 v3; // r3
  int4 v4; // r3
  uint4 v5; // stack - 0x1c
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v2 = dat_252818;
  v7 = *dat_252818;
  v6 = 0;
  if (a2) // branch-flip
    v3 = 0x80;
  else {
    v3 = (uint1)((((uint4 *)a1)[2] & 1) << 7);
  }
  v5 = (uint1)(v3 | (uint1)((((uint4 *)a1)[8] & 1) << 1) | (uint1)((((uint4 *)a1)[7] & 1) << 2) | (uint1)((((uint4 *)a1)[6] & 1) << 3) | (uint1)((((uint4 *)a1)[5] & 1) << 4) | (uint1)((((uint4 *)a1)[4] & 1) << 5) | (uint1)((((uint4 *)a1)[3] & 1) << 6));
  v4 = 0;
  do {
    v4 += 1;
    v1 = &((unsigned int *)a1)[9];
    a1 = &((char *)a1)[4];
    ((char *)&v5)[v4] = (char)*v1;
  } while (v4 != 6);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v5,10);
  if (v7 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPsaWc::SportModeSet @ 0x175c68
void CCanPsaWc::SportModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanPsaWc::CCanPsaWc @ 0x1744e4
unsigned int * CCanPsaWc::CCanPsaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24be70;
  _ZN4CCan10SetCanTypeEj(a0,0x94);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x22);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x488] = 0;
  memset(&a0[0x45a],0,0x5c);
  memset((void *)((int4)a0 + 0x1221),0,4);
  memset((void *)((int4)a0 + 0x1225),0,8);
  memset(&a0[0x3c8],0,0x34);
  memset(&a0[0x3d5],0,0x74);
  memset(&a0[0x3f2],0,0x38);
  memset(&a0[0x400],0,0x78);
  memset(&a0[0x41e],0,0x58);
  memset(&a0[0x434],0,0x58);
  memset(&a0[0x44a],0,0x10);
  memset(&a0[0x44e],0,0xc);
  memset(&a0[0x451],0,0xc);
  memset(&a0[0x454],0,0x18);
  memset(&a0[0x471],0,0x1c);
  memset(&a0[0x478],0,0x40);
  a0[0x48c] = 0;
  a0[0x48d] = 0;
  a0[0x48e] = 0;
  a0[0x48f] = 0;
  *(char *)&a0[0x4f3] = 0;
  ((char *)a0)[0x13cd] = 0;
  ((unsigned short *)a0)[0x9e7] = 0;
  a0[0x4f2] = 0;
  a0[0x4f4] = 0;
  return a0;
}


// Function: CCanPsaWc::Start @ 0x175ac6
unsigned int CCanPsaWc::Start(void)
{
  _ZN9CCanPsaWc7CarTypeEv();
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanPsaWc::DealPKey_Ds5_HiVer @ 0x175cc0
void CCanPsaWc::DealPKey_Ds5_HiVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_175d7e;
      case 6:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      case 7:
        v1 = 0x1003e;
        break;
      case 9:
        v1 = 0x10000;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x10044;
        break;
      case 0x18:
        v1 = 0x10043;
        break;
      case 0x19:
        v1 = 0x10049;
        break;
      case 0x1a:
        v1 = 0x10048;
        break;
      case 0x2a:
        v1 = 0x10039;
        break;
      case 0x2c:
        v1 = 0x10005;
        break;
      case 0x2d:
        v1 = 0x1001b;
        break;
      case 0x2e:
        v1 = 0x10034;
        break;
      case 0x2f:
        v1 = 0x1003f;
        break;
      case 0x40:
        v1 = 0x10054;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_175d7e:
  return;
}


// Function: CCanPsaWc::DealPKey_Ds5_LoVer @ 0x175dd0
void CCanPsaWc::DealPKey_Ds5_LoVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1;
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_175e8e;
      case 6:
        v1 = 0x10023;
        break;
      case 7:
        v1 = 0x10034;
        break;
      case 9:
        v1 = 0x10000;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x2a:
        v1 = 0x1002c;
        break;
      case 0x2c:
        v1 = 0x10005;
        break;
      case 0x2d:
        v1 = 0x10055;
        break;
      case 0x2e:
        v1 = 0x1001b;
        break;
      case 0x2f:
        v1 = 0x10047;
        break;
      case 0x40:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_175e8e:
  return;
}


// Function: CCanPsaWc::DealPKey_Ds5Ls_HiVer @ 0x175ee0
void CCanPsaWc::DealPKey_Ds5Ls_HiVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_175f9e;
      case 6:
        v1 = 0x10048;
        break;
      case 7:
        v1 = 0x10039;
        break;
      case 9:
        v1 = 0x10054;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x1003e;
        break;
      case 0x18:
        v1 = 0x1003f;
        break;
      case 0x19:
        v1 = 0x10043;
        break;
      case 0x1a:
        v1 = 0x10044;
        break;
      case 0x2a:
        v1 = 0x10005;
        break;
      case 0x2c:
        v1 = 0x10000;
        break;
      case 0x2d:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      case 0x2e:
        v1 = 0x10034;
        break;
      case 0x2f:
        v1 = 0x10049;
        break;
      case 0x40:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_175f9e:
  return;
}


// Function: CCanPsaWc::DealPKey_Ds5Ls_LoVer @ 0x175ff0
void CCanPsaWc::DealPKey_Ds5Ls_LoVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1;
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_1760ae;
      case 6:
        v1 = 0x10023;
        break;
      case 7:
        v1 = 0x10047;
        break;
      case 9:
        v1 = 0x10000;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x2a:
        v1 = 0x1002c;
        break;
      case 0x2c:
        v1 = 0x10005;
        break;
      case 0x2d:
        v1 = 0x10055;
        break;
      case 0x2e:
        v1 = 0x1001b;
        break;
      case 0x2f:
        v1 = 0x10034;
        break;
      case 0x40:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_1760ae:
  return;
}


// Function: CCanPsaWc::DealPKey_Ds4_HiVer @ 0x176100
void CCanPsaWc::DealPKey_Ds4_HiVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_1761bc;
      case 6:
        v1 = 0x10023;
        break;
      case 7:
        v1 = 0x10055;
        break;
      case 9:
        v1 = 0x10035;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x2a:
        v1 = 0x1002c;
        break;
      case 0x2c:
        v1 = 0x10047;
        break;
      case 0x2d:
        v1 = 0x10003;
        break;
      case 0x2e:
        v1 = 0x1001b;
        break;
      case 0x2f:
        v1 = 0x10016;
        break;
      case 0x40:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_1761bc:
  return;
}


// Function: CCanPsaWc::DealPKey_Ds4_LoVer @ 0x176214
void CCanPsaWc::DealPKey_Ds4_LoVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_1762d0;
      case 6:
        v1 = 0x10023;
        break;
      case 7:
        v1 = 0x10047;
        break;
      case 9:
        v1 = 0x1001c;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x2a:
        v1 = 0x1002c;
        break;
      case 0x2c:
        v1 = 0x10005;
        break;
      case 0x2d:
        v1 = 0x10055;
        break;
      case 0x2e:
        v1 = 0x1001b;
        break;
      case 0x2f:
        v1 = 0x10034;
        break;
      case 0x40:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_1762d0:
  return;
}


// Function: CCanPsaWc::DealPKey_4008_2014 @ 0x176328
void CCanPsaWc::DealPKey_4008_2014(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    if (a1 != 1) { // branch-flip
      if (a1 != 0x11)
        return;
      v1 = 0x10019;
    }
    else {
      v1 = 0x10014;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanPsaWc::DealPKey_508_HiVer @ 0x176360
void CCanPsaWc::DealPKey_508_HiVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
      case 0x32:
        v1 = 0x10014;
        break;
      default:
        goto label_176428;
      case 7:
        v1 = 0x10039;
        break;
      case 8:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10057;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x16:
        v1 = 0x10034;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x24:
        v1 = 0x1002c;
        break;
      case 0x25:
        v1 = 0x10023;
        break;
      case 0x27:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      case 0x28:
        v1 = 0x1001c;
        break;
      case 0x29:
      case 0x33:
        v1 = 0x1001b;
        break;
      case 0x2a:
        v1 = 0x10016;
        break;
      case 0x2b:
        v1 = 0x10003;
        break;
      case 0x2d:
        v1 = 0x10004;
        break;
      case 0x2e:
        v1 = 0x10035;
        break;
      case 0x2f:
        v1 = 0x1002d;
        break;
      case 0x31:
        v1 = 0x10055;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_176428:
  return;
}


// Function: CCanPsaWc::DealPKey_508_LoVer @ 0x176498
void CCanPsaWc::DealPKey_508_LoVer(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_17653e;
      case 7:
        v1 = 0x10034;
        break;
      case 8:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10057;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x16:
        v1 = 0x10047;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x24:
        v1 = 0x1002c;
        break;
      case 0x25:
        v1 = 0x10023;
        break;
      case 0x27:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      case 0x28:
        v1 = 0x1001c;
        break;
      case 0x29:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_17653e:
  return;
}


// Function: CCanPsaWc::DealPKey_C4l @ 0x176594
void CCanPsaWc::DealPKey_C4l(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_176646;
      case 6:
        v1 = 0x10023;
        break;
      case 7:
        v1 = 0x10047;
        break;
      case 9:
        v1 = 0x10000;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x11:
        v1 = 0x10019;
        break;
      case 0x17:
        v1 = 0x10043;
        break;
      case 0x18:
        v1 = 0x10044;
        break;
      case 0x19:
        v1 = 0x1003f;
        break;
      case 0x1a:
        v1 = 0x1003e;
        break;
      case 0x27:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      case 0x2a:
        v1 = 0x1002c;
        break;
      case 0x2b:
        v1 = 0x10003;
        break;
      case 0x2c:
        v1 = 0x10005;
        break;
      case 0x2d:
        v1 = 0x10055;
        break;
      case 0x2e:
        v1 = 0x1001b;
        break;
      case 0x2f:
        v1 = 0x10034;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_176646:
  return;
}


// Function: CCanPsaWc::DealPKey_4008_HiVer @ 0x17669c
void CCanPsaWc::DealPKey_4008_HiVer(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    if (a1 != 0x2b) { // branch-flip
      if (0x2c <= a1) { // branch-flip
        if (a1 != 0x2d) { // branch-flip
          if (0x2d <= a1) { // branch-flip
            if (a1 != 0x2e) { // branch-flip
              if (a1 != 0x33)
                return;
              v1 = 0x1001b;
            }
            else {
              v1 = 0x10035;
            }
          }
          else {
            v1 = 0x10047;
          }
        }
        else {
          v1 = 0x10055;
        }
      }
      else {
        if (a1 == 0x28) {
          _ZN4CCan8HandleACEv(a0); // tail-call
          return;
        }
        if (a1 != 0x29) { // branch-flip
          if (a1 != 1)
            return;
          v1 = 0x10014;
        }
        else {
          v1 = 0x1001c;
        }
      }
    }
    else {
      v1 = 0x10003;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanPsaWc::DealPKey_508_WithAmp @ 0x176720
void CCanPsaWc::DealPKey_508_WithAmp(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_1767c6;
      case 6:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      case 7:
        v1 = 0x1003e;
        break;
      case 9:
        v1 = 0x10000;
        break;
      case 10:
        v1 = 0x10007;
        break;
      case 0xb:
        v1 = 0x10008;
        break;
      case 0xc:
        v1 = 0x10009;
        break;
      case 0xd:
        v1 = 0x1000a;
        break;
      case 0xe:
        v1 = 0x1000b;
        break;
      case 0xf:
        v1 = 0x1000c;
        break;
      case 0x17:
        v1 = 0x10044;
        break;
      case 0x18:
        v1 = 0x10043;
        break;
      case 0x19:
        v1 = 0x10049;
        break;
      case 0x1a:
        v1 = 0x10048;
        break;
      case 0x28:
        v1 = 0x10039;
        break;
      case 0x2c:
        v1 = 0x10005;
        break;
      case 0x2d:
        v1 = 0x1001b;
        break;
      case 0x2e:
        v1 = 0x10034;
        break;
      case 0x2f:
        v1 = 0x1003f;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_1767c6:
  return;
}


// Function: CCanPsaWc::DealPKey_TyC5 @ 0x176810
void CCanPsaWc::DealPKey_TyC5(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c != a2) && (dat_25bd6c = a2, a2 == 1)) {
    if (a1 != 0x2c) { // branch-flip
      if (0x2d <= a1) { // branch-flip
        if (a1 != 0x2e) { // branch-flip
          if (0x2e <= a1) { // branch-flip
            if (a1 != 0x33)
              return;
            v1 = 0x1001b;
          }
          else {
            v1 = 0x10057;
          }
        }
        else {
          v1 = 0x10035;
        }
      }
      else {
        if (a1 == 0x28) {
          _ZN4CCan8HandleACEv(a0); // tail-call
          return;
        }
        if (a1 != 0x2b) { // branch-flip
          if (a1 != 1)
            return;
          v1 = 0x10014;
        }
        else {
          v1 = 0x10003;
        }
      }
    }
    else {
      v1 = 0x10047;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanPsaWc::DealPKey_407_2006 @ 0x176888
void CCanPsaWc::DealPKey_407_2006(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if ((dat_25bd6c == a2) || (dat_25bd6c = a2, a2 != 1)) {
label_176914:
    return;
  }
  switch(a1) { // branch-flip
    default:
      goto label_176914;
    case 7:
      v1 = 0x10039;
      break;
    case 0x17:
      v1 = 0x10043;
      break;
    case 0x18:
      v1 = 0x10044;
      break;
    case 0x19:
      v1 = 0x1003f;
      break;
    case 0x1a:
      v1 = 0x1003e;
      break;
    case 0x24:
      v1 = 0x1002c;
      break;
    case 0x25:
      v1 = 0x10023;
      break;
    case 0x28:
      v1 = 0xd9;
      _ZN4CCan7GotoWinEi(a0,v1); // return-dupe, tail-call
      return;
    case 0x2b:
      v1 = 0x10003;
      break;
    case 0x2e:
      v1 = 0x10035;
      break;
    case 0x31:
      v1 = 0x10055;
      break;
    case 0x40:
      v1 = 0xb0;
      _ZN4CCan7GotoWinEi(a0,v1);
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanPsaWc::Stop @ 0x1744ae
unsigned int CCanPsaWc::Stop(void)
{
  return 0;
}


// Function: CCanPsaWc::~CCanPsaWc @ 0x1744b4
unsigned int * CCanPsaWc::~CCanPsaWc(unsigned int *a0)
{
  *a0 = 0x24be70;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanPsaWc::~CCanPsaWc @ 0x1744d0
unsigned int CCanPsaWc::~CCanPsaWc(unsigned int a0)
{
  _ZN9CCanPsaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPsaWc::DealBaseInfo @ 0x174610
void CCanPsaWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  char v2;
  uint4 v3; // r0
  int4 v4; // r1
  unsigned int v5; // r1
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v1 = ((char *)a1)[2];
  if (0x40 <= (uint1)(v1 - 1)) // branch-flip
    v4 = 0;
  else {
    v4 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x242e0c);
  }
  v3 = ((uint1 *)a1)[3];
  if ((dat_25bd68 != v3) && (dat_25bd68 = v3, v3 == 1)) {
    if (v1 != '\x14') { // branch-flip
      if (v1 != '\x15') { // branch-flip
        if (v1 != '\x16') {
          if (v4) {
            v8 = _ZN4CCan15HandleKeyDirectEi(a0);
            v4 = (int4)((uint8)v8 >> 0x20);
            v3 = (uint4)v8;
          }
          goto label_174668;
        }
        v5 = 0xb0;
      }
      else {
        v5 = 0xc0;
      }
    }
    else {
      v5 = 0xc3;
    }
    v8 = _ZN4CCan7GotoWinEi(a0,v5);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
  }
label_174668:
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v2 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v2;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1746aa;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1746aa:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPsaWc::DealDoorInfo @ 0x1746d4
void CCanPsaWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (*(uint1 *)((int4)a0 + 0x1220) != v1) {
    *(uint1 *)((int4)a0 + 0x1220) = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanPsaWc::DealPage @ 0x17472a
void CCanPsaWc::DealPage(int4 a0,char *a1,int4 a2)
{
  a0 = a2 * 0x14 + a0;
  *(unsigned int *)(a0 + 0x1168) = 1;
  *(unsigned int *)(a0 + 0x116c) = 1;
  *(uint4 *)(a0 + 0x1170) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)(a0 + 0x1174) = (uint4)CONCAT11(a1[2],a1[3]);
  *(uint4 *)(a0 + 0x1178) = (uint4)CONCAT11(a1[4],a1[5]);
  return;
}


// Function: CCanPsaWc::DealPanKey @ 0x17475a
void CCanPsaWc::DealPanKey(unsigned int a0,unsigned int a1,char a2) // return-dupe
{
  switch(_ZNK4CCan13GetCanSubTypeEv(a0)) {
    case 2:
      _ZN9CCanPsaWc12DealPKey_C4lEhh(a0,a1,(uint1)a2); // tail-call
      return;
    default:
      return;
    case 8:
      _ZN9CCanPsaWc18DealPKey_508_LoVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 9:
      _ZN9CCanPsaWc18DealPKey_508_HiVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0xb:
      _ZN9CCanPsaWc18DealPKey_Ds5_LoVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0xc:
      _ZN9CCanPsaWc18DealPKey_Ds5_HiVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0xd:
    case 0x18:
      _ZN9CCanPsaWc20DealPKey_Ds5Ls_LoVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0xe:
    case 0x19:
      _ZN9CCanPsaWc20DealPKey_Ds5Ls_HiVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x10:
      _ZN9CCanPsaWc18DealPKey_Ds4_LoVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x11:
      _ZN9CCanPsaWc18DealPKey_Ds4_HiVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x12:
      _ZN9CCanPsaWc18DealPKey_4008_2014Ehh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x16:
      _ZN9CCanPsaWc19DealPKey_4008_HiVerEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x17:
      _ZN9CCanPsaWc20DealPKey_508_WithAmpEhh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x1d:
      _ZN9CCanPsaWc13DealPKey_TyC5Ehh(a0,a1,(uint1)a2); // tail-call
      return;
    case 0x1f:
      _ZN9CCanPsaWc17DealPKey_407_2006Ehh(a0,a1,(uint1)a2); // tail-call
      return;
    
  }
}


// Function: CCanPsaWc::DealEcdKey @ 0x174878
void CCanPsaWc::DealEcdKey(int4 a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  switch(a1) {
    case 1:
      goto label_17488c;
    case 2:
      v3 = *(char *)(a0 + 0x1222);
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1748c4;
        v2 = 0x10043;
      }
      else {
        v2 = 0x10044;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1748c4:
      *(char *)(a0 + 0x1222) = v1;
      return;
    case 3:
      v3 = *(char *)(a0 + 0x1223);
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1748e2;
        v2 = 0x10049;
      }
      else {
        v2 = 0x10048;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1748e2:
      *(char *)(a0 + 0x1223) = v1;
      return;
    case 4:
      v3 = *(char *)(a0 + 0x1224);
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_174900;
        v2 = 0x10049;
      }
      else {
        v2 = 0x10048;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_174900:
      *(char *)(a0 + 0x1224) = v1;
      return;
    case 5:
      v3 = *(char *)(a0 + 0x1225);
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_17491e;
        v2 = 0x10049;
      }
      else {
        v2 = 0x10048;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_17491e:
      *(char *)(a0 + 0x1225) = v1;
      return;
    default:
      return;
    
  }
label_17488c:
  v3 = *(char *)(a0 + 0x1221);
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_1748a6;
    v2 = 0x10002;
  }
  else {
    v2 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1748a6:
  *(char *)(a0 + 0x1221) = v1;
  return;
}


// Function: CCanPsaWc::CalcRadar @ 0x174938
char CCanPsaWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 6) {
    v1 = __aeabi_idiv(a1 * 10,6,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanPsaWc::DealRadar @ 0x174956
void CCanPsaWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN9CCanPsaWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPsaWc::DealCarSet1Adt @ 0x174a04
void CCanPsaWc::DealCarSet1Adt(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cd] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d4] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanPsaWc::DealCarSet2Adt @ 0x174a7a
void CCanPsaWc::DealCarSet2Adt(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d8] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3da] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3db] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3dc] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3dd] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3de] = *a1 & 1;
  ((uint4 *)a0)[0x3df] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3e0] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e1] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e5] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3e6] = a1[1] & 1;
  ((uint4 *)a0)[999] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[1000] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e9] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ea] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3eb] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ec] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3ed] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3ee] = a1[2] & 1;
  ((uint4 *)a0)[0x3ef] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3f0] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f1] = (a1[3] & 0x3f) >> 5;
  return;
}


// Function: CCanPsaWc::DealCarSet1 @ 0x174b8c
void CCanPsaWc::DealCarSet1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f2] = 1;
  ((unsigned int *)a0)[0x3f3] = 1;
  ((uint4 *)a0)[0x3f4] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3f5] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f6] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f7] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3f8] = *a1 & 7;
  ((uint4 *)a0)[0x3f9] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3fa] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fb] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fc] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fd] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3ff] = a1[1] & 3;
  return;
}


// Function: CCanPsaWc::DealCarSet2 @ 0x174c0c
void CCanPsaWc::DealCarSet2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1000) = 1;
  *(unsigned int *)(a0 + 0x1004) = 1;
  *(uint4 *)(a0 + 0x1008) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x100c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1010) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1014) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1018) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x101c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1020) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1024) = *a1 & 1;
  *(uint4 *)(a0 + 0x1028) = (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x102c) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1030) = (a1[1] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x1034) = (a1[1] & 7) >> 1;
  *(uint4 *)(a0 + 0x1038) = (uint4)(a1[2] >> 6);
  *(uint4 *)(a0 + 0x103c) = (a1[2] & 0x3f) >> 2;
  *(uint4 *)(a0 + 0x1040) = (a1[2] & 3) >> 1;
  *(uint4 *)(a0 + 0x1044) = a1[2] & 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x1d)
    *(uint4 *)(a0 + 0x1024) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x1048) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x104c) = (a1[3] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1050) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1054) = (a1[3] & 7) >> 2;
  *(uint4 *)(a0 + 0x1058) = (a1[3] & 3) >> 1;
  *(uint4 *)(a0 + 0x105c) = a1[3] & 1;
  *(uint4 *)(a0 + 0x1064) = (a1[4] & 0x3f) >> 3;
  *(uint4 *)(a0 + 0x106c) = a1[4] & 7;
  *(uint4 *)(a0 + 0x1068) = (uint4)(a1[5] >> 6);
  *(uint4 *)(a0 + 0x1070) = (a1[5] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1074) = (a1[5] & 0xf) >> 3;
  return;
}


// Function: CCanPsaWc::DealMemTab @ 0x174d08
void CCanPsaWc::DealMemTab(int4 a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  int4 v3; // r4
  
  *(unsigned int *)(a0 + 0x1078) = 1;
  *(unsigned int *)(a0 + 0x107c) = 1;
  *(uint4 *)(a0 + 0x1080) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1098) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1094) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1090) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x108c) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1088) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1084) = (*a1 & 0x7f) >> 6;
  v2 = 0;
  v1 = a1;
  do {
    v3 = a0 + v2;
    v1 = &v1[1];
    v2 += 4;
    *(uint4 *)(v3 + 0x109c) = (uint4)*v1;
  } while (v2 != 0x18);
  *(uint4 *)(a0 + 0x10cc) = (a1[9] & 3) >> 1;
  *(uint4 *)(a0 + 0x10c8) = (a1[9] & 7) >> 2;
  *(uint4 *)(a0 + 0x10c4) = (a1[9] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10c0) = (a1[9] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10bc) = (a1[9] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10b8) = (a1[9] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10b4) = (uint4)(a1[9] >> 7);
  return;
}


// Function: CCanPsaWc::DealCruiseLimit @ 0x174da4
void CCanPsaWc::DealCruiseLimit(int4 a0,uint1 *a1)
{
  int4 v1; // r1
  uint1 *v2;
  int4 v3; // r3
  
  memset((void *)(a0 + 0x10d0),0,0x58);
  *(unsigned int *)(a0 + 0x10d0) = 1;
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(uint4 *)(a0 + 0x10d8) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10f0) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x10ec) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x10e8) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10e4) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10e0) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10dc) = (*a1 & 0x7f) >> 6;
  v3 = 0;
  v2 = a1;
  do {
    v1 = a0 + v3;
    v2 = &v2[1];
    v3 += 4;
    *(uint4 *)(v1 + 0x10f4) = (uint4)*v2;
  } while (v3 != 0x18);
  *(uint4 *)(a0 + 0x1124) = (a1[9] & 3) >> 1;
  *(uint4 *)(a0 + 0x1120) = (a1[9] & 7) >> 2;
  *(uint4 *)(a0 + 0x111c) = (a1[9] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1118) = (a1[9] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1114) = (a1[9] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1110) = (a1[9] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x110c) = (uint4)(a1[9] >> 7);
  return;
}


// Function: CCanPsaWc::DealSportMode @ 0x174e50
void CCanPsaWc::DealSportMode(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1128) = 1;
  *(unsigned int *)(a0 + 0x112c) = 1;
  *(uint4 *)(a0 + 0x1130) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1134) = (uint4)(a1[1] >> 7);
  return;
}


// Function: CCanPsaWc::DealLang @ 0x174e68
void CCanPsaWc::DealLang(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1138) = 1;
  *(unsigned int *)(a0 + 0x113c) = 1;
  *(uint4 *)(a0 + 0x1140) = (uint4)*a1;
  return;
}


// Function: CCanPsaWc::DealWarnInfo @ 0x174e7c
void CCanPsaWc::DealWarnInfo(int4 a0,char *a1)
{
  *(unsigned int *)(a0 + 0x1144) = 1;
  *(unsigned int *)(a0 + 0x1148) = 1;
  *(uint4 *)(a0 + 0x114c) = (uint4)CONCAT11(*a1,a1[1]);
  return;
}


// Function: CCanPsaWc::DealUnitInfo @ 0x174e92
void CCanPsaWc::DealUnitInfo(int4 a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r2
  
  *(unsigned int *)(a0 + 0x1150) = 1;
  *(unsigned int *)(a0 + 0x1154) = 1;
  *(uint4 *)(a0 + 0x1158) = (*a1 & 0x3f) >> 5;
  v2 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  *(int4 *)(a0 + 0x1160) = v2;
  *(uint4 *)(a0 + 0x115c) = (a1[1] & 0x3f) >> 5;
  v1 = (a1[1] & 7) >> 1;
  *(uint4 *)(a0 + 0x1164) = v1;
  if (!v2)
    return;
  *(int4 *)(a0 + 0x11a4) = v2;
  *(int4 *)(a0 + 0x11a8) = v2;
  *(uint4 *)(a0 + 0x11ac) = v1;
  return;
}


// Function: CCanPsaWc::Temp2Str @ 0x174ed0
unsigned int CCanPsaWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        if ((uint4)(v3 - 0x28U) <= 0xc) {
          v4 = (float8)(int8)v3 * 0.5;
          sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
          return 0;
        }
        sprintf(v1,"%d℃",(int4)(int8)((float8)(int8)v3 * 0.5),a3);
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


// Function: CCanPsaWc::DealAC @ 0x174f5c
void CCanPsaWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[0xb];
  ((int4 *)a0)[0x116] = (uint4)v1 * 5 - 400;
  if (0x4e3 <= (uint4)v1 * 5)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (a1[1] & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x85] = a1[3] & 3;
  v1 = a1[4] & 0xf;
  if (v1 != 3) { // branch-flip
    if (v1 == 5) {
label_175066:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_17506a;
    }
    if (v1 != 6) { // branch-flip
      if (v1 != 0xb) { // branch-flip
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_17506a;
        }
        if (v1 == 0xd) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_175058;
        }
        if (v1 == 0xe) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_175066;
        }
      }
      else {
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
label_175058:
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  else {
label_17506a:
    ((unsigned int *)a0)[0x74] = 1;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1f) goto label_1750c0;
  ((unsigned int *)a0)[0x99] = 1;
  v1 = a1[4] >> 4;
  if (v1 != 3) {
    if (v1 != 5) {
      if (v1 != 6) {
        if (v1 == 0xb) {
          ((unsigned int *)a0)[0x9e] = 1;
          goto label_1750c0;
        }
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x9e] = 1;
          goto label_1750bc;
        }
        if (v1 != 0xd) {
          if (v1 != 0xe) goto label_1750c0;
          ((unsigned int *)a0)[0x9e] = 1;
          goto label_1750b8;
        }
        ((unsigned int *)a0)[0x9e] = 1;
      }
      ((unsigned int *)a0)[0x97] = 1;
      goto label_1750c0;
    }
label_1750b8:
    ((unsigned int *)a0)[0x97] = 1;
  }
label_1750bc:
  ((unsigned int *)a0)[0x98] = 1;
label_1750c0:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = (uint4)v1;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN9CCanPsaWc8Temp2StrEi(a0,0);
  _ZN9CCanPsaWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x1225),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1225),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanPsaWc::DealVer @ 0x17511c
void CCanPsaWc::DealVer(void *a0,char *a1)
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


// Function: CCanPsaWc::DealDevInfo @ 0x175154
void CCanPsaWc::DealDevInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x471] = 1;
  ((unsigned int *)a0)[0x472] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x473] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x474] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x475] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x476] = (uint4)a1[1];
  ((uint4 *)a0)[0x477] = (uint4)a1[2];
  return;
}


// Function: CCanPsaWc::DealDiscInfo @ 0x175182
void CCanPsaWc::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x478] = 1;
  ((unsigned int *)a0)[0x479] = 1;
  ((uint4 *)a0)[0x47a] = *a1 & 0xf;
  ((uint4 *)a0)[0x47b] = (uint4)a1[1];
  ((uint4 *)a0)[0x47c] = (uint4)a1[2];
  ((int4 *)a0)[0x47d] = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x47e] = (uint4)a1[5];
  ((uint4 *)a0)[0x47f] = (uint4)a1[6];
  ((uint1 **)a0)[0x246] = &a1[7];
  ((uint4 *)a0)[0x480] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x481] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x482] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x483] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x484] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x485] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x486] = (uint4)a1[8];
  ((int4 *)a0)[0x487] = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  return;
}


// Function: CCanPsaWc::HandleCanCmd @ 0x1751fc
unsigned int CCanPsaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x71) { // branch-flip
    if (0x72 <= v1) { // branch-flip
      if (v1 != 0x85) { // branch-flip
        if (0x86 <= v1) { // branch-flip
          if (v1 != 0x97) { // branch-flip
            if (0x98 <= v1) { // branch-flip
              if (v1 != 0xc1) { // branch-flip
                if (v1 == 0xf0)
                  _ZN9CCanPsaWc7DealVerEPh(a0,v2,0xf0);
              }
              else {
                _ZN9CCanPsaWc12DealUnitInfoEPh(a0,v2);
              }
            }
            else if (v1 != 0x93) { // branch-flip
              if (v1 == 0x94)
                _ZN9CCanPsaWc8DealLangEPh(a0,v2);
            }
            else {
              _ZN9CCanPsaWc11DealDevInfoEPh(a0,v2);
            }
          }
          else {
            _ZN9CCanPsaWc12DealDiscInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x79) { // branch-flip
          if (0x7a <= v1) { // branch-flip
            if (v1 != 0x81) { // branch-flip
              if (v1 == 0x82)
                _ZN9CCanPsaWc15DealCruiseLimitEPh(a0,v2);
            }
            else {
              _ZN9CCanPsaWc10DealMemTabEPh(a0,v2);
            }
          }
          else if (v1 != 0x72) { // branch-flip
            if (v1 == 0x76)
              _ZN9CCanPsaWc11DealCarSet1EPh(a0,v2);
          }
          else {
            _ZN9CCanPsaWc14DealCarSet2AdtEPh(a0,v2);
          }
        }
        else {
          _ZN9CCanPsaWc11DealCarSet2EPh(a0,v2);
        }
      }
      else {
        _ZN9CCanPsaWc13DealSportModeEPh(a0,v2);
      }
    }
    else {
      if (v1 != 0x15) { // branch-flip
        if (0x15 < v1) {
          if (v1 == 0x31) {
            _ZN9CCanPsaWc6DealACEPh(a0,v2,0x31);
            return 1;
          }
          if (0x31 < v1) {
            if (v1 == 0x41) {
              _ZN9CCanPsaWc9DealRadarEPh(a0,v2,0x41);
              return 1;
            }
            if (v1 != 0x42)
              return 1;
            _ZN9CCanPsaWc12DealWarnInfoEPh(a0,v2);
            return 1;
          }
          if (v1 == 0x21) {
            _ZN9CCanPsaWc10DealPanKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
            return 1;
          }
          if (v1 != 0x22)
            return 1;
          _ZN9CCanPsaWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          return 1;
        }
        if (v1 == 0x12) {
          _ZN9CCanPsaWc12DealDoorInfoEPh(a0,v2);
          return 1;
        }
        if (v1 <= 0x12) {
          if (v1 != 0x11)
            return 1;
          _ZN9CCanPsaWc12DealBaseInfoEPh(a0,v2);
          return 1;
        }
        if (v1 != 0x13) { // branch-flip
          if (v1 != 0x14)
            return 1;
          v3 = 1;
        }
        else {
          v3 = 0;
        }
      }
      else {
        v3 = 2;
      }
      _ZN9CCanPsaWc8DealPageEPhh(a0,v2,v3);
    }
  }
  else {
    _ZN9CCanPsaWc14DealCarSet1AdtEPh(a0,v2,a1,0x71,a3);
  }
  return 1;
}


// Function: CCanPsaWc::SendSrcInfo @ 0x175310
unsigned int CCanPsaWc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  uint1 v10 [204]; // stack - 0xe8
  unsigned long long v11;
  char v12; // stack - 0xf7
  char v13; // stack - 0xf6
  char v14; // stack - 0xf5
  char v15; // stack - 0xf4
  char v16; // stack - 0xf3
  char v17; // stack - 0xf2
  char v18; // stack - 0xf1
  char v19; // stack - 0xf0
  uint4 v2; // r0
  char v20; // stack - 0xef
  char v21; // stack - 0xee
  char v22; // stack - 0xed
  char v23; // stack - 0xec
  int4 v24; // stack - 0x1c
  int4 v3; // r0
  unsigned int v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r3
  code *v7; // r5
  uint1 v8 [8];
  uint1 v9; // stack - 0xf8
  
  v1 = dat_252818;
  v24 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x48e] + 800U) {
    v5 = 0;
    goto label_17552e;
  }
  a0[0x48e] = v2;
  memset(&v9,0,0xf);
  v9 = 0xc0;
  v11 = _Z13Can_IsVolShowv();
  if ((int4)v11)
    v9 |= 0x20;
  v3 = _Z13Can_GetUIModev((int4)((uint8)v11 >> 0x20));
  if ((v3 != 1) && (v3 != 2)) {
    if (2 <= (uint4)(v3 - 3U)) { // branch-flip
      v12 = 8;
      if ((v3 != 10) && (v12 = 3, v3 == 9)) goto label_17537c;
    }
    else {
      v12 = 6;
    }
  }
  else {
label_17537c:
    v12 = (char)v3;
  }
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  if (2 <= v10[0])
    v12 = 7;
  v11 = _Z13Gan_IsVolMutev(v4);
  v13 = ((int4)v11) ? 0 : _Z10Can_GetVolv((int4)((uint8)v11 >> 0x20)); // branch-flip
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v9,3);
  memcpy(v8,&dat_242f0c,7);
  if (v3 != 1) { // branch-flip
    if ((1 <= v3) && (v3 <= 4)) {
      memset(&v9,0,0xf);
      v9 = 0xf;
      v12 = 1;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (*(char *)&a0[0x1ee]) {
        v14 = (char)*(unsigned short *)&a0[0x1f0];
        v15 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
        if (a0[0x1f1]) {
          v16 = ((char *)a0)[0x7c9];
          v17 = ((char *)a0)[0x7ca];
        }
        v20 = (char)((unsigned short *)a0)[0x3e1];
        v21 = (char)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
      }
      v5 = 0xa4;
      v7 = *(code **)(*a0 + 0x2c);
      v6 = 0xb;
      (*v7)(a0,v5,&v9,v6); // crossjump-dupe
    }
  }
  else {
    memset(&v9,0,0xf);
    _ZN4CCan12GetRadioInfoEv(a0);
    v9 = v8[*(uint1 *)&a0[0x32a] & 7];
    v12 = (char)a0[0x32b];
    v13 = (char)((uint4)a0[0x32b] >> 8);
    v14 = ((char *)a0)[0xca9];
    v15 = 0;
    if (((char *)a0)[0xcaa])
      v15 = 0x80;
    v16 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xa2,&v9,6);
    memset(&v9,0,0xf);
    v5 = 0xa3;
    v9 = (4 <= *(uint1 *)&a0[0x32a]) ? 1 : 2; // branch-flip
    v12 = (char)a0[0x32c];
    v13 = (char)((uint4)a0[0x32c] >> 8);
    v14 = (char)a0[0x32d];
    v15 = (char)((uint4)a0[0x32d] >> 8);
    v16 = (char)a0[0x32e];
    v17 = (char)((uint4)a0[0x32e] >> 8);
    v18 = (char)a0[0x32f];
    v19 = (char)((uint4)a0[0x32f] >> 8);
    v20 = (char)a0[0x330];
    v21 = (char)((uint4)a0[0x330] >> 8);
    v22 = (char)a0[0x331];
    v23 = (char)((uint4)a0[0x331] >> 8);
    v7 = *(code **)(*a0 + 0x2c);
    v6 = 0xd;
    (*v7)(a0,v5,&v9,v6);
  }
  v5 = 1;
label_17552e:
  if (v24 != *v1)
    __stack_chk_fail(); // no-return
  return v5;
}


// Function: CCanPsaWc::SendSrc2Info @ 0x175548
unsigned int CCanPsaWc::SendSrc2Info(int4 *a0,unsigned int a1)
{
  char *v1;
  uint1 v10 [4]; // stack - 0xf0
  float8 v11; // d7
  unsigned int v12; // stack - 0xec
  int4 v13; // stack - 0x24
  int4 *v2;
  uint1 v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r0
  char *v6; // r1
  int4 v7; // r3
  char v8 [20]; // stack - 0x104
  char v9 [8];
  
  v2 = dat_252818;
  v13 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (v4 < a0[0x4f4] + 0x1c2U) {
    v5 = 0;
    goto label_1756e8;
  }
  a0[0x4f4] = v4;
  v7 = 0;
  do {
    v8[v7] = ' ';
    v7 += 1;
  } while (v7 != 0x14);
  memcpy(v9,&dat_242f13,7);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v8[0] = v9[*(uint1 *)&a0[0x32a] & 7];
      v8[1] = 0x30;
      if (((char *)a0)[0xca9]) // branch-flip
        v8[2] = ((char *)a0)[0xca9] + '0';
      else {
        v8[2] = '0';
      }
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(&v8[4],"%d");
      else {
        if (10000 <= (uint4)a0[0x32b]) // branch-flip
          v1 = &Stackfffffff8;
        else {
          v1 = &Stackfffffff9;
        }
        v11 = (float8)(uint4)a0[0x32b] / 100.0;
        sprintf(&v1[-0xf8],"%.1f",SUB84(v11,0),(int4)(((union { double from; unsigned long long to; }){ .from = v11 }).to >> 0x20));
      }
      break;
    case 2:
    case 3:
    case 4:
      v8[0] = '\r';
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1f1])
        sprintf(&v8[1],"%03d %02d%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      break;
    case 5:
      v8[0] = '\x85';
      v6 = "        ";
      goto label_17566e;
    default:
      v8[0] = '\0';
      v6 = "            ";
label_17566e:
      strcpy(&v8[1],v6);
    
  }
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  if (2 <= v10[0]) {
    v8[0] = '\n';
    v3 = __aeabi_idiv(v12,0x3c);
    sprintf(&v8[1],"    %02d%02d",(uint4)v3,(uint4)(uint1)__aeabi_idiv(v12,0xe10));
    v8[9] = 0;
    v8[10] = 0;
    v8[0xb] = 0;
    v8[0xc] = 0;
    v8[0xd] = 0;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xe1,v8,0xd);
  v5 = 1;
label_1756e8:
  if (v13 != *v2)
    __stack_chk_fail(); // no-return
  return v5;
}


// Function: CCanPsaWc::SendID3 @ 0x175730
unsigned int CCanPsaWc::SendID3(int4 *a0,void *a1)
{
  int4 *v1;
  uint4 v2; // r2
  char v3 [72];
  char v4 [72];
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v3,0,0x46);
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  memset(v3,0,0x46);
  v2 = _Z6ucslenPKt(a1) << 1;
  if (v2) {
    if (0x1f <= v2)
      v2 = 0x1f;
    memcpy(v4,a1,v2);
    _Z13UnicodeToUtf8PcS_h(v3,v4,0);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xe4,v3,0x20);
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanPsaWc::SendID3Info @ 0x1757b0
unsigned int CCanPsaWc::SendID3Info(void *a0) // return-dupe x2
{
  uint1 v1;
  uint4 v2; // r0
  uint4 v3; // r0
  char v4; // r1
  char v5 [40];
  char v6 [392];
  unsigned long long v7;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v2 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x4f2] != v2) {
    ((int4 *)a0)[0x4f2] = v2;
    ((char *)a0)[0x13cc] = 0;
    ((char *)a0)[0x13cd] = 0;
  }
  if (3 <= (uint4)(v2 - 2U))
    return 0;
  v7 = _ZN4CCan12GetMediaInfoEv(a0);
  v3 = _Z12GetTickCountv((int4)v7,(int4)((uint8)v7 >> 0x20));
  if (v3 < ((int4 *)a0)[0x48d] + 300U)
    return 0;
  ((uint4 *)a0)[0x48d] = v3;
  memset(v5,0,0x28);
  memset(v6,0,0x186);
  memset(v6,0,0x186);
  (*((code **)a0)[0x2d1])(v6);
  if ((memcmp((void *)((int4)a0 + 0x1240),v6,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x9e7])) {
    memcpy((void *)((int4)a0 + 0x1240),v6,0x186);
    ((char *)a0)[0x13cd] = 0;
    ((char *)a0)[0x13cc] = 0;
    ((unsigned short *)a0)[0x9e7] = ((unsigned short *)a0)[0x3e0];
  }
  v1 = ((uint1 *)a0)[0x13cd];
  if (3 <= v1)
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x13cc],3);
  if (v4) { // branch-flip
    if (v4 == '\x02')
      ((char *)a0)[0x13cd] = v1 + 1;
  }
  else {
    _ZN9CCanPsaWc7SendID3EPKt(a0,v6);
  }
  ((char *)a0)[0x13cc] = ((char *)a0)[0x13cc] + '\x01';
  return 1;
}


// Function: CCanPsaWc::SendTime @ 0x175898
void CCanPsaWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [5]; // stack - 0x20
  char v5; // stack - 0x1b
  char v6; // stack - 0x1a
  char v7; // stack - 0x19
  char v8; // stack - 0x18
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x48f] + 1000U < v2) {
    a0[0x48f] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = '\x01';
    if (0x7d1 <= v3[0])
      v4[0] = (char)v3[0] + '0';
    v5 = 1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPsaWc::SendSourceInfo @ 0x175934
unsigned int CCanPsaWc::SendSourceInfo(unsigned int a0) // return-dupe
{
  _ZN9CCanPsaWc8SendTimeEv(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x1d) {
    _ZN9CCanPsaWc12SendSrc2InfoEv(a0);
    _ZN9CCanPsaWc11SendID3InfoEv(a0);
    return 0;
  }
  _ZN9CCanPsaWc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanPsaWc::CarType @ 0x17595c
void CCanPsaWc::CarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  if (0xb <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) {
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe)) {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) { // branch-flip
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11)) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12) { // branch-flip
              v2 = 0x11;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13) {
                v2 = 0x12;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
                  v2 = 0x13;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x15) {
                    v2 = 0x14;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x16) {
                      v2 = 0x15;
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x17) {
                        if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0x18) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x19)) {
                          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1a) { // branch-flip
                            v2 = 0x18;
                            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1b) {
                              v2 = 0x19;
                              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1c) {
                                v2 = 0x20;
                                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1d) {
                                  v2 = 0x21;
                                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1e) {
                                    v2 = 0x22;
                                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1f) {
                                      v2 = 0x23;
                                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x20) {
                                        v2 = 0x24;
                                        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x21) {
                                          v2 = 0x25;
                                          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x22)
                                            v2 = 1;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else {
                            v2 = 0x17;
                          }
                        }
                        else {
                          v2 = 0x16;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              v2 = 0x10;
            }
          }
          else {
            v2 = 0xf;
          }
        }
        else {
          v2 = 0xe;
        }
      }
      else {
        v2 = 0xd;
      }
    }
    else {
      v2 = 0xc;
    }
    v3 = CONCAT31(v3._1_3_,v2);
  }
  else {
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = CONCAT31(v3._1_3_,v1 + '\x01');
  }
  v3._0_2_ = (uint2)(uint1)v3;
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}

