int __fastcall SSL_use_PrivateKey_ASN1(int a1, int a2, int a3)
{
  int v4; // r0
  int v5; // r4
  int v6; // r5
  int v8; // [sp+Ch] [bp-8h] BYREF

  v8 = a3;
  v4 = d2i_PrivateKey(a1, 0, &v8);
  v5 = v4;
  if ( v4 )
  {
    v6 = SSL_use_PrivateKey(a2, v4);
    EVP_PKEY_free(v5);
    return v6;
  }
  else
  {
    ERR_put_error(20, 202, 13, "ssl/ssl_rsa.c", 283);
    return 0;
  }
}
