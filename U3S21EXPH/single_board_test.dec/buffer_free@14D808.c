int __fastcall buffer_free(int result)
{
  int v1; // r4
  int v2; // r5
  void *v3; // r0
  void *v4; // r0

  v1 = result;
  if ( result )
  {
    v2 = *(_DWORD *)(result + 32);
    v3 = *(void **)(v2 + 8);
    if ( v3 )
    {
      CRYPTO_free(v3);
    }

    v4 = *(void **)(v2 + 20);
    if ( v4 )
    {
      CRYPTO_free(v4);
    }

    CRYPTO_free(*(void **)(v1 + 32));
    *(_DWORD *)(v1 + 32) = 0;
    *(_DWORD *)(v1 + 12) = 0;
    *(_DWORD *)(v1 + 20) = 0;
    return 1;
  }

  return result;
}
