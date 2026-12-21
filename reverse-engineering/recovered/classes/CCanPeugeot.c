// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPeugeot::UsbExit @ 0x156858
void CCanPeugeot::UsbExit(unsigned int a0)
{
  _ZN11CCanPeugeot7UsbCtrlEh(a0,0); // tail-call
  return;
}


// Function: CCanPeugeot::KeyDown @ 0x1567c4
unsigned int CCanPeugeot::KeyDown(char *a0,uint4 a1) // return-dupe
{
  if (9 <= a1)
    return 0;
  memset(&a0[0xf2e],0,10);
  a0[0xf37] = (char)a1 + '\x01';
  a0[a1 + 0xf2e] = '\x01';
  _ZN11CCanPeugeot7SendStaEv(a0);
  return 0;
}


// Function: CCanPeugeot::KeyUp @ 0x1567f4
unsigned int CCanPeugeot::KeyUp(void *a0) // return-dupe
{
  if (!((char *)a0)[0xf37])
    return 0;
  memset((void *)((int4)a0 + 0xf2e),0,10);
  _ZN11CCanPeugeot7SendStaEv(a0);
  _ZN11CCanPeugeot7SendStaEv(a0);
  return 0;
}


// Function: CCanPeugeot::UsbCtrl @ 0x15681c
unsigned int CCanPeugeot::UsbCtrl(int4 *a0,char a1,unsigned int a2,unsigned int a3)
{
  memset(&a0[0x287],0,0x10);
  *(char *)&a0[0x287] = 0x10;
  ((char *)a0)[0xa23] = 2;
  ((char *)a0)[0xa1d] = a1;
  (**(code **)(*a0 + 0x2c))(a0,9,&a0[0x287],2,a3);
  return 0;
}


// Function: CCanPeugeot::UsbEnter @ 0x156852
void CCanPeugeot::UsbEnter(unsigned int a0)
{
  _ZN11CCanPeugeot7UsbCtrlEh(a0,1); // tail-call
  return;
}


// Function: CCanPeugeot::SendSta @ 0x15657c
unsigned int CCanPeugeot::SendSta(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  memset(&a0[0x287],0,8);
  a0[0x246] = (int4)a0 + 0xa1d;
  *(uint1 *)&a0[0x287] = (((uint1 *)a0)[0xf36] & 1) << 5 | (*(uint1 *)&a0[0x3ce] & 1) << 4 | (((uint1 *)a0)[0xf39] & 1) << 3 | (((uint1 *)a0)[0xf3a] & 1) << 2 | (((uint1 *)a0)[0xf3b] & 1) << 1 | *(uint1 *)&a0[0x3cf] & 1;
  ((uint1 *)a0)[0xa1d] = ((char *)a0)[0xf35] << 7 | (*(uint1 *)&a0[0x3cd] & 1) << 6 | (((uint1 *)a0)[0xf33] & 1) << 5 | (((uint1 *)a0)[0xf32] & 1) << 4 | (((uint1 *)a0)[0xf31] & 1) << 3 | (*(uint1 *)&a0[0x3cc] & 1) << 2 | (((uint1 *)a0)[0xf2f] & 1) << 1 | ((uint1 *)a0)[0xf2e] & 1;
  (**(code **)(*a0 + 0x2c))(a0,8,&a0[0x287],2,a3);
  return 0;
}


