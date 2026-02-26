int __fastcall ssl_sess_cert_free(int result)
{
  int v1; // r4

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

      if ( *(_DWORD *)(v1 + 12) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 40) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 68) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 96) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 124) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 152) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 180) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 208) )
      {
        X509_free();
      }

      if ( *(_DWORD *)(v1 + 236) )
      {
        RSA_free();
      }

      if ( *(_DWORD *)(v1 + 240) )
      {
        DH_free();
      }

      if ( *(_DWORD *)(v1 + 244) )
      {
        EC_KEY_free();
      }

      return CRYPTO_free((void *)v1);
    }
  }

  return result;
}
