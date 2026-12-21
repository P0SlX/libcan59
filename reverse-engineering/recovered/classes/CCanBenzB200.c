// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzB200::CCanBenzB200 @ 0x133d74
unsigned int * CCanBenzB200::CCanBenzB200(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x2491a0;
  _ZN4CCan10SetCanTypeEj(a0,0x20);
  a0[0x109] = 0;
  a0[0x108] = 0;
  *(char *)&a0[0x3c9] = 0;
  return a0;
}


// Function: CCanBenzB200::Start @ 0x133c0c
unsigned int CCanBenzB200::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBenzB200::Stop @ 0x133c18
unsigned int CCanBenzB200::Stop(void)
{
  return 0;
}


// Function: CCanBenzB200::SendSourceInfo @ 0x133c1c
unsigned int CCanBenzB200::SendSourceInfo(int4 *a0)
{
  int4 v1; // r0
  uint1 v2;
  char v3; // r3
  
  memset(&a0[0x3c6],0xff,0xc);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      *(char *)&a0[0x3c6] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = *(uint1 *)&a0[0x32a];
      if (4 <= v2) // branch-flip
        v2 = v2 - 3 | 0x20;
      else if (v2 != 3) // branch-flip
        v2 = v2 + 1 | 0x10;
      else {
        v2 = 0x13;
      }
      ((uint1 *)a0)[0xf1a] = v2;
      *(char *)&a0[0x3c7] = (char)a0[0x32b];
      ((char *)a0)[0xf1b] = (char)((uint4)a0[0x32b] >> 8);
      ((char *)a0)[0xf1d] = ((char *)a0)[0xca9];
      goto label_133cf2;
    case 2:
    case 3:
    case 4:
      v1 = _Z13Can_GetUIModev();
      if (v1 != 3) { // branch-flip
        if (v1 == 4) {
          v3 = 3;
          goto label_133ca8;
        }
        if (v1 == 2)
          *(char *)&a0[0x3c6] = 2;
      }
      else {
        v3 = 4;
label_133ca8:
        *(char *)&a0[0x3c6] = v3;
      }
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          *(char *)&a0[0x3c7] = (char)*(unsigned short *)&a0[0x1f0];
          ((char *)a0)[0xf1b] = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
        }
        if (a0[0x1f1]) {
          ((char *)a0)[0xf1f] = ((char *)a0)[0x7c9];
          *(char *)&a0[0x3c8] = ((char *)a0)[0x7ca];
        }
      }
      goto label_133cf2;
    default:
      v3 = 7;
      break;
    case 6:
    case 10:
      v3 = 10;
      break;
    case 9:
      v3 = 5;
    
  }
  *(char *)&a0[0x3c6] = v3;
label_133cf2:
  a0[0x246] = (int4)a0 + 0xf1e;
  v1 = _Z13Gan_IsVolMutev();
  v2 = *(uint1 *)a0[0x246];
  if (v1) // branch-flip
    v2 |= 8;
  else {
    v2 &= 0xf7;
  }
  *(uint1 *)a0[0x246] = v2;
  _ZN4CCan9GetBtInfoEv(a0);
  v2 = *(uint1 *)a0[0x246];
  if (*(char *)&a0[0x2f4]) // branch-flip
    v2 |= 4;
  else {
    v2 &= 0xfb;
  }
  *(uint1 *)a0[0x246] = v2;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&a0[0x3c6],9);
  return 0;
}


// Function: CCanBenzB200::~CCanBenzB200 @ 0x133d44
unsigned int * CCanBenzB200::~CCanBenzB200(unsigned int *a0)
{
  *a0 = 0x2491a0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzB200::~CCanBenzB200 @ 0x133d60
unsigned int CCanBenzB200::~CCanBenzB200(unsigned int a0)
{
  _ZN12CCanBenzB200D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzB200::DealKey @ 0x133da4
void CCanBenzB200::DealKey(void *a0,uint4 a1)
{
  unsigned int v1; // r1
  
  if (((uint1 *)a0)[0xf24] == a1)
    return;
  ((char *)a0)[0xf24] = (char)a1;
  if (a1 != 0x15) { // branch-flip
    if (0x16 <= a1) { // branch-flip
      if (a1 != 0x17) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x50) { // branch-flip
            if (a1 != 0x51)
              return;
            v1 = 0x10004;
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10000;
        }
      }
      else {
        v1 = 0x10054;
      }
    }
    else if (a1 != 0x13) { // branch-flip
      if (0x14 <= a1) // branch-flip
        v1 = 0x10001;
      else {
        if (a1 != 0x12)
          return;
        v1 = 0x10044;
      }
    }
    else {
      v1 = 0x10043;
    }
  }
  else {
    v1 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBenzB200::HandleCanCmd @ 0x133e14
unsigned int CCanBenzB200::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != '\x01')
    return 0;
  _ZN12CCanBenzB2007DealKeyEh(a0,(uint1)((char *)a1)[3],a2,1,a3);
  return 0;
}

