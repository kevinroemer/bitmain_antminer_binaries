_DWORD *__fastcall OSSL_STORE_SEARCH_by_alias(const char *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4

  v2 = CRYPTO_zalloc((void *)24);
  v3 = v2;
  if ( v2 )
  {
    v2[4] = a1;
    *v2 = 4;
    v2[5] = strlen(a1);
  }
  else
  {
    ERR_put_error(44, 132, 65, (int)"crypto/store/store_lib.c", 554);
  }

  return v3;
}
