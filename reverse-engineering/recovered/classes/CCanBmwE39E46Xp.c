// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmwE39E46Xp::CCanBmwE39E46Xp @ 0x1cd9d8
unsigned int * CCanBmwE39E46Xp::CCanBmwE39E46Xp(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x2500d0;
  _ZN4CCan10SetCanTypeEj(a0,0x14d);
  return a0;
}


// Function: CCanBmwE39E46Xp::Stop @ 0x1cd984
unsigned int CCanBmwE39E46Xp::Stop(void)
{
  return 0;
}


// Function: CCanBmwE39E46Xp::SendSourceInfo @ 0x1cd988
unsigned int CCanBmwE39E46Xp::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBmwE39E46Xp::Start @ 0x1cd98c
unsigned int CCanBmwE39E46Xp::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBmwE39E46Xp::~CCanBmwE39E46Xp @ 0x1cd9a8
unsigned int * CCanBmwE39E46Xp::~CCanBmwE39E46Xp(unsigned int *a0)
{
  *a0 = 0x2500d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBmwE39E46Xp::~CCanBmwE39E46Xp @ 0x1cd9c4
unsigned int CCanBmwE39E46Xp::~CCanBmwE39E46Xp(unsigned int a0)
{
  _ZN15CCanBmwE39E46XpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmwE39E46Xp::DealSWKey @ 0x1cd9fc
void CCanBmwE39E46Xp::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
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
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBmwE39E46Xp::HandleCanCmd @ 0x1cda6c
unsigned int CCanBmwE39E46Xp::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != ' ')
    return 0;
  _ZN15CCanBmwE39E46Xp9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
  return 0;
}

