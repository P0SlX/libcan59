// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CSimpleFile::CSimpleFile @ 0xc7f6e
void CSimpleFile::CSimpleFile(unsigned int *a0)
{
  *a0 = 0xffffffff;
  return;
}


// Function: CSimpleFile::Open @ 0xc7f76
bool CSimpleFile::Open(int4 *a0)
{
  return *a0 != -1;
}


// Function: CSimpleFile::Read @ 0xc7f80
unsigned int CSimpleFile::Read(void)
{
  return 0;
}


// Function: CSimpleFile::Write @ 0xc7f84
unsigned int CSimpleFile::Write(void)
{
  return 0;
}


// Function: CSimpleFile::Seek @ 0xc7f88
unsigned int CSimpleFile::Seek(void)
{
  return 0;
}


// Function: CSimpleFile::Close @ 0xc7f8c
void CSimpleFile::Close(int4 *a0) // return-dupe
{
  if (*a0 == -1)
    return;
  *a0 = -1;
  return;
}


// Function: CSimpleFile::~CSimpleFile @ 0xc7f9a
unsigned int CSimpleFile::~CSimpleFile(unsigned int a0)
{
  _ZN11CSimpleFile5CloseEv(a0);
  return a0;
}

