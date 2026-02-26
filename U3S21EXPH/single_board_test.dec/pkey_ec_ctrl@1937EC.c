unsigned int __fastcall pkey_ec_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r4
  unsigned int result; // r0
  int *v7; // r1
  int v8; // r3
  void *v9; // r4
  int *v10; // r5
  void *v11; // r0
  int v12; // r0
  int v13; // [sp+Ch] [bp-4h]
  int v14; // [sp+Ch] [bp-4h]

  v5 = *(_DWORD *)(a1 + 20);
  if ( a2 == 4098 )
  {
    v9 = *(void **)v5;
    if ( v9 )
    {
      EC_GROUP_set_asn1_flag((int)v9, a3);
      return 1;
    }
    else
    {
      ERR_put_error(16, 197, 139, (int)"ec_pmeth.c", 299);
      return 0;
    }
  }

  if ( a2 <= 4098 )
  {
    if ( a2 == 7 )
    {
      return 1;
    }

    if ( a2 <= 7 )
    {
      if ( a2 == 2 || a2 == 5 )
      {
        return 1;
      }

      if ( a2 == 1 )
      {
        if ( EVP_MD_type((int)a4) == 64
          || EVP_MD_type((int)a4) == 416
          || EVP_MD_type((int)a4) == 675
          || EVP_MD_type((int)a4) == 672
          || EVP_MD_type((int)a4) == 673
          || EVP_MD_type((int)a4) == 674 )
        {
          *(_DWORD *)(v5 + 4) = a4;
          return 1;
        }
        else
        {
          ERR_put_error(16, 197, 138, (int)"ec_pmeth.c", 388);
          return 0;
        }
      }
    }
    else
    {
      switch ( a2 )
      {
        case 13:
          *a4 = *(_DWORD *)(v5 + 4);
          return 1;

        case 4097:
          v10 = EC_GROUP_new_by_curve_name(a3);
          if ( v10 )
          {
            if ( *(_DWORD *)v5 )
            {
              EC_GROUP_free(*(void **)v5);
            }

            *(_DWORD *)v5 = v10;
            return 1;
          }
          else
          {
            ERR_put_error(16, 197, 141, (int)"ec_pmeth.c", 289);
            return 0;
          }

        case 11:
          return 1;
      }
    }

    return -2;
  }

  if ( a2 == 4102 )
  {
    *a4 = *(_DWORD *)(v5 + 16);
    return 1;
  }

  if ( a2 <= 4102 )
  {
    if ( a2 == 4100 )
    {
      if ( a3 == -2 )
      {
        return *(unsigned __int8 *)(v5 + 13);
      }

      if ( (unsigned int)(a3 - 1) <= 1 )
      {
        *(_BYTE *)(v5 + 13) = a3;
        return 1;
      }

      return -2;
    }

    if ( a2 > 4100 )
    {
      *(_DWORD *)(v5 + 16) = a4;
      return 1;
    }

    if ( a3 == -2 )
    {
      if ( *(char *)(v5 + 12) == -1 )
      {
        return ((unsigned int)EC_KEY_get_flags(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 20)) >> 12) & 1;
      }
      else
      {
        return *(char *)(v5 + 12);
      }
    }

    if ( (unsigned int)(a3 + 1) <= 2 )
    {
      *(_BYTE *)(v5 + 12) = a3;
      if ( a3 != -1 )
      {
        v7 = *(int **)(*(_DWORD *)(a1 + 8) + 20);
        v8 = v7[1];
        if ( v8 )
        {
          if ( *(_DWORD *)(v8 + 32) != 1 || (result = **(_DWORD **)(v8 + 28), result != 1) || *(_DWORD *)(v8 + 40) )
          {
            result = *(_DWORD *)(v5 + 8);
            if ( result )
            {
              goto LABEL_x388E;
            }

            v14 = a3;
            result = (unsigned int)EC_KEY_dup(v7);
            a3 = v14;
            *(_DWORD *)(v5 + 8) = result;
            if ( result )
            {
LABEL_x388E:
              if ( a3 )
              {
                EC_KEY_set_flags(result, 4096);
              }
              else
              {
                EC_KEY_clear_flags(result, 4096);
              }

              return 1;
            }
          }

          return result;
        }

        return -2;
      }

      v12 = *(_DWORD *)(v5 + 8);
      if ( v12 )
      {
        EC_KEY_free(v12);
        *(_DWORD *)(v5 + 8) = 0;
        return 1;
      }

      return 1;
    }

    return -2;
  }

  if ( a2 == 4104 )
  {
    *a4 = *(_DWORD *)(v5 + 28);
    return 1;
  }

  if ( a2 < 4104 )
  {
    if ( a3 > 0 )
    {
      *(_DWORD *)(v5 + 28) = a3;
      return 1;
    }

    return -2;
  }

  if ( a2 != 4105 )
  {
    if ( a2 == 4106 )
    {
      result = *(_DWORD *)(v5 + 24);
      *a4 = *(_DWORD *)(v5 + 20);
      return result;
    }

    return -2;
  }

  v11 = *(void **)(v5 + 20);
  if ( v11 )
  {
    v13 = a3;
    CRYPTO_free(v11);
    a3 = v13;
  }

  *(_DWORD *)(v5 + 20) = a4;
  if ( a4 )
  {
    *(_DWORD *)(v5 + 24) = a3;
  }
  else
  {
    *(_DWORD *)(v5 + 24) = 0;
  }

  return 1;
}
