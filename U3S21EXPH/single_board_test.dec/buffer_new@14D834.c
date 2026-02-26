int __fastcall buffer_new(_DWORD *a1)
{
  int result; // r0
  int v3; // r4
  _BYTE *v4; // r6

  result = (int)CRYPTO_malloc(32, (int)"bf_buff.c", 96);
  v3 = result;
  if ( result )
  {
    v4 = CRYPTO_malloc(4096, (int)"bf_buff.c", 99);
    *(_DWORD *)(v3 + 8) = v4;
    if ( v4 )
    {
      v4 = CRYPTO_malloc(4096, (int)"bf_buff.c", 104);
      *(_DWORD *)(v3 + 20) = v4;
      if ( v4 )
      {
        *(_DWORD *)v3 = 4096;
        *(_DWORD *)(v3 + 4) = 4096;
        *(_DWORD *)(v3 + 12) = 0;
        *(_DWORD *)(v3 + 16) = 0;
        *(_DWORD *)(v3 + 24) = 0;
        *(_DWORD *)(v3 + 28) = 0;
        a1[5] = 0;
        a1[8] = v3;
        a1[3] = 1;
        return 1;
      }

      CRYPTO_free(*(void **)(v3 + 8));
    }

    CRYPTO_free((void *)v3);
    return (int)v4;
  }

  return result;
}
