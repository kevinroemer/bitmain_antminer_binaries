int __fastcall asn1_enc_save(int *a1, const void *a2, size_t a3, int a4)
{
  int v6; // r4
  int v7; // r3
  int v8; // r6
  int v9; // r8
  void *v10; // r0
  int result; // r0

  if ( !a1 )
  {
    return 1;
  }

  v6 = *a1;
  if ( !*a1 )
  {
    return 1;
  }

  v7 = *(_DWORD *)(a4 + 16);
  if ( !v7 )
  {
    return 1;
  }

  if ( (*(_DWORD *)(v7 + 4) & 2) == 0 )
  {
    return 1;
  }

  v8 = *(_DWORD *)(v7 + 20);
  v9 = v6 + v8;
  if ( !(v6 + v8) )
  {
    return 1;
  }

  v10 = *(void **)(v6 + v8);
  if ( v10 )
  {
    CRYPTO_free(v10);
  }

  result = (int)CRYPTO_malloc(a3, (int)"tasn_utl.c", 174);
  *(_DWORD *)(v6 + v8) = result;
  if ( result )
  {
    sub_4B2D8((void *)result, a2, a3);
    *(_DWORD *)(v9 + 4) = a3;
    *(_DWORD *)(v9 + 8) = 0;
    return 1;
  }

  return result;
}
