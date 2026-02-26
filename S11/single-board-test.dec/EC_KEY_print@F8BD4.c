int __fastcall EC_KEY_print(_DWORD *a1, int a2, int a3)
{
  unsigned int *v6; // r0
  unsigned int *v7; // r5
  int v9; // r4

  v6 = EVP_PKEY_new();
  v7 = v6;
  if ( !v6 || !EVP_PKEY_set1_EC_KEY(v6, a2) )
  {
    return 0;
  }

  v9 = EVP_PKEY_print_private(a1, v7, a3);
  EVP_PKEY_free(v7);
  return v9;
}
