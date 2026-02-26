int __fastcall SSL_CTX_use_RSAPrivateKey_ASN1(int a1, int a2)
{
  int v3; // r0
  int v4; // r4
  int v5; // r5
  int v7; // [sp+Ch] [bp-8h] BYREF

  v7 = a2;
  v3 = d2i_RSAPrivateKey(0, &v7);
  v4 = v3;
  if ( v3 )
  {
    v5 = SSL_CTX_use_RSAPrivateKey(a1, v3);
    RSA_free(v4);
    return v5;
  }
  else
  {
    ERR_put_error(20, 178, 13, "ssl/ssl_rsa.c", 489);
    return 0;
  }
}
