void __fastcall ASN1_OBJECT_free(void **ptr)
{
  void *v2; // r3
  void *v3; // r0
  void *v4; // r0

  if ( ptr )
  {
    v2 = ptr[5];
    if ( ((unsigned __int8)v2 & 4) != 0 )
    {
      if ( *ptr )
      {
        CRYPTO_free(*ptr);
      }

      v3 = ptr[1];
      if ( v3 )
      {
        CRYPTO_free(v3);
      }

      v2 = ptr[5];
      ptr[1] = nullptr;
      *ptr = nullptr;
    }

    if ( ((unsigned __int8)v2 & 8) != 0 )
    {
      v4 = ptr[4];
      if ( v4 )
      {
        CRYPTO_free(v4);
        v2 = ptr[5];
      }

      ptr[4] = nullptr;
      ptr[3] = nullptr;
    }

    if ( ((unsigned __int8)v2 & 1) != 0 )
    {
      CRYPTO_free(ptr);
    }
  }
}
