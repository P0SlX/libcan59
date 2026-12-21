// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanWwM20::CCanWwM20 @ 0x158ab8
unsigned int * CCanWwM20::CCanWwM20(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24aea0;
  _ZN4CCan10SetCanTypeEj(a0,0x6a);
  a0[0x3c7] = 0;
  memset(&a0[0x3c8],0,0x10);
  return a0;
}


// Function: CCanWwM20::Start @ 0x158a6c
void CCanWwM20::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  a0[0x3c6] = 0;
  return;
}


// Function: CCanWwM20::HandleCanCmd @ 0x158a7e
unsigned int CCanWwM20::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanWwM20::~CCanWwM20 @ 0x158a84
unsigned int * CCanWwM20::~CCanWwM20(unsigned int *a0)
{
  *a0 = 0x24aea0;
  a0[0x3c6] = 0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanWwM20::~CCanWwM20 @ 0x158aa4
unsigned int CCanWwM20::~CCanWwM20(unsigned int a0)
{
  _ZN9CCanWwM20D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanWwM20::SendPWROff @ 0x158aec
unsigned int CCanWwM20::SendPWROff(int4 *a0)
{
  int4 *v1;
  char v2 [8];
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v2,0,0x10);
  strcpy(v2," WELCOME");
  v3 = (char)((unsigned short *)a0)[0x795];
  v4 = (char)*(unsigned short *)&a0[0x3ca];
  (**(code **)(*a0 + 0x2c))(a0,0x83,v2,0xe);
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanWwM20::SendSourceInfo @ 0x158b48
unsigned int CCanWwM20::SendSourceInfo(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x23
  uint1 v11; // stack - 0x22
  char v12; // stack - 0x1f
  int4 v13; // stack - 0x1c
  uint4 v2; // r0
  char *v3; // r1
  uint1 v4;
  uint4 v5; // r2
  char v6 [8];
  unsigned long long v7;
  unsigned long long v8;
  char v9; // stack - 0x24
  
  v1 = dat_252818;
  v13 = *dat_252818;
  if (a0[0x3c6]) {
label_158c96:
    _ZN9CCanWwM2010SendPWROffEv(a0);
    goto label_158d0e;
  }
  memset(v6,0,0x10);
  v7 = _Z13Can_GetUIModev();
  v8 = _Z13Can_IsVolShowv((int4)((uint8)v7 >> 0x20));
  if ((int4)v8) { // branch-flip
    v7 = _Z13Gan_IsVolMutev((int4)((uint8)v8 >> 0x20));
    if (!(int4)v7) {
      v2 = _Z10Can_GetVolv((int4)((uint8)v7 >> 0x20));
      v3 = " VOL %02d ";
      goto label_158c08;
    }
    v3 = " MUTE   ";
    goto label_158ca2;
  }
  switch((int4)v7) { // branch-flip
    default:
      v3 = "   AUX  ";
label_158ca2:
      strcpy(v6,v3);
      break;
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = *(uint1 *)&a0[0x32a];
      if (4 <= v4) { // branch-flip
        v5 = ((uint1 *)a0)[0xca9];
        v11 = v4 + 0xd;
        v12 = 0x20;
        v2 = a0[0x32b];
        if (!v5) {
          if (0x3e9 <= v2) // branch-flip
            v3 = "    %d";
          else {
            v3 = "     %d";
          }
          goto label_158c08;
        }
        if (0x3e9 <= v2) // branch-flip
          v3 = "CH%d-%d";
        else {
          v3 = "CH%d- %d";
        }
label_158c3c:
        sprintf(v6,v3,v5,v2);
      }
      else {
        if (v4 != 3) // branch-flip
          v4 += 0x21;
        else {
          v4 = 0x23;
        }
        v5 = ((uint1 *)a0)[0xca9];
        v2 = a0[0x32b];
        v12 = 0x10;
        v11 = v4;
        if (v5) {
          if (0x2711 <= v2) // branch-flip
            v3 = "CH%d-%d";
          else {
            v3 = "CH%d- %d";
          }
          v2 = __aeabi_uidiv(v2,10);
          goto label_158c3c;
        }
        if (0x2711 <= v2) // branch-flip
          v3 = "    %d";
        else {
          v3 = "     %d";
        }
        v2 = __aeabi_uidiv(v2,10);
label_158c08:
        sprintf(v6,v3,v2);
      }
      break;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
label_158c80:
      sprintf(v6,"T%02d-%02d%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      break;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((a0[0x1ef]) && (a0[0x1f1])) goto label_158c80;
      v3 = "   USB  ";
      goto label_158ca2;
    case 0x11:
      goto label_158c96;
    
  }
  v2 = _Z12GetTickCountv();
  if (a0[0x3c7] + 1000U < v2) {
    a0[0x3c7] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(&a0[0x3c8]);
  }
  v9 = (char)((unsigned short *)a0)[0x795];
  v10 = (char)*(unsigned short *)&a0[0x3ca];
  v4 = v11;
  if (_ZN4CCan10IsDevExistEi(a0,1))
    v4 = v11 | 0x80;
  v11 = v4;
  v4 = v11;
  if (_ZN4CCan10IsDevExistEi(a0,0))
    v4 = v11 | 0x40;
  v11 = v4;
  (**(code **)(*a0 + 0x2c))(a0,0x83,v6,0xe);
label_158d0e:
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanWwM20::Stop @ 0x158d5c
unsigned int CCanWwM20::Stop(void *a0)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  _ZN9CCanWwM2010SendPWROffEv(a0);
  _ZN4CCan10DisconnectEv(a0);
  return 0;
}

