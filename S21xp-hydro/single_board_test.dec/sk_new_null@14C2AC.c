_DWORD *sk_new_null()
{
  _DWORD *v0; // r4
  _BYTE *v1; // r0

  v0 = CRYPTO_malloc(20, (int)"stack.c", 162);
  if ( !v0 )
  {
    return v0;
  }

  v1 = CRYPTO_malloc(16, (int)"stack.c", 164);
  v0[1] = v1;
  if ( v1 )
  {
    *(_DWORD *)v1 = 0;
    *(_DWORD *)(v0[1] + 4) = 0;
    *(_DWORD *)(v0[1] + 8) = 0;
    *(_DWORD *)(v0[1] + 12) = 0;
    v0[4] = 0;
    *v0 = 0;
    v0[2] = 0;
    v0[3] = 4;
    return v0;
  }

  CRYPTO_free(v0);
  return nullptr;
}
