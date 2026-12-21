// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudiWithCd_Lz::SrcSwitch @ 0x1becbe
void CCanAudiWithCd_Lz::SrcSwitch(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,1,a0);
  return;
}


// Function: CCanAudiWithCd_Lz::AudioSet @ 0x1bed0a
void CCanAudiWithCd_Lz::AudioSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa5,&v1,2,a0);
  return;
}


// Function: CCanAudiWithCd_Lz::Query @ 0x1becaa
void CCanAudiWithCd_Lz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanAudiWithCd_Lz::CCanAudiWithCd_Lz @ 0x1be3fc
unsigned int * CCanAudiWithCd_Lz::CCanAudiWithCd_Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f410;
  _ZN4CCan10SetCanTypeEj(a0,0x12a);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0x24);
  memset(&a0[0x3d2],0,0x18);
  memset(&a0[0x3d8],0,0xc);
  memset(&a0[0x3dd],0,8);
  a0[7] = 1;
  *(char *)&a0[0x3df] = 0;
  a0[0x3e0] = 0;
  ((char *)a0)[0xf7d] = 0;
  a0[0x3d9] = 0xff;
  *(char *)&a0[0x3e1] = 0;
  return a0;
}


// Function: CCanAudiWithCd_Lz::Stop @ 0x1be3c8
unsigned int CCanAudiWithCd_Lz::Stop(void)
{
  return 0;
}


// Function: CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz @ 0x1be3cc
unsigned int * CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz(unsigned int *a0)
{
  *a0 = 0x24f410;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz @ 0x1be3e8
unsigned int CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz(unsigned int a0)
{
  _ZN17CCanAudiWithCd_LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudiWithCd_Lz::CalcKeyCnt @ 0x1be48c
void CCanAudiWithCd_Lz::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf84] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf84] + 1, ((uint1 *)a0)[0xf84] = v1, 6 <= v1)) {
    ((char *)a0)[0xf84] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x1001b); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiWithCd_Lz::DealKey @ 0x1be4b8
void CCanAudiWithCd_Lz::DealKey(void *a0,uint4 a1,int4 a2)
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3; // r3
  bool v4;
  
  _Z13Can_GetUIModev();
  if (a1 != 0x81) { // branch-flip
    v4 = 0;
    if (a1 != 0x82) { // branch-flip
label_1be4e4:
      if (a2 == 1) {
        if (v4)
          return;
        if (a1 == 0x24) {
label_1be5da:
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] != '\x02') {
            _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
            return;
          }
          v2 = 0x10003; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
          return;
        }
        if (0x24 < a1) {
          if (a1 == 0x2f) {
            _Z14Can_TurnToModei(0x11); // tail-call
            return;
          }
          if (0x30 <= a1) { // branch-flip
            if (a1 != 0x71) {
              if (0x72 <= a1) { // branch-flip
                if (a1 != 0x75) {
                  if (a1 != 0x77) { // branch-flip
                    if (a1 != 0x73)
                      return;
                    v2 = 0x10011;
                  }
                  else {
                    v2 = 0x10010;
                  }
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
              }
              else if (a1 != 0x30) {
                v4 = a1 == 0x38;
                goto label_1be566;
              }
              v2 = 0x10044; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
          }
          else {
            if (a1 == 0x27) goto label_1be5da;
            if (a1 <= 0x27) {
              if (a1 == 0x25) {
                v2 = 0x1001b; // return-dupe
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              v4 = a1 == 0x26;
label_1be566:
              if (!v4)
                return;
              _ZN4CCan7GotoWinEi(a0,0xd1);
              return;
            }
            if (a1 == 0x28) {
              _ZN4CCan7GotoWinEi(a0,0xd1);
              return;
            }
            v4 = a1 == 0x2c;
label_1be556:
            if (!v4)
              return;
          }
          v2 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 6) { // branch-flip
          if (7 <= a1) { // branch-flip
            if (a1 != 0xc) {
              if (a1 <= 0xc) {
                if (a1 == 8) {
                  if (!_Z7GetLgb5v())
                    return;
                  v2 = 0x10054;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                if (a1 != 9)
                  return;
                if (((char *)a0)[0xf84])
                  return;
                v3 = 1;
                goto label_1be5a0;
              }
              if ((a1 == 0x22) || (0x23 <= a1)) {
                _ZN4CCan7GotoWinEi(a0,0xd1);
                return;
              }
              if (a1 != 0x21)
                return;
              v2 = 0x10029; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            v1 = (_Z7GetLgb4v() & 0xff) >> 6;
            if (!v1) {
              v2 = 0x10044;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (v1 != 1) {
              if (v1 != 2)
                return;
              v2 = 0x1001b;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            _ZN4CCan9GetBtInfoEv(a0);
            if (((uint1 *)a0)[0xbd0] < 2)
              return;
          }
          else {
            if (a1 == 3) {
              v2 = 0x10044;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (a1 <= 3) {
              if (a1 == 1) {
                _ZN4CCan7GotoWinEi(a0,0xd1);
                return;
              }
              v4 = a1 == 2;
              goto label_1be556;
            }
            if (a1 == 4) {
              _ZN4CCan7GotoWinEi(a0,0xd1);
              return;
            }
            if (a1 != 5)
              return;
            _ZN4CCan9GetBtInfoEv(a0);
            if (((char *)a0)[0xbd0] != '\x02')
              return;
          }
          v2 = 0x10003;
        }
        else {
          v2 = 0x10029;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a2)
        return;
    }
    else if (a2) {
      v2 = 0x1005a;
      goto label_1be4de;
    }
  }
  else {
    v2 = 0x10059;
    if (a2) {
label_1be4de:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      v4 = 1;
      goto label_1be4e4;
    }
  }
  v3 = 0;
label_1be5a0:
  ((char *)a0)[0xf84] = v3;
  return;
}


// Function: CCanAudiWithCd_Lz::DealDoor @ 0x1be64c
void CCanAudiWithCd_Lz::DealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf7c];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfe;
  if ((v2 != v3) && (((uint1 *)a0)[0xf7c] = v3, v1 & 0xfe)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiWithCd_Lz::_Temp2Str @ 0x1be6c8
unsigned int CCanAudiWithCd_Lz::_Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r4
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x1c) {
        if (!a2) {
          v4 = (float8)(int8)v3 * 0.5 + 15.5;
          sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
          return 0;
        }
        sprintf(v1,"%.d℉",v3 + 0x3b);
        return 0;
      }
      v2 = "--";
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


// Function: CCanAudiWithCd_Lz::DealAC @ 0x1be74c
unsigned int CCanAudiWithCd_Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf74),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf74),a1,7);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x9f] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN17CCanAudiWithCd_Lz9_Temp2StrEii(a0,1,a1[4] & 1);
  _ZN17CCanAudiWithCd_Lz9_Temp2StrEii(a0,0,a1[4] & 1);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  ((uint4 *)a0)[0x96] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x97] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[6] & 0x3f) >> 5;
  return 0;
}


