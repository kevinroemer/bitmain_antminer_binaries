int __fastcall ssl_sess_cert_free(int result)
{
  int v1; // r4
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0

  v1 = result;
  if ( result )
  {
    result = CRYPTO_add_lock(result + 248, -1, 15, "ssl_cert.c", 658);
    if ( result <= 0 )
    {
      if ( *(_DWORD *)v1 )
      {
        sk_pop_free(*(void **)v1);
      }

      v2 = *(_DWORD *)(v1 + 12);
      if ( v2 )
      {
        X509_free(v2);
      }

      v3 = *(_DWORD *)(v1 + 40);
      if ( v3 )
      {
        X509_free(v3);
      }

      v4 = *(_DWORD *)(v1 + 68);
      if ( v4 )
      {
        X509_free(v4);
      }

      v5 = *(_DWORD *)(v1 + 96);
      if ( v5 )
      {
        X509_free(v5);
      }

      v6 = *(_DWORD *)(v1 + 124);
      if ( v6 )
      {
        X509_free(v6);
      }

      v7 = *(_DWORD *)(v1 + 152);
      if ( v7 )
      {
        X509_free(v7);
      }

      v8 = *(_DWORD *)(v1 + 180);
      if ( v8 )
      {
        X509_free(v8);
      }

      v9 = *(_DWORD *)(v1 + 208);
      if ( v9 )
      {
        X509_free(v9);
      }

      v10 = *(_DWORD *)(v1 + 236);
      if ( v10 )
      {
        RSA_free(v10);
      }

      v11 = *(_DWORD *)(v1 + 240);
      if ( v11 )
      {
        DH_free(v11);
      }

      v12 = *(_DWORD *)(v1 + 244);
      if ( v12 )
      {
        EC_KEY_free(v12);
      }

      return CRYPTO_free((void *)v1);
    }
  }

  return result;
}
