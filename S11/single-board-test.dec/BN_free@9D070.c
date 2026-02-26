void __fastcall BN_free(void **ptr)
{
  void *v2; // r0
  unsigned int v3; // r3

  if ( ptr )
  {
    v2 = *ptr;
    v3 = (unsigned int)ptr[4];
    if ( v2 )
    {
      if ( (v3 & 2) == 0 )
      {
        CRYPTO_free(v2);
        v3 = (unsigned int)ptr[4];
      }
    }

    if ( (v3 & 1) != 0 )
    {
      CRYPTO_free(ptr);
    }
    else
    {
      *ptr = nullptr;
      ptr[4] = (void *)(v3 | 0x8000);
    }
  }
}