// Function: CCanPeugeot::CCanPeugeot @ 0x1563fc
unsigned int * CCanPeugeot::CCanPeugeot(unsigned int *a0)
{
  _ZN10CCanTypeFDC2Ev(a0);
  *a0 = 0x24ac60;
  memset(&a0[0x3c8],0,3);
  memset(&a0[0x3c9],0,10);
  memset((void *)((int4)a0 + 0xf2e),0,10);
  memset(&a0[0x3ce],0,5);
  memset((void *)((int4)a0 + 0xf3d),0,0x10);
  memset((void *)((int4)a0 + 0xf4d),0,0x10);
  a0[0x3d8] = 0;
  _ZN4CCan10SetCanTypeEj(a0,0x65);
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanPeugeot::Stop @ 0x1563ae
unsigned int CCanPeugeot::Stop(int4 *a0)
{
  *(char *)&a0[0x287] = 0x80;
  (**(code **)(*a0 + 0x2c))(a0,9,&a0[0x287],1);
  return 0;
}


// Function: CCanPeugeot::~CCanPeugeot @ 0x1563cc
unsigned int * CCanPeugeot::~CCanPeugeot(unsigned int *a0)
{
  *a0 = 0x24ac60;
  _ZN10CCanTypeFDD2Ev(a0);
  return a0;
}


// Function: CCanPeugeot::~CCanPeugeot @ 0x1563e8
unsigned int CCanPeugeot::~CCanPeugeot(unsigned int a0)
{
  _ZN11CCanPeugeotD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPeugeot::KeyDispatch @ 0x15647c
unsigned int CCanPeugeot::KeyDispatch(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  unsigned int v1;
  bool v2;
  
  if (a1 == 0x16) {
    v1 = 0x10000;
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3); // return-dupe
    return 0;
  }
  if (0x17 <= a1) { // branch-flip
    if (a1 != 0x42) {
      if (a1 <= 0x42) {
        if (a1 != 0x30) { // branch-flip
          if (a1 != 0x31)
            return 0;
          v1 = 0x10004;
        }
        else {
          v1 = 0x10003;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
        return 0;
      }
      if (a1 == 0x56) {
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
        return 0;
      }
      if (a1 != 0x57) {
        v2 = a1 == 0x43;
        goto label_1564b6;
      }
      v1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
      return 0;
    }
  }
  else {
    if (a1 == 0x13) {
      v1 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
      return 0;
    }
    if (a1 <= 0x13) {
      if (a1 == 0x11) {
        v1 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
        return 0;
      }
      if (a1 != 0x12)
        return 0;
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
      return 0;
    }
    if (a1 != 0x14) {
      v2 = a1 == 0x15;
label_1564b6:
      if (!v2)
        return 0;
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
      return 0;
    }
  }
  v1 = 0x10001;
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
  return 0;
}


// Function: CCanPeugeot::GetArmSta @ 0x156500
unsigned int CCanPeugeot::GetArmSta(void *a0,void *a1) // return-dupe
{
  int4 v1; // r0
  
  if (!a1)
    return 0;
  memset(a1,0,5);
  v1 = _Z13Can_GetUIModev();
  if (5 <= v1) { // branch-flip
    if (v1 != 0x10) goto label_15655c;
  }
  else if (v1 <= 1) {
    if (v1 == 1) {
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a1)[2] = ((char *)a0)[0xcaa];
    }
    goto label_15655c;
  }
  _ZN4CCan14GetMediaStatusEv(a0);
  ((bool *)a1)[1] = 1 <= ((int4 *)a0)[0x329];
  *(bool *)a1 = 1 <= ((int4 *)a0)[0x328];
label_15655c:
  ((uint1 *)a1)[4] = _ZN4CCan10IsDevExistEi(a0,1) & 1;
  ((uint1 *)a1)[3] = _ZN4CCan10IsDevExistEi(a0,2) & 1;
  return 0;
}


// Function: CCanPeugeot::SendSourceInfo @ 0x15662c
unsigned int CCanPeugeot::SendSourceInfo(int4 *a0,unsigned int a1) // return-dupe x3
{
  int4 v1; // r0
  char v2; // r1
  uint1 v3;
  char v4; // r3
  uint4 v5;
  void *v6; // r6
  int4 *v7; // stack - 0x18
  unsigned long long v8;
  unsigned int v9; // stack - 0x14
  
  v7 = a0;
  v9 = a1;
  _ZN11CCanPeugeot9GetArmStaEP8PgArmSta(a0,&v7);
  v1 = memcmp(&v7,&a0[0x3ce],5);
  v5 = dat_25adfc;
  if (v1) {
    a0[0x3ce] = (int4)v7;
    *(char *)&a0[0x3cf] = (char)v9;
    _ZN11CCanPeugeot7SendStaEv(a0);
    return 0;
  }
  v8 = _Z10Can_GetVolv();
  if (v5 != (int4)v8) {
    dat_25adfc = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
    *(char *)&a0[0x287] = 0xf;
    ((char *)a0)[0xa1d] = (char)dat_25adfc;
    (**(code **)(*a0 + 0x2c))(a0,9,&a0[0x287],2);
  }
  v6 = &((char *)a0)[0xf4d];
  memset(v6,0,0x10);
  *(char *)&a0[0x3d5] = 0;
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = *(uint1 *)&a0[0x32a];
      v5 = a0[0x32b];
      if (4 <= v3) { // branch-flip
        v3 -= 1;
        ((char *)a0)[0xf4d] = 9;
label_1566ec:
        ((uint1 *)a0)[0xf4e] = v3;
      }
      else {
        ((char *)a0)[0xf4d] = 2;
        if (v3 != 3) goto label_1566ec;
        ((char *)a0)[0xf4e] = 2;
      }
      ((char *)a0)[0xf4f] = __aeabi_uidiv(v5,100);
      __aeabi_uidivmod(v5,100);
      v4 = 4;
      *(char *)&a0[0x3d4] = v2;
      goto label_156772;
    case 2:
      v4 = 1;
      goto label_156716;
    case 3:
      v4 = 0xd;
      goto label_156716;
    case 4:
      v4 = 0xc;
label_156716:
      ((char *)a0)[0xf4d] = v4;
      *(char *)&a0[0x3d5] = 5;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          ((char *)a0)[0xf4e] = (char)((unsigned short *)a0)[0x3e1];
          ((char *)a0)[0xf4f] = (char)*(unsigned short *)&a0[0x1f0];
        }
        if (a0[0x1f1]) {
          *(char *)&a0[0x3d4] = ((char *)a0)[0x7c9];
          ((char *)a0)[0xf51] = ((char *)a0)[0x7ca];
        }
      }
      goto label_156776;
    case 5:
    case 0xb:
    case 0xf:
    case 0x10:
      v4 = 0xe;
      break;
    case 6:
    case 10:
      v4 = 5;
      break;
    case 7:
      v4 = 3;
      break;
    case 8:
      v4 = 4;
      break;
    case 9:
      v4 = 8;
      break;
    default:
      goto label_156776;
    
  }
  ((char *)a0)[0xf4d] = v4;
  v4 = 1;
