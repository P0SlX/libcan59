// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHmmerOd::CCanHmmerOd @ 0x1c399c
unsigned int * CCanHmmerOd::CCanHmmerOd(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24f7d0;
  _ZN4CCan10SetCanTypeEj(a0,0x134);
  return a0;
}


// Function: CCanHmmerOd::Stop @ 0x1c3946
unsigned int CCanHmmerOd::Stop(void)
{
  return 0;
}


// Function: CCanHmmerOd::SendSourceInfo @ 0x1c394a
unsigned int CCanHmmerOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHmmerOd::Start @ 0x1c394e
unsigned int CCanHmmerOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanHmmerOd::~CCanHmmerOd @ 0x1c396c
unsigned int * CCanHmmerOd::~CCanHmmerOd(unsigned int *a0)
{
  *a0 = 0x24f7d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHmmerOd::~CCanHmmerOd @ 0x1c3988
unsigned int CCanHmmerOd::~CCanHmmerOd(unsigned int a0)
{
  _ZN11CCanHmmerOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHmmerOd::DealSWKey @ 0x1c39c0
void CCanHmmerOd::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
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
        v1 = 0x10000;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanHmmerOd::DealVer @ 0x1c3a3c
void CCanHmmerOd::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanHmmerOd::HandleCanCmd @ 0x1c3a74
unsigned int CCanHmmerOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == ' ') {
    _ZN11CCanHmmerOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '0')
    return 0;
  _ZN11CCanHmmerOd7DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}

