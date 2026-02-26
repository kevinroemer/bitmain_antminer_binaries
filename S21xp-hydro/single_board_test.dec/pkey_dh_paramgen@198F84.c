int __fastcall pkey_dh_paramgen(int a1, _DWORD *a2)
{
  int *v3; // r4
  int v4; // r3
  int parameters; // r4
  _DWORD *v7; // r7
  int v8; // r6
  int v9; // r9
  int v10; // r10
  void *v11; // r8
  void ***v12; // r6
  int v13; // r4
  _DWORD *v14; // r0
  _DWORD *v15; // r6
  int _2048_224; // r2
  int v17; // r0
  _DWORD *v18; // r4
  int v19; // r2
  _DWORD v20[3]; // [sp+24h] [bp-Ch] BYREF

  v3 = *(int **)(a1 + 20);
  v4 = v3[5];
  if ( v4 )
  {
    switch ( v4 )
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

    parameters = 1;
    EVP_PKEY_assign(a2, 920, _2048_224);
    return parameters;
  }

  v7 = *(_DWORD **)(a1 + 28);
  if ( v7 )
  {
    v7 = v20;
    evp_pkey_set_cb_translate(v20, a1);
  }

  v8 = v3[2];
  if ( v8 )
  {
    v9 = *v3;
    v10 = v3[3];
    v11 = (void *)v3[4];
    if ( v8 > 2 )
    {
      return 0;
    }

    v12 = (void ***)DSA_new();
    if ( !v12 )
    {
      return 0;
    }

    if ( v10 == -1 )
    {
      if ( v9 >= 2048 )
      {
        v10 = 256;
        if ( v11 )
        {
          goto LABEL_x8FE4;
        }

        goto LABEL_x9058;
      }

      v10 = 160;
      if ( v11 )
      {
LABEL_x8FE4:
        v13 = v3[2];
        if ( v13 == 1 )
        {
          v17 = dsa_builtin_paramgen((int)v12, v9, v10, (int)v11, nullptr, 0, nullptr, 0, 0, (int)v7);
        }
        else
        {
          if ( v13 != 2 )
          {
LABEL_x8FEE:
            DSA_free(v12);
            return 0;
          }

          v17 = dsa_builtin_paramgen2((int)v12, v9, v10, (int)v11, nullptr, 0, -1, nullptr, 0, 0, (int)v7);
        }

        if ( v17 > 0 )
        {
          v18 = DSA_dup_DH(v12);
          DSA_free(v12);
          if ( v18 )
          {
            v19 = (int)v18;
            parameters = 1;
            EVP_PKEY_assign(a2, 920, v19);
            return parameters;
          }

          return 0;
        }

        goto LABEL_x8FEE;
      }
    }
    else
    {
      if ( v11 )
      {
        goto LABEL_x8FE4;
      }

      if ( v9 >= 2048 )
      {
LABEL_x9058:
        v11 = EVP_sha256();
        goto LABEL_x8FE4;
      }
    }

    v11 = EVP_sha1();
    goto LABEL_x8FE4;
  }

  v14 = DH_new();
  v15 = v14;
  if ( !v14 )
  {
    return 0;
  }

  parameters = DH_generate_parameters_ex(v14, *v3, v3[1], v7);
  if ( parameters )
  {
    EVP_PKEY_assign(a2, 28, (int)v15);
  }
  else
  {
    DH_free(v15);
  }

  return parameters;
}
