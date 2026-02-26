int __fastcall SSL_CTX_set_ciphersuites(int *a1, char *a2)
{
  int v4; // r0
  int v5; // r5
  int v6; // r3

  v4 = OPENSSL_sk_new_null();
  if ( !v4 )
  {
    return 0;
  }

  v5 = v4;
  if ( *a2 && !CONF_parse_list(a2, 58, 1, (int)ciphersuite_cb, v4) )
  {
    OPENSSL_sk_free(v5);
    return 0;
  }

  OPENSSL_sk_free(a1[3]);
  v6 = a1[1];
  a1[3] = v5;
  if ( v6 )
  {
    return update_cipher_list(a1 + 1, a1 + 2, v5);
  }
  else
  {
    return 1;
  }
}
