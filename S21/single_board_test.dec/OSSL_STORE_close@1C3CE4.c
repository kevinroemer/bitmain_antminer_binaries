int __fastcall OSSL_STORE_close(_DWORD *a1)
{
  int v2; // r5

  if ( !a1 )
  {
    return 1;
  }

  v2 = (*(int (__fastcall **)(_DWORD))(*a1 + 36))(a1[1]);
  CRYPTO_free(a1);
  return v2;
}
