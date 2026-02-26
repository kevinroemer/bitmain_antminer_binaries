int __fastcall ECParameters_print(_DWORD *a1, int a2)
{
  unsigned int *v4; // r0
  unsigned int *v5; // r5
  int v7; // r4

  v4 = EVP_PKEY_new();
  v5 = v4;
  if ( !v4 || !EVP_PKEY_set1_EC_KEY(v4, a2) )
  {
    return 0;
  }

  v7 = EVP_PKEY_print_params(a1, v5, 4);
  EVP_PKEY_free(v5);
  return v7;
}