// Function: CCanAudiWithCd_Lz::DealEPS @ 0x1be810
void CCanAudiWithCd_Lz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  if ('\0' <= *a1)
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v1 = ((int2 *)a0)[0x221];
  v3 = 0x14ff;
  ((int2 *)a0)[0x221] = -v1;
  v2 = -v1;
  if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x14ff,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAudiWithCd_Lz::CalcRadar @ 0x1be88c
uint4 CCanAudiWithCd_Lz::CalcRadar(unsigned int a0,uint4 a1)
{
  if (0xb <= a1)
    a1 = 0;
  return a1;
}


// Function: CCanAudiWithCd_Lz::DealRadar @ 0x1be896
void CCanAudiWithCd_Lz::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN17CCanAudiWithCd_Lz9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAudiWithCd_Lz::DealCarSta @ 0x1be944
void CCanAudiWithCd_Lz::DealCarSta(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint4 *)a0)[0x3c7] = (uint4)*a1;
  ((uint4 *)a0)[0x3c8] = (uint4)a1[1];
  return;
}


// Function: CCanAudiWithCd_Lz::DealAirInfo @ 0x1be95c
void CCanAudiWithCd_Lz::DealAirInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cd] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ce] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cf] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d0] = *a1 & 1;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[1];
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanAudiWithCd_Lz::DealReportMsg @ 0x1be9b6
void CCanAudiWithCd_Lz::DealReportMsg(void)
{
  return;
}


