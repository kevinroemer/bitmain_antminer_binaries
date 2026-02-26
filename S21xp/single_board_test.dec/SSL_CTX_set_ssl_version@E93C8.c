int __fastcall SSL_CTX_set_ssl_version(int *a1, int a2)
{
  int cipher_list; // r0
  int v4; // r1
  int v5; // r2

  *a1 = a2;
  if ( SSL_CTX_set_ciphersuites(a1, "TLS_AES_256_GCM_SHA384:TLS_CHACHA20_POLY1305_SHA256:TLS_AES_128_GCM_SHA256") )
  {
    cipher_list = ssl_create_cipher_list(*a1, a1[3], a1 + 1, a1 + 2, "ALL:!COMPLEMENTOFDEFAULT:!eNULL", a1[48]);
    if ( cipher_list && OPENSSL_sk_num(cipher_list, v4, v5) > 0 )
    {
      return 1;
    }
    else
    {
      ERR_put_error(20, 170, 230, "ssl/ssl_lib.c", 672);
      return 0;
    }
  }
  else
  {
    ERR_put_error(20, 170, 230, "ssl/ssl_lib.c", 663);
    return 0;
  }
}
