int __fastcall pkey_ec_keygen(int a1, int a2)
{
  int **v4; // r7
  _DWORD *v5; // r6
  _DWORD *v6; // r1

  v4 = *(int ***)(a1 + 20);
  if ( !*(_DWORD *)(a1 + 8) && !*v4 )
  {
    ERR_put_error(16, 199, 139, (int)"ec_pmeth.c", 476);
    return 0;
  }

  v5 = EC_KEY_new();
  if ( v5 )
  {
    EVP_PKEY_assign((_DWORD *)a2, 408, (int)v5);
    v6 = *(_DWORD **)(a1 + 8);
    if ( !v6 )
    {
      if ( !EC_KEY_set_group((int)v5, *v4) )
      {
        return 0;
      }

      return EC_KEY_generate_key(*(int **)(a2 + 20));
    }

    if ( EVP_PKEY_copy_parameters((_DWORD *)a2, v6) )
    {
      return EC_KEY_generate_key(*(int **)(a2 + 20));
    }
  }

  return 0;
}
