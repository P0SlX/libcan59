// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: _JNIEnv::CallObjectMethod @ 0xc91e4
void _JNIEnv::CallObjectMethod(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x4
  
  v1 = a3;
  (**(code **)(*a0 + 0x8c))(a0,a1,a2,&v1,a0,&v1);
  return;
}


// Function: _JNIEnv::CallStaticObjectMethod @ 0xc9200
void _JNIEnv::CallStaticObjectMethod(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x4
  
  v1 = a3;
  (**(code **)(*a0 + 0x1cc))(a0,a1,a2,&v1,a0,&v1);
  return;
}


// Function: _JNIEnv::CallStaticIntMethod @ 0xc921c
void _JNIEnv::CallStaticIntMethod(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x4
  
  v1 = a3;
  (**(code **)(*a0 + 0x208))(a0,a1,a2,&v1,a0,&v1);
  return;
}

