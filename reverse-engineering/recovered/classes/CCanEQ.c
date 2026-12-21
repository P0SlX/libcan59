// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanEQ::EQInc @ 0xc46d8
void CCanEQ::EQInc(int4 *a0,uint4 a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  
  if (5 <= a1)
    return;
  v1 = ((uint1 *)a0)[a1 + 6];
  if (a1 <= 1) {
    if (((uint1 *)a0)[0xd] <= v1)
      return;
    (**(code **)(*a0 + 8))(a0,a1,(uint1)(v1 + 1),*(code **)(*a0 + 8),a3);
    return;
  }
  if (*(uint1 *)&a0[3] <= v1)
    return;
  (**(code **)(*a0 + 8))(a0,a1,(uint1)(v1 + 1),*(code **)(*a0 + 8),a3);
  return;
}


// Function: CCanEQ::EQDec @ 0xc470a
void CCanEQ::EQDec(int4 *a0,uint4 a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  if (5 <= a1)
    return;
  v1 = ((char *)a0)[a1 + 6];
  if (a1 <= 1) {
    if (!v1)
      return;
    (**(code **)(*a0 + 8))(a0,a1,(uint1)(v1 + '\xff'),*(code **)(*a0 + 8),a3);
    return;
  }
  if (!v1)
    return;
  (**(code **)(*a0 + 8))(a0,a1,(uint1)(v1 + '\xff'),*(code **)(*a0 + 8),a3);
  return;
}


// Function: CCanEQ::MakeCmd @ 0xc4734
unsigned int CCanEQ::MakeCmd(unsigned int a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5) // return-dupe
{
  char *v1;
  uint4 *v2;
  uint4 v3; // r0
  uint1 v4;
  
  v2 = a5;
  v1 = a4;
  v3 = 1 - (int4)a2;
  if ((void *)0x2 <= a2)
    v3 = 0;
  if (a3) // branch-flip
    v3 &= 1;
  else {
    v3 = 0;
  }
  if (v3)
    return 0;
  if (!a4 || 0x3d <= a3)
    return 0;
  if (a5) {
    if (0x50 <= *a5) {
      a4[1] = a1;
      *a4 = '.';
      a4[2] = (char)a3;
      memcpy(&a4[3],a2,a3);
      v4 = 0;
      for (v3 = 1; (int4)v3 < (int4)(a3 + 3); v3 = v3 + 1 & 0xff) {
        v4 += v1[v3];
      }
      v1[a3 + 3] = ~v4;
      *v2 = (a3 & 0xff) + 4;
      return 1;
    }
    return 0;
  }
  return 0;
}


// Function: CCanEQ::CCanEQ @ 0xc7e28
unsigned int * CCanEQ::CCanEQ(unsigned int *a0)
{
  *a0 = 0x248630;
  memset(&a0[1],0,7);
  memset((void *)((int4)a0 + 0xb),0,4);
  memset((void *)((int4)a0 + 0xf),0,0x100);
  memset((void *)((int4)a0 + 0x10f),0,8);
  memset((void *)((int4)a0 + 0x117),0,8);
  _ZN6CCanEQ5m_pEQE = 0;
  return a0;
}


// Function: CCanEQ::~CCanEQ @ 0xc7e90
void CCanEQ::~CCanEQ(unsigned int *a0)
{
  *a0 = 0x248630;
  return;
}


// Function: CCanEQ::Attach @ 0xc7ea0
void CCanEQ::Attach(unsigned int a0)
{
  _ZN6CCanEQ5m_pEQE = a0;
  return;
}


// Function: CCanEQ::GetInistance @ 0xc7eb0
unsigned int CCanEQ::GetInistance(void)
{
  return _ZN6CCanEQ5m_pEQE;
}


// Function: CCanEQ::Release @ 0xc7ec0
void CCanEQ::Release(void) // return-dupe
{
  int4 v1;
  
  v1 = _ZN6CCanEQ5m_pEQE;
  if (!_ZN6CCanEQ5m_pEQE)
    return;
  _ZN6CCanEQD2Ev(_ZN6CCanEQ5m_pEQE);
  operator delete(v1);
  _ZN6CCanEQ5m_pEQE = 0;
  return;
}


// Function: CCanEQ::HandleCmd @ 0xc7f14
void CCanEQ::HandleCmd(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  if (!_ZN6CCanEQ5m_pEQE)
    return;
  (**(code **)(*_ZN6CCanEQ5m_pEQE + 0x10))(_ZN6CCanEQ5m_pEQE,a0,a1,a2);
  return;
}


// Function: CCanEQ::SendCanData @ 0xc7f38
unsigned int CCanEQ::SendCanData(int4 *a0)
{
  uint4 v1; // r3
  
  (**(code **)(*a0 + 0xc))();
  _Z11Can_SendMsgPhi((int4)a0 + 0xf,0x100);
  for (v1 = 0; v1 < 0x100; v1 = v1 + 1 & 0xff) {
  }
  return 0;
}

