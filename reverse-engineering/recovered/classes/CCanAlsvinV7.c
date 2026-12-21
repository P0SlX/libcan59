// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAlsvinV7::CarSet @ 0x155932
void CCanAlsvinV7::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanAlsvinV7::CCanAlsvinV7 @ 0x155594
unsigned int * CCanAlsvinV7::CCanAlsvinV7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24aba0;
  _ZN4CCan10SetCanTypeEj(a0,99);
  *(char *)&a0[0x3c6] = 0;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanAlsvinV7::Stop @ 0x155542
unsigned int CCanAlsvinV7::Stop(void)
{
  return 0;
}


// Function: CCanAlsvinV7::SendSourceInfo @ 0x155546
unsigned int CCanAlsvinV7::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanAlsvinV7::Start @ 0x15554a
unsigned int CCanAlsvinV7::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanAlsvinV7::~CCanAlsvinV7 @ 0x155564
unsigned int * CCanAlsvinV7::~CCanAlsvinV7(unsigned int *a0)
{
  *a0 = 0x24aba0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAlsvinV7::~CCanAlsvinV7 @ 0x155580
unsigned int CCanAlsvinV7::~CCanAlsvinV7(unsigned int a0)
{
  _ZN12CCanAlsvinV7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAlsvinV7::DealKey @ 0x1555d0
void CCanAlsvinV7::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    default:
      return;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 0xb:
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x02') {
        v1 = 0x10043;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 9:
      v1 = 0x10003;
      break;
    case 0xc:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10044;
        break;
      }
      v1 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 10:
      v1 = 0x10004;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanAlsvinV7::DealPKey @ 0x15566c
void CCanAlsvinV7::DealPKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  if (a1 != 0x21) { // branch-flip
    if (a1 != 0x22) { // branch-flip
      if (a1 != 0x43) { // branch-flip
        if (a1 != 0x44) { // branch-flip
          if (a2 != 1)
            return;
          if (a1 != 0x38) { // branch-flip
            if (0x39 <= a1) { // branch-flip
              if (a1 != 0x42) { // branch-flip
                if (0x43 <= a1) { // branch-flip
                  if (a1 != 0x46) { // branch-flip
                    if (a1 != 0x47) { // branch-flip
                      if (a1 != 0x45)
                        return;
                      v1 = 0x10003;
                    }
                    else {
                      v1 = 0x10054;
                    }
                  }
                  else {
                    v1 = 0x10047;
                  }
                }
                else if (a1 != 0x40) { // branch-flip
                  if (0x41 <= a1) // branch-flip
                    v1 = 0x10040;
                  else {
                    if (a1 != 0x39)
                      return;
                    v1 = 0x1001f;
                  }
                }
                else {
                  v1 = 0x10039;
                }
              }
              else {
                v1 = 0x1002d;
              }
            }
            else if (a1 != 0x30) { // branch-flip
              if (0x31 <= a1) { // branch-flip
                if (a1 != 0x36) { // branch-flip
                  if (0x37 <= a1) // branch-flip
                    v1 = 0x10055;
                  else {
                    if (a1 != 0x35)
                      return;
                    v1 = 0x10035;
                  }
                }
                else {
                  v1 = 0x1001b;
                }
              }
              else if (a1 != 5) { // branch-flip
                if (a1 != 0x29) { // branch-flip
                  if (a1 != 1)
                    return;
                  v1 = 0x10014;
                }
                else {
                  v1 = 0x10043;
                }
              }
              else {
                v1 = 0x1001c;
              }
            }
            else {
              v1 = 0x10044;
            }
          }
          else {
            v1 = 0x10020;
          }
        }
        else {
          v1 = 0x10049;
        }
      }
      else {
        v1 = 0x10048;
        if (!a2)
          return;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10001;
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanAlsvinV7::DealBaseInfo @ 0x155768
void CCanAlsvinV7::DealBaseInfo(void *a0,uint1 *a1)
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
  if ((((uint1 *)a0)[0xf18] != v2) && (((uint1 *)a0)[0xf18] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAlsvinV7::DealEPS @ 0x1557cc
void CCanAlsvinV7::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x1510;
  v2 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v2;
  v3 = -v2;
  if ((0x1510 < v3) || (v4 = 0xeaf0, v3 <= -0x1511))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1510,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAlsvinV7::DealAC @ 0x155840
void CCanAlsvinV7::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  switch(a1[1]) {
    case 1:
      goto label_155892;
    case 2:
      goto label_15589c;
    case 3:
      goto label_1558a0;
    case 4:
      ((unsigned int *)a0)[0x6c] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6c] = 1;
      goto label_1558a4;
    case 6:
      ((unsigned int *)a0)[0x6c] = 1;
      goto label_155892;
    case 7:
      ((unsigned int *)a0)[0x6c] = 1;
      goto label_15589c;
    default:
      goto label_1558a4;
    
  }
label_1558a0:
  ((unsigned int *)a0)[0x74] = 1;
label_1558a4:
  ((unsigned int *)a0)[0x76] = 8;
  v1 = a1[2] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  if ((memcmp((void *)((int4)a0 + 0xf19),a1,3)) && (memcpy((void *)((int4)a0 + 0xf19),a1,3), ((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
label_15589c:
  ((unsigned int *)a0)[0x73] = 1;
  goto label_1558a0;
label_155892:
  ((unsigned int *)a0)[0x73] = 1;
  goto label_1558a4;
}


// Function: CCanAlsvinV7::HandleCanCmd @ 0x1558e8
unsigned int CCanAlsvinV7::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x21:
      _ZN12CCanAlsvinV77DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x22:
      _ZN12CCanAlsvinV78DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x23:
      _ZN12CCanAlsvinV76DealACEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x28:
      _ZN12CCanAlsvinV712DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x30:
      _ZN12CCanAlsvinV77DealEPSEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x21,a1,a3);
      return 0;
    
  }
}

