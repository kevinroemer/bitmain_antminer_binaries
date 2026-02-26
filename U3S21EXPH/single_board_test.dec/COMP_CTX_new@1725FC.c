_DWORD *__fastcall COMP_CTX_new(int a1)
{
  _BYTE *v2; // r0
  _DWORD *v3; // r4
  int (__fastcall *v4)(_DWORD *); // r3

  v2 = CRYPTO_malloc(28, (int)"comp_lib.c", 11);
  v3 = v2;
  if ( !v2 )
  {
    return v3;
  }

  memset(v2, 0, 28u);
  v4 = *(int (__fastcall **)(_DWORD *))(a1 + 8);
  *v3 = a1;
  if ( !v4 || v4(v3) )
  {
    return v3;
  }

  CRYPTO_free(v3);
  return nullptr;
}
