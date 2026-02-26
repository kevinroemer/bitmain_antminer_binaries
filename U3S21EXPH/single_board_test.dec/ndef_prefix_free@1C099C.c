int __fastcall ndef_prefix_free(int a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  int v6; // r5
  void *v7; // r0

  if ( !a4 )
  {
    return 0;
  }

  v6 = *a4;
  v7 = *(void **)(*a4 + 20);
  if ( v7 )
  {
    CRYPTO_free(v7);
  }

  *(_DWORD *)(v6 + 20) = 0;
  *a2 = 0;
  *a3 = 0;
  return 1;
}
