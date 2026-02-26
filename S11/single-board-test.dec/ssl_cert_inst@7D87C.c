int __fastcall ssl_cert_inst(_DWORD *a1)
{
  int v2; // r3
  _DWORD *v4; // r0
  _DWORD *v5; // r6
  void *v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0

  if ( a1 )
  {
    v2 = 1;
    if ( !*a1 )
    {
      v4 = (_DWORD *)CRYPTO_malloc(368, "ssl_cert.c", 204);
      v5 = v4;
      if ( v4 )
      {
        v6 = memset(v4, 0, 368u);
        *v5 = v5 + 15;
        v5[91] = 1;
        v7 = EVP_sha1(v6);
        v5[31] = v7;
        v8 = EVP_sha1(v7);
        v5[24] = v8;
        v9 = EVP_sha1(v8);
        v5[17] = v9;
        v10 = EVP_sha1(v9);
        v2 = 1;
        v5[52] = v10;
        *a1 = v5;
      }
      else
      {
        ERR_put_error(20, 162, 65, "ssl_cert.c", 206);
        *a1 = 0;
        ERR_put_error(20, 222, 65, "ssl_cert.c", 529);
        return 0;
      }
    }
  }
  else
  {
    ERR_put_error(20, 222, 67, "ssl_cert.c", 524);
    return 0;
  }

  return v2;
}
