// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CArmSender::~CArmSender @ 0x12f744
void CArmSender::~CArmSender(void)
{
  return;
}


// Function: CArmSender::CArmSender @ 0x12f934
void CArmSender::CArmSender(void)
{
  return;
}


// Function: CArmSender::Start @ 0x12f936
bool CArmSender::Start(int4 *a0,unsigned int a1)
{
  int4 v1; // r0
  
  v1 = operator new(0x24);
  _ZN8CArmInfoC2Ej(v1,a1);
  *a0 = v1;
  return v1 != 0;
}


// Function: CArmSender::SenderFunc @ 0x12f954
unsigned int CArmSender::SenderFunc(int4 *a0)
{
  if (*a0)
    return _ZN8CArmInfo11ArmInfoFuncEi(); // tail-call
  return 0xff;
}

