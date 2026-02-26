_DWORD *__fastcall OSSL_STORE_SEARCH_by_issuer_serial(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4

  v4 = CRYPTO_zalloc((void *)24);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = a1;
    v4[2] = a2;
    *v4 = 2;
  }
  else
  {
    ERR_put_error(44, 133, 65, (int)"crypto/store/store_lib.c", 508);
  }

  return v5;
}
