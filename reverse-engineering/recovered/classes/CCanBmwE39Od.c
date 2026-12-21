// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmwE39Od::CCanBmwE39Od @ 0x1caa98
unsigned int * CCanBmwE39Od::CCanBmwE39Od(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24fe30;
  _ZN4CCan10SetCanTypeEj(a0,0x146);
  return a0;
}


// Function: CCanBmwE39Od::Stop @ 0x1caa42
unsigned int CCanBmwE39Od::Stop(void)
{
  return 0;
}


// Function: CCanBmwE39Od::SendSourceInfo @ 0x1caa46
unsigned int CCanBmwE39Od::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBmwE39Od::Start @ 0x1caa4a
unsigned int CCanBmwE39Od::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBmwE39Od::~CCanBmwE39Od @ 0x1caa68
unsigned int * CCanBmwE39Od::~CCanBmwE39Od(unsigned int *a0)
{
  *a0 = 0x24fe30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBmwE39Od::~CCanBmwE39Od @ 0x1caa84
unsigned int CCanBmwE39Od::~CCanBmwE39Od(unsigned int a0)
{
  _ZN12CCanBmwE39OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmwE39Od::DealSWKey @ 0x1caabc
void CCanBmwE39Od::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
        v1 = 0x10043;
        break;
      case 4:
        v1 = 0x10044;
        break;
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanBmwE39Od::DealDriveInfo @ 0x1cab38
void CCanBmwE39Od::DealDriveInfo(void)
{
  return;
}


// Function: CCanBmwE39Od::HandleCanCmd @ 0x1cab3a
unsigned int CCanBmwE39Od::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == ' ') {
    _ZN12CCanBmwE39Od9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '&')
    return 0;
  _ZN12CCanBmwE39Od13DealDriveInfoEPh(a0,(int4)a1 + 3);
  return 0;
}

