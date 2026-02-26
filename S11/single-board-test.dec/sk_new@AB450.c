_DWORD *__fastcall sk_new(int a1)
{
  _DWORD *v2; // r4
  _BYTE *v3; // r0

  v2 = CRYPTO_malloc(20, (int)"stack.c", 162);
  if ( !v2 )
  {
    return v2;
  }

  v3 = CRYPTO_malloc(16, (int)"stack.c", 164);
  v2[1] = v3;
  if ( v3 )
  {
    *(_DWORD *)v3 = 0;
    *(_DWORD *)(v2[1] + 4) = 0;
    *(_DWORD *)(v2[1] + 8) = 0;
    *(_DWORD *)(v2[1] + 12) = 0;
    *v2 = 0;
    v2[2] = 0;
    v2[4] = a1;
    v2[3] = 4;
    return v2;
  }

  CRYPTO_free(v2);
  return nullptr;
}
