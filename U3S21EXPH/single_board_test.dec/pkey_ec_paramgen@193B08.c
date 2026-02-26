bool __fastcall pkey_ec_paramgen(int a1, _DWORD *a2)
{
  int **v3; // r4
  _DWORD *v4; // r0
  int v5; // r5
  _BOOL4 v6; // r4

  v3 = *(int ***)(a1 + 20);
  if ( *v3 )
  {
    v4 = EC_KEY_new();
    v5 = (int)v4;
    if ( v4 )
    {
      v6 = EC_KEY_set_group((int)v4, *v3);
      if ( v6 )
      {
        EVP_PKEY_assign(a2, 408, v5);
      }
      else
      {
        EC_KEY_free(v5);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v6 = 0;
    ERR_put_error(16, 219, 139, (int)"ec_pmeth.c", 457);
  }

  return v6;
}