label_156772:
  *(char *)&a0[0x3d5] = v4;
label_156776:
  if (memcmp(v6,(void *)((int4)a0 + 0xf3d),0x10)) { // branch-flip
    memcpy((void *)((int4)a0 + 0xf3d),v6,0x10);
    a0[0x3d8] = 0;
  }
  else {
    v5 = a0[0x3d8];
    a0[0x3d8] = v5 + 1U;
    if (1 < v5 + 1U)
      return 0;
  }
  if (*(char *)&a0[0x3d5]) {
    (**(code **)(*a0 + 0x2c))(a0,9,v6);
    return 0;
  }
  return 0;
}


// Function: CCanPeugeot::CalcRadar @ 0x156860
char CCanPeugeot::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242598);
  return 0;
}


// Function: CCanPeugeot::HandleCanCmd @ 0x156878
unsigned int CCanPeugeot::HandleCanCmd(void *a0,void *a1) // return-dupe x7
{
  uint1 v1;
  char v2;
  unsigned int v3; // r0
  uint1 v4; // r2
  unsigned long long v5;
  
  ((void **)a0)[0x3c6] = a1;
  switch(((char *)a1)[2]) {
    case 2:
      _ZN11CCanPeugeot11KeyDispatchEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    default:
      return 0;
    case 8:
      memset((void *)((int4)a0 + 0x2f8),0,0x1c);
      memset((void *)((int4)a0 + 0x2dc),0,0x1c);
      ((unsigned int *)a0)[0xb7] = 1;
      ((unsigned int *)a0)[0xb8] = 1;
      v2 = ((char *)a1)[3];
      ((unsigned int *)a0)[0xb9] = _ZN11CCanPeugeot9CalcRadarEh(a0,(uint1)v2);
      v3 = _ZN11CCanPeugeot9CalcRadarEh(a0,(uint1)((char *)a1)[4]);
      ((unsigned int *)a0)[0xba] = v3;
      ((unsigned int *)a0)[0xbb] = v3;
      v3 = _ZN11CCanPeugeot9CalcRadarEh(a0,(uint1)((char *)a1)[5]);
      ((unsigned int *)a0)[0xbe] = 1;
      ((unsigned int *)a0)[0xbf] = 1;
      ((unsigned int *)a0)[0xbc] = v3;
      v2 = ((char *)a1)[6];
      ((unsigned int *)a0)[0xc0] = _ZN11CCanPeugeot9CalcRadarEh(a0,(uint1)v2);
      v3 = _ZN11CCanPeugeot9CalcRadarEh(a0,(uint1)((char *)a1)[7]);
      ((unsigned int *)a0)[0xc1] = v3;
      ((unsigned int *)a0)[0xc2] = v3;
      v5 = _ZN11CCanPeugeot9CalcRadarEh(a0,(uint1)((char *)a1)[8]);
      ((unsigned int *)a0)[0xc3] = (int4)v5;
      v3 = _Z12GetTickCountv((int4)v5,(int4)((uint8)v5 >> 0x20));
      ((unsigned int *)a0)[0xbd] = v3;
      ((unsigned int *)a0)[0xc4] = v3;
      _ZN4CCan11HandleRadarEi(a0,0);
      return 0;
    case 9:
      ((char *)a0)[0xf24] = 1;
      ((char *)a0)[0xf25] = 1;
      v1 = ((uint1 *)a1)[3];
      ((uint1 *)a0)[0xf26] = v1;
      if (6 <= v1)
        ((char *)a0)[0xf26] = 0;
      ((unsigned short *)a0)[0x794] = CONCAT11(((char *)a1)[4],((char *)a1)[5]);
      ((unsigned short *)a0)[0x795] = CONCAT11(((char *)a1)[6],((char *)a1)[7]);
      ((char *)a0)[0xf2c] = ((char *)a1)[8];
      ((char *)a0)[0xf2d] = ((char *)a1)[9];
      return 0;
    case 10:
      goto label_1568a2;
    
  }
label_1568a2:
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  v1 = ((uint1 *)a1)[3];
  v4 = v1 & 1;
  if (((uint1 *)a0)[0xf22] == v4)
    return 0;
  ((uint1 *)a0)[0xf22] = v4;
  if (((code **)a0)[0x2cc]) {
    v3 = 0x70;
    if (!(v1 & 1))
      v3 = 0x71;
    (*((code **)a0)[0x2cc])(v3);
    return 0;
  }
  return 0;
}

