int __fastcall param_copy_gost01(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r5
  int v5; // r6
  _DWORD *v6; // r8
  int *v7; // r0
  _DWORD *v9; // r0

  v4 = (_DWORD *)EVP_PKEY_get0((int)a1);
  v5 = EVP_PKEY_get0((int)a2);
  v6 = EVP_PKEY_base_id(a2);
  if ( v6 != EVP_PKEY_base_id(a1) )
  {
    ERR_GOST_error(116, 105, (int)"gost_ameth.c", 549);
    return 0;
  }

  if ( !v5 )
  {
    ERR_GOST_error(116, 115, (int)"gost_ameth.c", 553);
    return 0;
  }

  if ( !v4 )
  {
    v4 = EC_KEY_new();
    if ( !v4 )
    {
      ERR_GOST_error(116, 65, (int)"gost_ameth.c", 559);
      return 0;
    }

    v9 = EVP_PKEY_base_id(a2);
    if ( !EVP_PKEY_assign(a1, (int)v9, (int)v4) )
    {
      ERR_GOST_error(116, 68, (int)"gost_ameth.c", 563);
      return 0;
    }
  }

  v7 = (int *)EC_KEY_get0_group(v5);
  if ( EC_KEY_set_group((int)v4, v7) )
  {
    if ( EC_KEY_get0_private_key((int)v4) )
    {
      gost2001_compute_public((int)v4);
    }

    return 1;
  }
  else
  {
    ERR_GOST_error(116, 68, (int)"gost_ameth.c", 568);
    return 0;
  }
}
