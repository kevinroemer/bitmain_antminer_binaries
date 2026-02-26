int __fastcall SSL_dup_CA_list(int a1, int a2, int a3)
{
  int v4; // r7
  int v5; // r6
  int v6; // r4
  int v7; // r0
  int v8; // r0
  int v9; // r0

  v4 = OPENSSL_sk_num(a1, a2, a3);
  v5 = OPENSSL_sk_new_reserve(0, v4);
  if ( v5 )
  {
    if ( v4 > 0 )
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = OPENSSL_sk_value(a1, v6);
        v8 = X509_NAME_dup(v7);
        ++v6;
        if ( !v8 )
        {
          break;
        }

        OPENSSL_sk_push(v5, v8);
        if ( v4 == v6 )
        {
          return v5;
        }
      }

      ERR_put_error(20, 408, 65, "ssl/ssl_cert.c", 470);
      v9 = v5;
      v5 = 0;
      OPENSSL_sk_pop_free(v9, X509_NAME_free);
    }
  }
  else
  {
    ERR_put_error(20, 408, 65, "ssl/ssl_cert.c", 464);
  }

  return v5;
}
