void __fastcall BN_BLINDING_free(void ***ptr)
{
  void **v2; // r0
  void **v3; // r0
  void **v4; // r0
  void **v5; // r0

  if ( ptr )
  {
    v2 = *ptr;
    if ( v2 )
    {
      BN_free(v2);
    }

    v3 = ptr[1];
    if ( v3 )
    {
      BN_free(v3);
    }

    v4 = ptr[2];
    if ( v4 )
    {
      BN_free(v4);
    }

    v5 = ptr[3];
    if ( v5 )
    {
      BN_free(v5);
    }

    CRYPTO_free(ptr);
  }
}