// Function: CCanAudiWithCd_Lz::DealOutTemp @ 0x1be9b8
void CCanAudiWithCd_Lz::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  v1 = (int2)((uint2)a1[1] + (uint2)a1[2] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  if (0x8f3 <= v1 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanAudiWithCd_Lz::DealWarnMsg @ 0x1bea10
void CCanAudiWithCd_Lz::DealWarnMsg(void *a0,uint1 *a1)
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x2c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x2b] = *a1 & 1;
  ((uint4 *)a0)[0x18] = (uint4)a1[1];
  ((uint4 *)a0)[0x1c] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x1d] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (a1[2] & 0x1f) >> 4;
  v2 = -((int4)((uint4)a1[2] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = -((int4)((uint4)a1[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x21] = (a1[3] & 0x3f) >> 5;
  return;
}


// Function: CCanAudiWithCd_Lz::DealMeterMsg @ 0x1bea90
void CCanAudiWithCd_Lz::DealMeterMsg(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[1] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[5] + ((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100) * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)((uint1 *)a1)[9] + (uint4)((uint1 *)a1)[8] * 0x100;
  return;
}


// Function: CCanAudiWithCd_Lz::DealCanOperationMsg @ 0x1beac6
void CCanAudiWithCd_Lz::DealCanOperationMsg(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0xf50] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanAudiWithCd_Lz::DealVer @ 0x1beae4
void CCanAudiWithCd_Lz::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanAudiWithCd_Lz::DealUpdateSta @ 0x1beb32
void CCanAudiWithCd_Lz::DealUpdateSta(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3d9] = (uint4)v1;
  ((bool *)a0)[0xf7d] = v1 == 1;
  return;
}


// Function: CCanAudiWithCd_Lz::DealUpdateIndex @ 0x1beb52
void CCanAudiWithCd_Lz::DealUpdateIndex(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf6c] = 1;
  ((char *)a0)[0xf6d] = 1;
  ((int4 *)a0)[0x3dc] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanAudiWithCd_Lz::IoTestReport @ 0x1beb6c
void CCanAudiWithCd_Lz::IoTestReport(int4 *a0,char *a1)
{
  int4 *v1;
  int4 v2; // r3
  char v3 [8]; // stack - 0x1c
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3[0] = 0;
  v2 = 1;
  do {
    a1 = &a1[1];
    v3[v2] = *a1;
    v2 += 1;
  } while (v2 != 8);
  (**(code **)(*a0 + 0x2c))(a0,0xe0);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAudiWithCd_Lz::HandleCanCmd @ 0x1bebac
unsigned int CCanAudiWithCd_Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r3
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x2c) {
    _ZN17CCanAudiWithCd_Lz13DealReportMsgEPh(a0,(int4)a1 + 3,a2,0x2c,a3);
    return 0;
  }
  if (v1 <= 0x2c) {
    if (v1 == 5) {
      _ZN17CCanAudiWithCd_Lz7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 5) {
      if (v1 == 3) {
        _ZN17CCanAudiWithCd_Lz6DealACEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 <= 3) {
        if (v1 != 2)
          return 0;
        _ZN17CCanAudiWithCd_Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      _ZN17CCanAudiWithCd_Lz9DealRadarEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 7) {
      _ZN17CCanAudiWithCd_Lz11DealAirInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 6) {
      _ZN17CCanAudiWithCd_Lz10DealCarStaEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 8) {
      _ZN17CCanAudiWithCd_Lz8DealDoorEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 9)
      return 0;
    _ZN17CCanAudiWithCd_Lz11DealOutTempEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x7f) {
    _ZN17CCanAudiWithCd_Lz7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x7f) {
    if (v1 == 0x7c) {
      _ZN17CCanAudiWithCd_Lz12IoTestReportEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x7c) {
      if (v1 != 0x78)
        return 0;
      _ZN17CCanAudiWithCd_Lz19DealCanOperationMsgEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x7d) {
      _ZN17CCanAudiWithCd_Lz11DealWarnMsgEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7e)
      return 0;
    _ZN17CCanAudiWithCd_Lz12DealMeterMsgEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0xe4) {
    if (0xe5 <= v1) { // branch-flip
      if (v1 != 0xeb) {
        if (v1 != 0xed)
          return 0;
        v2 = 0;
        goto label_1bec9c;
      }
      v2 = 0;
    }
    else {
      if (v1 != 0xe2)
        return 0;
      v2 = 1;
    }
    ((unsigned int *)a0)[0x3da] = v2;
    _ZN17CCanAudiWithCd_Lz13DealUpdateStaEPh(a0,(int4)a1 + 3);
    return 0;
  }
  v2 = 1;
label_1bec9c:
  ((unsigned int *)a0)[0x3da] = v2;
  _ZN17CCanAudiWithCd_Lz15DealUpdateIndexEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanAudiWithCd_Lz::Start @ 0x1becd2
unsigned int CCanAudiWithCd_Lz::Start(int4 *a0)
{
  unsigned int v1; // r1
  
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x14);
  if (_Z13Can_GetUIModev(v1) != 0xc)
    _ZN17CCanAudiWithCd_Lz9SrcSwitchEh(a0,2);
  _ZN17CCanAudiWithCd_Lz5QueryEh(a0,0x7f);
  return 0;
}


// Function: CCanAudiWithCd_Lz::SyncStart @ 0x1bed22
void CCanAudiWithCd_Lz::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!((char *)a0)[0xf7d]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x3e0] + 60000U < v1)) {
    a0[0x3e0] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanAudiWithCd_Lz::SendSourceInfo @ 0x1bed56
unsigned int CCanAudiWithCd_Lz::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanAudiWithCd_Lz9SyncStartEv();
  _ZN17CCanAudiWithCd_Lz10CalcKeyCntEv(a0);
  return 0;
}

