// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPg3008Scr::SendKey @ 0x13a188
void CCanPg3008Scr::SendKey(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v1,1,a0);
  return;
}


// Function: CCanPg3008Scr::CCanPg3008Scr @ 0x13a078
unsigned int * CCanPg3008Scr::CCanPg3008Scr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249760;
  memset(&a0[0x3c6],0,5);
  _ZN4CCan10SetCanTypeEj(a0,0x2d);
  return a0;
}


// Function: CCanPg3008Scr::Stop @ 0x139ba4
unsigned int CCanPg3008Scr::Stop(int4 *a0)
{
  unsigned int v1; // stack - 0xc
  
  v1 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x99,&v1,2,a0);
  return 1;
}


// Function: CCanPg3008Scr::SendSourceInfo @ 0x139bbc
unsigned int CCanPg3008Scr::SendSourceInfo(int4 *a0) // ternary
{
  int4 *v1;
  unsigned int v10; // r1
  unsigned int v11; // r1
  unsigned int v12; // r1
  unsigned int v13; // r1
  unsigned int v14; // r1
  char *v15;
  unsigned int v16; // r3
  code *v17; // r5
  int4 v18;
  char v19; // stack - 0x64
  uint1 v2; // r0
  char v20 [5]; // stack - 0x44
  char v21; // stack - 0x54
  uint1 v22; // stack - 0x63
  char v23; // stack - 0x62
  char v24; // stack - 0x61
  char v25; // stack - 0x60
  char v26; // stack - 0x53
  char v27; // stack - 0x52
  char v28; // stack - 0x51
  uint1 v29; // stack - 0x50
  uint1 v3; // r0
  char v30; // stack - 0x4f
  char v31; // stack - 0x3f
  int4 v32; // stack - 0x24
  char v4; // r0
  char v5; // r0
  char v6; // r0
  int4 v7; // r0
  char v8; // r1
  unsigned int v9; // r1
  
  v1 = dat_252818;
  v32 = *dat_252818;
  v2 = _Z10Can_GetFadv();
  v3 = _Z10Can_GetBalv(v9);
  v4 = _Z11Can_GetBassv(v10);
  v5 = _Z10Can_GetTrev(v11);
  memset(&v19,0,0x10);
  v22 = __aeabi_idiv((uint4)v3 * 0x12,0xe);
  v23 = __aeabi_idiv((uint4)v2 * 0x12,0xe);
  v24 = v4;
  v25 = v5;
  if ((uint4)dat_25adec != (uint4)v3) {
    v19 = 1;
    dat_25adec = v3;
    (**(code **)(*a0 + 0x2c))(a0,0x98,&v19,8);
    _Z5Sleepi(1);
  }
  if ((uint4)dat_25aded != (uint4)v2) {
    v19 = 2;
    dat_25aded = v2;
    (**(code **)(*a0 + 0x2c))(a0,0x98,&v19,8);
    _Z5Sleepi(1);
  }
  if (dat_25adee != v4) {
    v19 = 3;
    dat_25adee = v4;
    (**(code **)(*a0 + 0x2c))(a0,0x98,&v19,8);
    _Z5Sleepi(1);
  }
  if (dat_25adef != v5) {
    v19 = 4;
    dat_25adef = v5;
    (**(code **)(*a0 + 0x2c))(a0,0x98,&v19,8);
    _Z5Sleepi(1);
  }
  if (((char *)a0)[0xf1a]) goto label_139df4;
  memset(v20,0,0x20);
  _ZN4CCan9GetBtInfoEv(a0);
  switch(*(char *)&a0[0x2f4]) {
    case 0:
      dat_25adf0 = '\x01';
      goto label_139cfe;
    case 1:
      v20[0] = 0xc0;
label_139cfe:
      dat_25adf1 = '\x01';
      break;
    case 2:
      v20[0] = 0xc6;
      break;
    case 3:
      v20[0] = 0xc5;
      break;
    case 4:
      v18 = a0[0x2f5];
      v20[0] = 199;
      v20[3] = __aeabi_idiv(v18,0xe10);
      __aeabi_idivmod(v18,0xe10);
      v20[4] = __aeabi_idiv(v12,0x3c);
      __aeabi_idivmod(v18,0x3c);
      v31 = v8;
    
  }
  if (memcmp(&dat_25bbf8,v20,6)) {
    memcpy(&dat_25bbf8,v20,6);
    (**(code **)(*a0 + 0x2c))(a0,0xa5,v20,6);
  }
  memset(v20,0,0x20);
  if ((dat_25adf0) && (*(char *)&a0[0x2fe])) {
    v7 = strlen((char *)&a0[0x2fe]);
    if (0x12 <= v7)
      v7 = 0x12;
    memcpy(&v20[1],&a0[0x2fe],v7);
    dat_25adf0 = '\0';
label_139de4:
    (**(code **)(*a0 + 0x2c))(a0,0xa6,v20,0x15);
    goto label_139fec;
  }
  if ((dat_25adf1) && (*(char *)&a0[0x2f6])) {
    v18 = 0;
    dat_25adf1 = '\0';
    v20[0] = 3;
    v7 = strlen((char *)&a0[0x2f6]);
    if (0x14 <= v7)
      v7 = 0x14;
    for (; v18 < v7; v18 = v18 + 1) {
      v20[v18 + 1] = ((char *)a0)[v18 + 0xbd8];
    }
    goto label_139de4;
  }
label_139df4:
  v6 = _Z13Can_GetUIModev();
  memset(&v19,0,0x10);
  v22 = _Z10Can_GetVolv();
  if (_Z13Gan_IsVolMutev(v13))
    v22 |= 0x80;
  memset(&v21,0,0x10);
  v18 = *a0;
  switch(v6) {
    case 1:
      v19 = 1;
      (**(code **)(v18 + 0x2c))(a0,0x99,&v19,2);
      _ZN4CCan12GetRadioInfoEv(a0);
      v14 = 0x9a;
      v21 = (4 <= *(uint1 *)&a0[0x32a]) ? 5 : 1; // branch-flip
      v26 = ((char *)a0)[0xca9];
      v28 = (char)a0[0x32b];
      v27 = (char)((uint4)a0[0x32b] >> 8);
      v17 = *(code **)(*a0 + 0x2c);
      break;
    case 2:
      v19 = 2;
      (**(code **)(v18 + 0x2c))(a0,0x99,&v19);
      _ZN4CCan12GetMediaInfoEv(a0);
      _ZN4CCan14GetMediaStatusEv(a0);
      if (a0[0x1ef]) {
        v21 = (char)((unsigned short *)a0)[0x3e1];
        v26 = (char)*(unsigned short *)&a0[0x1f0];
      }
      if (a0[0x1f1]) {
        v27 = ((char *)a0)[0x7c9];
        v28 = ((char *)a0)[0x7ca];
      }
      if (a0[0x327] != 1)
        v29 = 3;
      if (a0[0x328])
        v29 |= 0x20;
      if (a0[0x329])
        v29 |= 0x10;
      v14 = 0x9c;
      v17 = *(code **)(*a0 + 0x2c);
      break;
    case 3:
      v18 = *a0;
      if (((char *)a0)[0xf1a]) {
label_139fc8:
        v19 = 4;
        v17 = *(code **)(v18 + 0x2c);
        goto label_139fe8;
      }
      v19 = 6;
      (**(code **)(v18 + 0x2c))(a0,0x99,&v19,2);
      _ZN4CCan12GetMediaInfoEv(a0);
      _ZN4CCan14GetMediaStatusEv(a0);
      if (a0[0x1ef]) {
        v26 = (char)((unsigned short *)a0)[0x3e1];
        v21 = (char)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
        v28 = (char)*(unsigned short *)&a0[0x1f0];
        v27 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      if (a0[0x1f1]) {
        v29 = ((uint1 *)a0)[0x7c9];
        v30 = ((char *)a0)[0x7ca];
      }
      if (a0[0x327] != 1)
        v29 = 9;
      if (a0[0x328])
        v29 |= 0x20;
      if (a0[0x329])
        v29 |= 0x10;
      v14 = 0x9f;
      v15 = &v21;
      v17 = *(code **)(*a0 + 0x2c);
      v16 = 7;
      goto label_139fea;
    default:
      v17 = *(code **)(v18 + 0x2c);
      v19 = 4;
      goto label_139fe8;
    case 5:
      v18 = *a0;
      if (((char *)a0)[0xf1a]) goto label_139fc8;
      v17 = *(code **)(v18 + 0x2c);
      v19 = 7;
label_139fe8:
      v15 = &v19;
      v14 = 0x99;
      v16 = 2;
      goto label_139fea;
    
  }
  v15 = &v21;
  v16 = 5;
label_139fea:
  (*v17)(a0,v14,v15,v16);
label_139fec:
  if (v32 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanPg3008Scr::Start @ 0x13a02c
unsigned int CCanPg3008Scr::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanPg3008Scr::~CCanPg3008Scr @ 0x13a048
unsigned int * CCanPg3008Scr::~CCanPg3008Scr(unsigned int *a0)
{
  *a0 = 0x249760;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPg3008Scr::~CCanPg3008Scr @ 0x13a064
unsigned int CCanPg3008Scr::~CCanPg3008Scr(unsigned int a0)
{
  _ZN13CCanPg3008ScrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPg3008Scr::DealSWKey @ 0x13a0a8
void CCanPg3008Scr::DealSWKey(unsigned int a0,uint4 a1) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (a1 == 0x15) {
    v1 = 0x10002;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
    return;
  }
  if (0x16 <= a1) { // branch-flip
    if (a1 != 0x18) {
      if (0x18 < a1) {
        if (a1 != 0xc0) { // branch-flip
          if (a1 != 0xc1)
            return;
          v1 = 0x10003;
        }
        else {
          v1 = 0x10004;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x16) {
        v1 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x17)
        return;
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 0x12) {
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x12) {
      if (a1 != 0x11)
        return;
      v1 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x13) {
      if (a1 != 0x14)
        return;
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10043;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanPg3008Scr::DealCarDev @ 0x13a120
void CCanPg3008Scr::DealCarDev(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v1 = *a1;
  ((uint1 *)a0)[0xf1a] = v1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = *a1 & 3;
  if ((char)v1 < '\0') {
    _ZN4CCan7GotoWinEi(a0,0xa1); // tail-call
    return;
  }
  return;
}


// Function: CCanPg3008Scr::HandleCanCmd @ 0x13a154
unsigned int CCanPg3008Scr::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '\x02') {
    _ZN13CCanPg3008Scr9DealSWKeyEh(a0,(uint1)((char *)a1)[3],a2,2,a3);
    return 1;
  }
  if (((char *)a1)[1] != '@')
    return 1;
  _ZN13CCanPg3008Scr10DealCarDevEPh(a0,(int4)a1 + 3);
  return 1;
}


// Function: CCanPg3008Scr::UsbCtrl @ 0x13a174
void CCanPg3008Scr::UsbCtrl(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanPg3008Scr::CarSrcCtrl @ 0x13a19c
void CCanPg3008Scr::CarSrcCtrl(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  ((char *)a0)[0xf1a] = 1;
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z10Can_GetVolv();
  v3._0_2_ = CONCAT11(v1,(char)v3);
  if (_Z13Gan_IsVolMutev(v2))
    v3 |= 0x8000;
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v3,2,v4);
  return;
}

