int *__fastcall EC_GROUP_new_by_curve_name(int a1)
{
  int v2; // r3
  int v3; // r2
  char *v4; // r2
  _DWORD *v5; // r9
  int (*v6)(void); // r4
  void **v7; // r5
  int v8; // r6
  void **v9; // r7
  void **v10; // r11
  int v11; // r0
  int *v12; // r0
  int *v13; // r4
  int v14; // r3
  void **v15; // r10
  void **v16; // r6
  int v18; // r0
  int *v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r3
  void **ptr; // [sp+8h] [bp-1Ch]
  unsigned __int8 *v24; // [sp+Ch] [bp-18h]
  void **v25; // [sp+10h] [bp-14h]
  size_t v26; // [sp+14h] [bp-10h]
  _BYTE *v27; // [sp+18h] [bp-Ch]

  if ( a1 <= 0 )
  {
    return nullptr;
  }

  v2 = 0;
  while ( 1 )
  {
    v3 = 16 * v2++;
    if ( *(_DWORD *)((char *)&curve_list + v3) == a1 )
    {
      break;
    }

    if ( v2 == 81 )
    {
      goto LABEL_x87C2;
    }
  }

  v4 = (char *)&curve_list + v3;
  v5 = *((_DWORD **)v4 + 1);
  v6 = *((int (**)(void))v4 + 2);
  v7 = (void **)BN_CTX_new();
  if ( v7 )
  {
    v8 = v5[2];
    v26 = v5[1];
    v24 = (unsigned __int8 *)v5 + v26 + 16;
    ptr = (void **)BN_bin2bn(v24, v8, 0);
    if ( ptr && (v9 = (void **)BN_bin2bn(&v24[v8], v8, 0)) != nullptr )
    {
      v10 = (void **)BN_bin2bn(&v24[2 * v8], v8, 0);
      if ( v10 )
      {
        if ( v6 )
        {
          v11 = v6();
          v12 = EC_GROUP_new(v11);
          v13 = v12;
          if ( !v12
            || !(*(int (__fastcall **)(int *, void **, void **, void **, void **))(*v12 + 24))(v12, ptr, v9, v10, v7) )
          {
            v14 = 3086;

LABEL_x8736:
            ERR_put_error(16, 175, 16, "ec_curve.c", v14);
            goto LABEL_x8760;
          }
        }

        else if ( *v5 == 406 )
        {
          v20 = EC_GROUP_new_curve_GFp(ptr, v9, v10, v7);
          v14 = 3091;
          v13 = (int *)v20;
          if ( !v20 )
          {
            goto LABEL_x8736;
          }
        }
        else
        {
          v18 = EC_GROUP_new_curve_GF2m(ptr, v9, v10, v7);
          v14 = 3100;
          v13 = (int *)v18;
          if ( !v18 )
          {
            goto LABEL_x8736;
          }
        }

        v27 = EC_POINT_new(v13);
        if ( !v27 )
        {
          v14 = 3107;
          goto LABEL_x8736;
        }

        v25 = (void **)BN_bin2bn(&v24[3 * v8], v8, 0);
        if ( v25 && (v15 = (void **)BN_bin2bn(&v24[4 * v8], v8, 0)) != nullptr )
        {
          if ( EC_POINT_set_affine_coordinates_GFp((int)v13, v27) )
          {
            v16 = (void **)BN_bin2bn(&v24[5 * v8], v8, 0);
            if ( v16 && BN_set_word((int)v25, v5[3]) )
            {
              v21 = EC_GROUP_set_generator((void **)v13, v27, v16, v25);
              v22 = 3126;
              if ( v21 )
              {
                if ( !v26 || EC_GROUP_set_seed((int)v13, v5 + 4, v26) )
                {
                  goto LABEL_x88BC;
                }

                v22 = 3131;
              }

              ERR_put_error(16, 175, 16, "ec_curve.c", v22);
            }
            else
            {
              ERR_put_error(16, 175, 3, "ec_curve.c", 3122);
            }
          }
          else
          {
            v16 = nullptr;
            ERR_put_error(16, 175, 16, "ec_curve.c", 3117);
          }
        }
        else
        {
          v16 = nullptr;
          v15 = nullptr;
          ERR_put_error(16, 175, 3, "ec_curve.c", 3113);
        }

        v19 = v13;
        v13 = nullptr;
        EC_GROUP_free(v19);

LABEL_x88BC:
        EC_POINT_free(v27);

LABEL_x88C2:
        BN_CTX_free(v7);
        goto LABEL_x8774;
      }
    }
    else
    {
      v9 = nullptr;
    }

    v10 = nullptr;
    v13 = nullptr;
    ERR_put_error(16, 175, 3, "ec_curve.c", 3078);
  }
  else
  {
    ERR_put_error(16, 175, 65, "ec_curve.c", 3065);
    v10 = nullptr;
    v9 = nullptr;
    ptr = nullptr;
    v13 = nullptr;
  }

LABEL_x8760:
  EC_GROUP_free(v13);
  if ( v7 )
  {
    v13 = nullptr;
    v15 = nullptr;
    v25 = nullptr;
    v16 = nullptr;
    goto LABEL_x88C2;
  }

  v13 = nullptr;
  v15 = nullptr;
  v16 = nullptr;
  v25 = nullptr;

LABEL_x8774:
  if ( ptr )
  {
    BN_free(ptr);
  }

  if ( v9 )
  {
    BN_free(v9);
  }

  if ( v10 )
  {
    BN_free(v10);
  }

  if ( v16 )
  {
    BN_free(v16);
  }

  if ( v25 )
  {
    BN_free(v25);
  }

  if ( v15 )
  {
    BN_free(v15);
  }

  if ( v13 )
  {
    EC_GROUP_set_curve_name((int)v13, a1);
    return v13;
  }

LABEL_x87C2:
  ERR_put_error(16, 174, 129, "ec_curve.c", 3179);
  return nullptr;
}
