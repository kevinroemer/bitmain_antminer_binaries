int __fastcall ndef_suffix_free(int a1, _DWORD *a2, _DWORD *a3, void **a4)
{
  _DWORD *v7; // r6
  void *v8; // r0

  if ( !a4 )
  {
    return 0;
  }

  v7 = *a4;
  v8 = *((void **)*a4 + 5);
  if ( v8 )
  {
    CRYPTO_free(v8);
  }

  v7[5] = 0;
  *a2 = 0;
  *a3 = 0;
  CRYPTO_free(*a4);
  *a4 = nullptr;
  return 1;
}
