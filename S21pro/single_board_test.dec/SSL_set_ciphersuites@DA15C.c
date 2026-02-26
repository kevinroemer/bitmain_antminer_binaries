int __fastcall SSL_set_ciphersuites(int *a1, char *a2)
{
  int v4; // r0
  int v5; // r5
  int v6; // r3
  int result; // r0
  int ciphers; // r0
  int v9; // r0

  v4 = OPENSSL_sk_new_null();
  if ( v4 )
  {
    v5 = v4;
    if ( !*a2 || CONF_parse_list(a2, 58, 1, (int)ciphersuite_cb, v4) )
    {
      OPENSSL_sk_free(a1[49]);
      v6 = a1[47];
      a1[49] = v5;
      if ( !v6 )
      {
        ciphers = SSL_get_ciphers(a1);
        if ( ciphers )
        {
          a1[47] = OPENSSL_sk_dup(ciphers);
        }

        result = 1;
        if ( !a1[47] )
        {
          return result;
        }

        v5 = a1[49];
      }

      return update_cipher_list(a1 + 47, a1 + 48, v5);
    }

    OPENSSL_sk_free(v5);
  }

  if ( !a1[47] )
  {
    v9 = SSL_get_ciphers(a1);
    if ( v9 )
    {
      a1[47] = OPENSSL_sk_dup(v9);
    }
  }

  return 0;
}
