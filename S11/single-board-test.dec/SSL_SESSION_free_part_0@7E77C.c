int __fastcall SSL_SESSION_free_part_0(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0

  CRYPTO_free_ex_data(3, a1, a1 + 48);
  OPENSSL_cleanse((int)(a1 + 2), 8u);
  OPENSSL_cleanse((int)(a1 + 5), 48u);
  OPENSSL_cleanse((int)(a1 + 18), 32u);
  v2 = a1[38];
  if ( v2 )
  {
    ssl_sess_cert_free(v2);
  }

  v3 = a1[39];
  if ( v3 )
  {
    X509_free(v3);
  }

  v4 = (void *)a1[47];
  if ( v4 )
  {
    sk_free(v4);
  }

  v5 = (void *)a1[52];
  if ( v5 )
  {
    CRYPTO_free(v5);
  }

  v6 = (void *)a1[57];
  if ( v6 )
  {
    CRYPTO_free(v6);
  }

  v7 = (void *)a1[54];
  a1[53] = 0;
  if ( v7 )
  {
    CRYPTO_free(v7);
  }

  v8 = (void *)a1[56];
  a1[55] = 0;
  if ( v8 )
  {
    CRYPTO_free(v8);
  }

  v9 = (void *)a1[35];
  if ( v9 )
  {
    CRYPTO_free(v9);
  }

  v10 = (void *)a1[36];
  if ( v10 )
  {
    CRYPTO_free(v10);
  }

  v11 = (void *)a1[60];
  if ( v11 )
  {
    CRYPTO_free(v11);
  }

  OPENSSL_cleanse((int)a1, 244u);
  return CRYPTO_free(a1);
}
