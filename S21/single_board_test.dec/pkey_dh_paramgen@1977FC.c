int __fastcall pkey_dh_paramgen(int a1, _DWORD *a2)
{
  int *v3; // r5
  int parameters; // r4
  _DWORD *v7; // r0
  int v8; // r8
  int v9; // r3
  int v10; // r10
  int v11; // r9
  void *v12; // r11
  _DWORD *v13; // r6
  int v14; // r1
  int v15; // r0
  int _2048_224; // r2
  _DWORD *v17; // r0
  int v18; // r6
  int v19; // r0
  _DWORD *v20; // r5

  v3 = *(int **)(a1 + 20);
  parameters = v3[6];
  if ( parameters )
  {
    switch ( parameters )
    {
      case 2:
        _2048_224 = DH_get_2048_224();
        break;

      case 3:
        _2048_224 = DH_get_2048_256();
        break;

      case 1:
        _2048_224 = DH_get_1024_160();
        break;

      default:
        return -2;
    }

    goto LABEL_x78A8;
  }

  if ( !v3[7] )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      v7 = (_DWORD *)BN_GENCB_new();
      v8 = (int)v7;
      if ( !v7 )
      {
        return parameters;
      }

      evp_pkey_set_cb_translate(v7, a1);
    }
    else
    {
      v8 = v3[6];
    }

    v9 = v3[2];
    if ( !v9 )
    {
      v17 = DH_new();
      v18 = (int)v17;
      if ( v17 )
      {
        parameters = DH_generate_parameters_ex(v17, *v3, v3[1], v8);
        BN_GENCB_free(v8);
        if ( parameters )
        {
          EVP_PKEY_assign(a2, 28, v18);
        }
        else
        {
          DH_free(v18);
        }

        return parameters;
      }

      goto LABEL_x787C;
    }

    if ( v9 > 2 )
    {
      goto LABEL_x787C;
    }

    v10 = *v3;
    v11 = v3[3];
    v12 = (void *)v3[5];
    v13 = DSA_new();
    if ( !v13 )
    {
LABEL_x787C:
      parameters = 0;
      BN_GENCB_free(v8);
      return parameters;
    }

    if ( v11 == -1 )
    {
      if ( v10 >= 2048 )
      {
        v11 = 256;
        if ( v12 )
        {
          goto LABEL_x786C;
        }

        goto LABEL_x7912;
      }

      v11 = 160;
      if ( v12 )
      {
LABEL_x786C:
        v14 = v3[2];
        if ( v14 == 1 )
        {
          v19 = dsa_builtin_paramgen((int)v13, v10, v11, (int)v12, 0, 0, nullptr, 0, 0, v8);
        }
        else
        {
          if ( v14 != 2 )
          {
LABEL_x7876:
            DSA_free((int)v13);
            goto LABEL_x787C;
          }

          v19 = dsa_builtin_paramgen2((int)v13, v10, v11, (int)v12, nullptr, 0, -1, nullptr, 0, 0, v8);
        }

        if ( v19 > 0 )
        {
          BN_GENCB_free(v8);
          v20 = DSA_dup_DH(v13);
          DSA_free((int)v13);
          _2048_224 = (int)v20;
          if ( !v20 )
          {
            return parameters;
          }

LABEL_x78A8:
          EVP_PKEY_assign(a2, 920, _2048_224);
          return 1;
        }

        goto LABEL_x7876;
      }
    }
    else
    {
      if ( v12 )
      {
        goto LABEL_x786C;
      }

      if ( v10 >= 2048 )
      {
LABEL_x7912:
        v12 = EVP_sha256();
        goto LABEL_x786C;
      }
    }

    v12 = EVP_sha1();
    goto LABEL_x786C;
  }

  v15 = DH_new_by_nid();
  if ( !v15 )
  {
    return parameters;
  }

  EVP_PKEY_assign(a2, 28, v15);
  return 1;
}
