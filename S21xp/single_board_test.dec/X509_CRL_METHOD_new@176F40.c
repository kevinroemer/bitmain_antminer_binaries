_DWORD *__fastcall X509_CRL_METHOD_new(int a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r0
  _DWORD *v9; // r4

  v8 = CRYPTO_malloc((void *)20);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = a1;
    v8[2] = a2;
    v8[3] = a3;
    v8[4] = a4;
    *v8 = 1;
  }
  else
  {
    ERR_put_error(11, 154, 65, (int)"crypto/x509/x_crl.c", 469);
  }

  return v9;
}
