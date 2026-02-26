int __fastcall ndef_suffix_free(int a1, _DWORD *a2, _DWORD *a3, void ***a4)
{
  void **v4; // r5
  void **v8; // r0

  if ( !a4 )
  {
    return 0;
  }

  v4 = *a4;
  if ( !*a4 )
  {
    return 0;
  }

  CRYPTO_free(v4[5]);
  v4[5] = nullptr;
  *a2 = 0;
  v8 = *a4;
  *a3 = 0;
  CRYPTO_free(v8);
  *a4 = nullptr;
  return 1;
}
