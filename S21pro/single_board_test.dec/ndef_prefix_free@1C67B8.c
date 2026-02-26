int __fastcall ndef_prefix_free(int a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  int v4; // r4

  if ( !a4 )
  {
    return 0;
  }

  v4 = *a4;
  if ( !*a4 )
  {
    return 0;
  }

  CRYPTO_free(*(void **)(v4 + 20));
  *(_DWORD *)(v4 + 20) = 0;
  *a2 = 0;
  *a3 = 0;
  return 1;
}
