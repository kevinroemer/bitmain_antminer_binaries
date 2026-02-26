void __fastcall X509_INFO_free(int *a1)
{
  void *v2; // r0
  void *v3; // r0

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 10, -1, 4, (int)"x_info.c", 93) <= 0 )
    {
      if ( *a1 )
      {
        X509_free(*a1);
      }

      v2 = (void *)a1[1];
      if ( v2 )
      {
        X509_CRL_free(v2);
      }

      if ( a1[2] )
      {
        X509_PKEY_free();
      }

      v3 = (void *)a1[9];
      if ( v3 )
      {
        CRYPTO_free(v3);
      }

      CRYPTO_free(a1);
    }
  }
}
