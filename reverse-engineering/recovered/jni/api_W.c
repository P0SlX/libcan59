// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: WeiChaiWcCarSet @ 0x1096c8
void WeiChaiWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1e8) {
    a4_1 = a5 & 0xff;
    _ZN13CCanWeiChaiWc6CarSetEhhhh(dat_25b1e8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: WeiChaiWcAirKey @ 0x1096f0
void WeiChaiWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1e8) {
    _ZN13CCanWeiChaiWc6AirKeyEhh(dat_25b1e8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: WeiChaiWcQuery @ 0x109708
void WeiChaiWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1e8) {
    _ZN13CCanWeiChaiWc5QueryEhhh(dat_25b1e8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}

