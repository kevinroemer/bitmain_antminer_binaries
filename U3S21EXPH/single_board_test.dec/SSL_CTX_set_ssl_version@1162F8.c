int __fastcall SSL_CTX_set_ssl_version(int **a1, int *a2)
{
  int v2; // r7
  const char *v3; // r3
  int *v4; // r4
  int cipher_list; // r0

  v2 = *a2;
  v3 = "ALL:!EXPORT:!aNULL:!eNULL:!SSLv2";
  v4 = a1[44];
  *a1 = a2;
  if ( v2 == 2 )
  {
    v3 = "SSLv2";
  }

  cipher_list = ssl_create_cipher_list(a2, a1 + 1, a1 + 2, v3, v4);
  if ( cipher_list && sk_num(cipher_list) > 0 )
  {
    return 1;
  }

  ERR_put_error(20, 170, 230, "ssl_lib.c", 279);
  return 0;
}
