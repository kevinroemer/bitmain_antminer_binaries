void __fastcall pkey_gost_cleanup(int a1)
{
  _DWORD *data; // r4
  void *v2; // r0

  data = (_DWORD *)EVP_PKEY_CTX_get_data(a1);
  v2 = (void *)data[2];
  if ( v2 )
  {
    CRYPTO_free(v2);
  }

  CRYPTO_free(data);
}
