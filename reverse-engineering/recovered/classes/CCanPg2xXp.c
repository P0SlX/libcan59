// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPg2xXp::CCanPg2xXp @ 0x158618
unsigned int * CCanPg2xXp::CCanPg2xXp(unsigned int *a0)
{
  _ZN8CCanPg2xC1Ev(a0);
  *a0 = 0x24ade0;
  _ZN4CCan10SetCanTypeEj(a0,0x68);
  return a0;
}


// Function: CCanPg2xXp::Start @ 0x1580fa
unsigned long long CCanPg2xXp::Start(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x81,&Stackffffffef,1,a0,CONCAT13(1,a1));
  return CONCAT44(a0,1);
}


// Function: CCanPg2xXp::Stop @ 0x158112
unsigned int CCanPg2xXp::Stop(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x81,&Stackfffffff7,1,a0,(uint4)a1);
  return 1;
}


// Function: CCanPg2xXp::~CCanPg2xXp @ 0x158148
unsigned int * CCanPg2xXp::~CCanPg2xXp(unsigned int *a0)
{
  *a0 = 0x24ade0;
  _ZN8CCanPg2xD2Ev(a0);
  return a0;
}


// Function: CCanPg2xXp::~CCanPg2xXp @ 0x158164
unsigned int CCanPg2xXp::~CCanPg2xXp(unsigned int a0)
{
  _ZN10CCanPg2xXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPg2xXp::DealSWKeyXp @ 0x15863c
unsigned int CCanPg2xXp::DealSWKeyXp(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return 0;
  switch(a1) {
    case 1:
      v1 = 4;
      break;
    case 2:
      v1 = 5;
      break;
    case 3:
      v1 = 8;
      break;
    case 4:
      v1 = 9;
      break;
    case 5:
      v1 = 3;
      break;
    case 6:
      v1 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a3,a3); // return-dupe
      return 0;
    case 7:
      v1 = 0x10000;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a3,a3);
      return 0;
    default:
      return 0;
    
  }
  _ZN8CCanPg2x9DealSWKeyEhh(a0,v1,1);
  return 0;
}


// Function: CCanPg2xXp::HandleCanCmd @ 0x158684
unsigned int CCanPg2xXp::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  char v2;
  char v3;
  uint1 v4; // r3
  uint4 v5; // r3
  
  if (((char *)a1)[1] != '\x01') { // branch-flip
    if (((char *)a1)[1] == ' ')
      _ZN10CCanPg2xXp11DealSWKeyXpEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  }
  else {
    ((char *)a0)[0xf28] = 1;
    ((char *)a0)[0xf29] = 1;
    v1 = ((uint1 *)a1)[3];
    ((char *)a0)[0xf1c] = 1;
    ((char *)a0)[0xf1d] = 1;
    ((uint2 *)a0)[0x795] = (uint2)v1;
    v2 = ((char *)a1)[4];
    v3 = ((char *)a1)[5];
    ((char *)a0)[0xf18] = 1;
    ((char *)a0)[0xf19] = 1;
    ((unsigned short *)a0)[0x78f] = CONCAT11(v2,v3);
    v2 = ((char *)a1)[6];
    v3 = ((char *)a1)[7];
    ((char *)a0)[0xf24] = 1;
    ((char *)a0)[0xf25] = 1;
    ((unsigned short *)a0)[0x78d] = CONCAT11(v2,v3);
    v2 = ((char *)a1)[8];
    v3 = ((char *)a1)[9];
    ((char *)a0)[0xf20] = 1;
    ((char *)a0)[0xf21] = 1;
    ((unsigned short *)a0)[0x793] = CONCAT11(v2,v3);
    v2 = ((char *)a1)[10];
    v3 = ((char *)a1)[0xb];
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((unsigned short *)a0)[0x791] = CONCAT11(v2,v3);
    ((unsigned int *)a0)[0x117] = 0;
    v5 = ((char *)a1)[0xc];
    ((int4 *)a0)[0x116] = v5;
    if (0x80 <= v5 + 0x28U) // branch-flip
      v5 = -1000;
    else {
      v5 *= 10;
    }
    ((int4 *)a0)[0x116] = v5;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((int4 *)a0)[0x246] = (int4)a1 + 0xd;
    ((uint1 *)a0)[0x43b] = ((uint1 *)a1)[0xd] >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x1d) >> 0x1f);
    v1 = ((uint1 *)a1)[0xd];
    v4 = v1 & 0xfc;
    ((uint1 *)a0)[0xf31] = v4;
    if (((((uint1 *)a0)[0xf30] != v4) && (((uint1 *)a0)[0xf30] = v4, v1 & 0xfc)) && (((code **)a0)[0x2cc]))
      (*((code **)a0)[0x2cc])(0x80);
  }
  return 0;
}

