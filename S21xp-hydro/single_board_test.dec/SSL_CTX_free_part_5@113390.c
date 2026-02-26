int __fastcall SSL_CTX_free_part_5(_DWORD *a1)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  _DWORD *v8; // r6
  _DWORD *v9; // r0
  _DWORD *v10; // r5
  _DWORD *v11; // r6
  _DWORD *v12; // r0
  _DWORD *v13; // r5
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0

  if ( a1[60] )
  {
    X509_VERIFY_PARAM_free();
  }

  if ( a1[4] )
  {
    SSL_CTX_flush_sessions(a1, 0);
  }

  CRYPTO_free_ex_data(2, a1, a1 + 32);
  if ( a1[4] )
  {
    lh_free();
  }

  if ( a1[3] )
  {
    X509_STORE_free();
  }

  v2 = (void *)a1[1];
  if ( v2 )
  {
    sk_free(v2);
  }

  v3 = (void *)a1[2];
  if ( v3 )
  {
    sk_free(v3);
  }

  if ( a1[44] )
  {
    ssl_cert_free();
  }

  v4 = (void *)a1[40];
  if ( v4 )
  {
    sk_pop_free(v4);
  }

  v5 = (void *)a1[37];
  if ( v5 )
  {
    sk_pop_free(v5);
  }

  v6 = (void *)a1[109];
  a1[38] = 0;
  if ( v6 )
  {
    sk_free(v6);
  }

  v7 = (void *)a1[83];
  if ( v7 )
  {
    CRYPTO_free(v7);
  }

  SSL_CTX_SRP_CTX_free(a1);
  if ( a1[63] )
  {
    ENGINE_finish();
  }

  v8 = (_DWORD *)a1[87];
  if ( v8 )
  {
    v9 = (_DWORD *)v8[2];
    if ( v9 )
    {
      do
      {
        v10 = (_DWORD *)*v9;
        CRYPTO_free(v9);
        v9 = v10;
      }
      while ( v10 );
    }

    CRYPTO_free(v8);
  }

  v11 = (_DWORD *)a1[88];
  if ( v11 )
  {
    v12 = (_DWORD *)v11[2];
    if ( v12 )
    {
      do
      {
        v13 = (_DWORD *)*v12;
        CRYPTO_free(v12);
        v12 = v13;
      }
      while ( v13 );
    }

    CRYPTO_free(v11);
  }

  v14 = (void *)a1[115];
  if ( v14 )
  {
    CRYPTO_free(v14);
  }

  v15 = (void *)a1[117];
  if ( v15 )
  {
    CRYPTO_free(v15);
  }

  v16 = (void *)a1[112];
  if ( v16 )
  {
    CRYPTO_free(v16);
  }

  return CRYPTO_free(a1);
}
