int __fastcall EC_GROUP_set_seed(int a1, const void *a2, size_t a3)
{
  void *v4; // r0
  bool v7; // zf
  _BYTE *v10; // r0

  v4 = *(void **)(a1 + 60);
  if ( v4 )
  {
    CRYPTO_free(v4);
    *(_DWORD *)(a1 + 60) = 0;
    *(_DWORD *)(a1 + 64) = 0;
  }

  v7 = a2 == nullptr;
  if ( a2 )
  {
    v7 = a3 == 0;
  }

  if ( v7 )
  {
    return 1;
  }

  v10 = CRYPTO_malloc(a3, (int)"ec_lib.c", 402);
  *(_DWORD *)(a1 + 60) = v10;
  if ( !v10 )
  {
    return 0;
  }

  sub_4B2D8(v10, a2, a3);
  *(_DWORD *)(a1 + 64) = a3;
  return a3;
}
