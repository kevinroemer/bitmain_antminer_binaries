void __fastcall DSA_SIG_free(void ***ptr)
{
  void **v2; // r0
  void **v3; // r0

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

    CRYPTO_free(ptr);
  }
}
