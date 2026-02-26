int __fastcall ciphersuite_cb(void *src, signed int n, int a3)
{
  char *v5; // r0
  int cipher_by_std_name; // r0
  int v7; // r4
  _BYTE dest[84]; // [sp+8h] [bp-54h] BYREF

  if ( n > 79 )
  {
    ERR_put_error(20, 622, 185, "ssl/ssl_ciph.c", 1283);
    return 0;
  }
  else
  {
    v5 = (char *)memcpy(dest, src, n);
    dest[n] = 0;
    cipher_by_std_name = ssl3_get_cipher_by_std_name(v5);
    v7 = cipher_by_std_name;
    if ( !cipher_by_std_name )
    {
      ERR_put_error(20, 622, 185, "ssl/ssl_ciph.c", 1292);
      return v7;
    }

    if ( OPENSSL_sk_push(a3, cipher_by_std_name) )
    {
      return 1;
    }

    ERR_put_error(20, 622, 68, "ssl/ssl_ciph.c", 1297);
    return 0;
  }
}
