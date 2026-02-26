int __fastcall SSL_get1_supported_ciphers(int a1)
{
  int ciphers; // r0
  int v3; // r6
  int v4; // r1
  int v5; // r2
  int v6; // r4
  int v7; // r7
  bool v8; // cc
  int v9; // r1
  int v10; // r5

  ciphers = SSL_get_ciphers(a1);
  if ( !ciphers )
  {
    return 0;
  }

  v3 = ciphers;
  if ( !ssl_set_client_disabled(a1) )
  {
    return 0;
  }

  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = v6 < OPENSSL_sk_num(v3, v4, v5);
    v9 = v6++;
    if ( !v8 )
    {
      return v7;
    }

    v10 = OPENSSL_sk_value(v3, v9);
    if ( !ssl_cipher_disabled(a1, v10, 65537, 0) )
    {
      if ( !v7 )
      {
        v7 = OPENSSL_sk_new_null(0);
        if ( !v7 )
        {
          return 0;
        }
      }

      if ( !OPENSSL_sk_push(v7, v10) )
      {
        break;
      }
    }
  }

  OPENSSL_sk_free(v7);
  return 0;
}
