int __fastcall pkey_ec_keygen(int a1, _DWORD *a2)
{
  int *v4; // r7
  int v5; // r0
  _DWORD *v6; // r5
  int *v7; // r1

  v4 = *(int **)(a1 + 20);
  if ( !*(_DWORD *)(a1 + 8) && !*v4 )
  {
    ERR_put_error(16, 199, 139, (int)"crypto/ec/ec_pmeth.c", 420);
    return 0;
  }

  v5 = EC_KEY_new();
  v6 = (_DWORD *)v5;
  if ( !v5 )
  {
    return 0;
  }

  if ( EVP_PKEY_assign(a2, 408, v5) )
  {
    v7 = *(int **)(a1 + 8);
    if ( v7 )
    {
      if ( !EVP_PKEY_copy_parameters(a2, v7) )
      {
        return 0;
      }
    }

    else if ( !EC_KEY_set_group(v6, *v4) )
    {
      return 0;
    }

    return EC_KEY_generate_key(v6);
  }
  else
  {
    EC_KEY_free((int)v6);
    return 0;
  }
}
