// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCom::CCom @ 0xc7fa6
void CCom::CCom(unsigned int *a0)
{
  *a0 = 0xffffffff;
  return;
}


// Function: CCom::GetAvalidList @ 0xc7fae
unsigned int CCom::GetAvalidList(void)
{
  return 0;
}


// Function: CCom::Open @ 0xc7fb2
unsigned int CCom::Open(void)
{
  return 0;
}


// Function: CCom::IsOpened @ 0xc7fb6
bool CCom::IsOpened(int4 *a0)
{
  return *a0 != -1;
}


// Function: CCom::Close @ 0xc7fc0
void CCom::Close(int4 *a0) // return-dupe
{
  if (*a0 == -1)
    return;
  *a0 = -1;
  return;
}


// Function: CCom::~CCom @ 0xc7fce
unsigned int CCom::~CCom(unsigned int a0)
{
  _ZN4CCom5CloseEv(a0);
  return a0;
}


// Function: CCom::SendData @ 0xc7fda
unsigned int CCom::SendData(void)
{
  return 0;
}


// Function: CCom::GetData @ 0xc7fde
unsigned int CCom::GetData(void)
{
  return 0;
}

