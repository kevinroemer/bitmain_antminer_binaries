void __fastcall X509_PKEY_free(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  void *v5; // r0

  if ( a1 )
  {
    if ( CRYPTO_add_lock(a1 + 12, -1, 5, (int)"x_pkey.c", 131) <= 0 )
    {
      v2 = a1[1];
      if ( v2 )
      {
        X509_ALGOR_free(v2);
      }

      v3 = (_DWORD *)a1[2];
      if ( v3 )
      {
        ASN1_STRING_free(v3);
      }

      v4 = (_DWORD *)a1[3];
      if ( v4 )
      {
        EVP_PKEY_free(v4);
      }

      v5 = (void *)a1[5];
      if ( v5 )
      {
        if ( a1[6] )
        {
          CRYPTO_free(v5);
        }
      }

      CRYPTO_free(a1);
    }
  }
}
