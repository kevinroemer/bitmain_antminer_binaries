int __fastcall tls1_save_sigalgs(int a1, const void *a2, size_t a3)
{
  int v5; // r4
  void *v6; // r0
  void *v7; // r0

  v5 = *(_DWORD *)(a1 + 152);
  if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) == 0 )
  {
    return 1;
  }

  if ( !v5 )
  {
    return 0;
  }

  v6 = *(void **)(v5 + 292);
  if ( v6 )
  {
    CRYPTO_free(v6);
  }

  v7 = (void *)CRYPTO_malloc(a3, "t1_lib.c", 3696);
  *(_DWORD *)(v5 + 292) = v7;
  if ( !v7 )
  {
    return 0;
  }

  *(_DWORD *)(v5 + 296) = a3;
  sub_4B2D8(v7, a2, a3);
  return 1;
}
