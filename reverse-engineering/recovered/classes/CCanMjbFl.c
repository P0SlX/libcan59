// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMjbFl::CCanMjbFl @ 0x1c45b4
unsigned int * CCanMjbFl::CCanMjbFl(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24f890;
  _ZN4CCan10SetCanTypeEj(a0,0x137);
  return a0;
}


// Function: CCanMjbFl::Stop @ 0x1c4560
unsigned int CCanMjbFl::Stop(void)
{
  return 0;
}


// Function: CCanMjbFl::SendSourceInfo @ 0x1c4564
unsigned int CCanMjbFl::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanMjbFl::Start @ 0x1c4568
unsigned int CCanMjbFl::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanMjbFl::~CCanMjbFl @ 0x1c4584
unsigned int * CCanMjbFl::~CCanMjbFl(unsigned int *a0)
{
  *a0 = 0x24f890;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMjbFl::~CCanMjbFl @ 0x1c45a0
unsigned int CCanMjbFl::~CCanMjbFl(unsigned int a0)
{
  _ZN9CCanMjbFlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMjbFl::DealLightSensorInfo @ 0x1c45d8
void CCanMjbFl::DealLightSensorInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  return;
}


// Function: CCanMjbFl::HandleCanCmd @ 0x1c45f0
unsigned int CCanMjbFl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  if (((char *)a1)[1] != '\x01')
    return 0;
  _ZN9CCanMjbFl19DealLightSensorInfoEPh(a0,(int4)a1 + 3,a2,1,a3);
  return 0;
}

