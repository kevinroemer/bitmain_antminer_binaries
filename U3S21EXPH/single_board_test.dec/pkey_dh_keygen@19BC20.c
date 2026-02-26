int __fastcall pkey_dh_keygen(int a1, _DWORD *a2)
{
  _DWORD *v4; // r0

  if ( !*(_DWORD *)(a1 + 8) )
  {
    ERR_put_error(5, 113, 107, (int)"dh_pmeth.c", 415);
    return 0;
  }

  v4 = DH_new();
  if ( !v4 )
  {
    return 0;
  }

  EVP_PKEY_assign(a2, **(_DWORD **)a1, (int)v4);
  if ( !EVP_PKEY_copy_parameters(a2, *(_DWORD **)(a1 + 8)) )
  {
    return 0;
  }

  return DH_generate_key(a2[5]);
}
