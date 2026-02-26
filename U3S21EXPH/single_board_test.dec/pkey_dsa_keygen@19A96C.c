int __fastcall pkey_dsa_keygen(int a1, _DWORD *a2)
{
  _DWORD *v4; // r0

  if ( !*(_DWORD *)(a1 + 8) )
  {
    ERR_put_error(10, 121, 107, (int)"dsa_pmeth.c", 268);
    return 0;
  }

  v4 = DSA_new();
  if ( !v4 )
  {
    return 0;
  }

  EVP_PKEY_assign(a2, 116, (int)v4);
  if ( !EVP_PKEY_copy_parameters(a2, *(_DWORD **)(a1 + 8)) )
  {
    return 0;
  }

  return DSA_generate_key(a2[5]);
}
