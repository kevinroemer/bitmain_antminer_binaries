int __fastcall pkey_dsa_keygen(int a1, _DWORD *a2)
{
  _DWORD *v4; // r0

  if ( *(_DWORD *)(a1 + 8) )
  {
    v4 = DSA_new();
    if ( v4 && (EVP_PKEY_assign(a2, 116, (int)v4), EVP_PKEY_copy_parameters(a2, *(int **)(a1 + 8))) )
    {
      return DSA_generate_key(a2[6]);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    ERR_put_error(10, 121, 107, (int)"crypto/dsa/dsa_pmeth.c", 229);
    return 0;
  }
}
