int __fastcall ssl2_free(int result)
{
  int v1; // r5
  _DWORD *v2; // r4
  void *v3; // r0
  void *v4; // r0

  v1 = result;
  if ( result )
  {
    v2 = *(_DWORD **)(result + 84);
    v3 = (void *)v2[12];
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    v4 = (void *)v2[13];
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    OPENSSL_cleanse((int)v2, 288u);
    result = CRYPTO_free(v2);
    *(_DWORD *)(v1 + 84) = 0;
  }

  return result;
}
