// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSLOutLanderOld::CCanSLOutLanderOld @ 0x146060
unsigned int * CCanSLOutLanderOld::CCanSLOutLanderOld(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24a060;
  _ZN4CCan10SetCanTypeEj(a0,0x44);
  return a0;
}


// Function: CCanSLOutLanderOld::Stop @ 0x14600c
unsigned int CCanSLOutLanderOld::Stop(void)
{
  return 0;
}


// Function: CCanSLOutLanderOld::SendSourceInfo @ 0x146010
unsigned int CCanSLOutLanderOld::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSLOutLanderOld::Start @ 0x146014
unsigned int CCanSLOutLanderOld::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSLOutLanderOld::~CCanSLOutLanderOld @ 0x146030
unsigned int * CCanSLOutLanderOld::~CCanSLOutLanderOld(unsigned int *a0)
{
  *a0 = 0x24a060;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSLOutLanderOld::~CCanSLOutLanderOld @ 0x14604c
unsigned int CCanSLOutLanderOld::~CCanSLOutLanderOld(unsigned int a0)
{
  _ZN18CCanSLOutLanderOldD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSLOutLanderOld::DealSWKey @ 0x146084
void CCanSLOutLanderOld::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 4) { // branch-flip
    if (5 <= a1) { // branch-flip
      if (a1 != 6) { // branch-flip
        if (6 <= a1) { // branch-flip
          if (a1 != 0x20) { // branch-flip
            if (a1 != 0x21)
              return;
            v1 = 0x10004;
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10005;
        }
      }
      else {
        v1 = 0x10000;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) // branch-flip
        v1 = 0x10043;
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSLOutLanderOld::HandleCanCmd @ 0x14610c
unsigned int CCanSLOutLanderOld::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != ' ')
    return 0;
  _ZN18CCanSLOutLanderOld9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
  return 0;
}


// Function: CCanSLOutLanderOld::AMP_Set @ 0x146122
void CCanSLOutLanderOld::AMP_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}

