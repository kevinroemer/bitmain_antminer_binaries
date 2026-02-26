int __fastcall decode_gost_algor_params(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // r5
  char *v5; // r7
  int *v6; // r0
  int *v7; // r4
  char *v8; // r5
  int *v9; // r4
  _DWORD *v10; // r4
  int v11; // [sp+0h] [bp-14h] BYREF
  int v12; // [sp+4h] [bp-10h] BYREF
  _DWORD *v13; // [sp+8h] [bp-Ch] BYREF
  int v14; // [sp+Ch] [bp-8h] BYREF

  v11 = 0;
  v12 = -1;
  X509_ALGOR_get0(&v11, &v12, &v13, a2);
  v3 = v13;
  if ( v12 != 16 )
  {
    ERR_GOST_error(99, 99, (int)"gost_ameth.c", 104);
    return 0;
  }

  v14 = v13[2];
  v5 = OBJ_obj2nid(v11);
  v6 = (int *)d2i_GOST_KEY_PARAMS(0, &v14, *v3);
  v7 = v6;
  if ( v6 )
  {
    v8 = OBJ_obj2nid(*v6);
    GOST_KEY_PARAMS_free(v7);
    if ( EVP_PKEY_set_type(a1, (int)v5) )
    {
      if ( v5 == (char *)811 )
      {
        v10 = (_DWORD *)EVP_PKEY_get0((int)a1);
        if ( v10 )
        {
          return fill_GOST2001_params((int)v10, (int)v8);
        }

        v10 = EC_KEY_new();
        if ( EVP_PKEY_assign(a1, 811, (int)v10) )
        {
          return fill_GOST2001_params((int)v10, (int)v8);
        }
      }
      else
      {
        if ( v5 != (char *)812 )
        {
          return 1;
        }

        v9 = (int *)EVP_PKEY_get0((int)a1);
        if ( v9 )
        {
          return fill_GOST94_params(v9, (int)v8) != 0;
        }

        v9 = DSA_new();
        if ( EVP_PKEY_assign(a1, 812, (int)v9) )
        {
          return fill_GOST94_params(v9, (int)v8) != 0;
        }
      }

      return 0;
    }
    else
    {
      ERR_GOST_error(99, 68, (int)"gost_ameth.c", 119);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(99, 100, (int)"gost_ameth.c", 113);
    return 0;
  }
}
