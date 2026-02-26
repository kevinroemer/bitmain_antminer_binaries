int __fastcall ecdsa_sign_setup(int a1, int *a2, int *a3, int *a4)
{
  int *v5; // r10
  int *v6; // r11
  int *v7; // r4
  int v8; // r8
  int *v9; // r5
  int *v10; // r0
  bool v11; // zf
  int *v12; // r6
  bool v13; // zf
  int *v14; // r9
  int v15; // r0
  int *v17; // r0
  void **order; // r0
  int v19; // r3
  int v20; // r0
  int v21; // r0
  int v22; // r3
  int v23; // r0
  int mont_data; // r0
  int v25; // r0
  int v26; // [sp+Ch] [bp-10h]

  if ( a1 && (v5 = (int *)EC_KEY_get0_group(a1)) != nullptr )
  {
    v6 = a2;
    if ( a2 || (v6 = BN_CTX_new()) != nullptr )
    {
      v7 = BN_new();
      v8 = (int)BN_new();
      v9 = BN_new();
      v10 = BN_new();
      v11 = v7 == nullptr;
      if ( v7 )
      {
        v11 = v8 == 0;
      }

      v12 = v10;
      if ( !v11 )
      {
        v13 = v9 == nullptr;
        if ( v9 )
        {
          v13 = v10 == nullptr;
        }

        if ( !v13 )
        {
          v17 = (int *)EC_POINT_new(v5);
          v14 = v17;
          if ( !v17 )
          {
            v19 = 121;
            goto LABEL_x100050;
          }

          order = EC_GROUP_get_order((int)v5, (int)v9);
          v19 = 125;
          if ( !order )
          {
            goto LABEL_x100050;
          }

          while ( 1 )
          {
            do
            {
              if ( !BN_rand_range(v7, v9) )
              {
                ERR_put_error(42, 103, 104, (int)"ecs_ossl.c", 134);
                goto LABEL_xFFE86;
              }
            }
            while ( !v7[1] );

            if ( !BN_add((unsigned int **)v7, v7, v9) )
            {
              goto LABEL_xFFE86;
            }

            v26 = BN_num_bits(v7);
            if ( v26 <= BN_num_bits(v9) && !BN_add((unsigned int **)v7, v7, v9) )
            {
              goto LABEL_xFFE86;
            }

            if ( !EC_POINT_mul((int)v5, (int)v14, (int)v7, 0, 0) )
            {
              v19 = 152;
              goto LABEL_x100050;
            }

            v20 = EC_GROUP_method_of((int)v5);
            if ( EC_METHOD_get_field_type(v20) == 406 )
            {
              if ( !EC_POINT_get_affine_coordinates_GFp((int)v5, v14) )
              {
                v19 = 159;
                goto LABEL_x100050;
              }
            }

            else if ( !EC_POINT_get_affine_coordinates_GF2m((int)v5, v14) )
            {
              v19 = 169;

LABEL_x100050:
              ERR_put_error(42, 103, 16, (int)"ecs_ossl.c", v19);

LABEL_xFFE86:
              BN_clear_free((int)v7);
              goto LABEL_xFFE8C;
            }

            if ( !BN_nnmod(v8, v12, v9, v6) )
            {
              v22 = 175;
              goto LABEL_x100088;
            }

            if ( *(_DWORD *)(v8 + 4) )
            {
              if ( EC_GROUP_get_mont_data((int)v5) )
              {
                v21 = BN_set_word((int)v12, 2);
                v22 = 188;
                if ( v21 )
                {
                  v23 = BN_mod_sub((int)v12, (int)v9, (int)v12, v9, v6);
                  v22 = 192;
                  if ( v23 )
                  {
                    v12[4] |= 4u;
                    mont_data = EC_GROUP_get_mont_data((int)v5);
                    v25 = BN_mod_exp_mont_consttime((int)v7, v7, v12, v9, v6, mont_data);
                    v22 = 198;
                    if ( v25 )
                    {
LABEL_xFFFE0:
                      if ( *a4 )
                      {
                        BN_clear_free(*a4);
                      }

                      if ( *a3 )
                      {
                        BN_clear_free(*a3);
                      }

                      *a4 = v8;
                      v8 = 1;
                      *a3 = (int)v7;
                      if ( !a2 )
                      {
                        goto LABEL_x100008;
                      }

                      goto LABEL_xFFEA2;
                    }
                  }
                }
              }
              else
              {
                if ( BN_mod_inverse((void **)v7, (int)v7, (int)v9, (int)v6) )
                {
                  goto LABEL_xFFFE0;
                }

                v22 = 203;
              }

LABEL_x100088:
              ERR_put_error(42, 103, 3, (int)"ecs_ossl.c", v22);
              goto LABEL_xFFE86;
            }
          }
        }
      }

      ERR_put_error(42, 103, 65, (int)"ecs_ossl.c", 117);
      v14 = v7;
      if ( v7 )
      {
        v14 = nullptr;
        goto LABEL_xFFE86;
      }

LABEL_xFFE8C:
      if ( v8 )
      {
        v15 = v8;
        v8 = 0;
        BN_clear_free(v15);
      }

      if ( !a2 )
      {
LABEL_x100008:
        BN_CTX_free((void **)v6);
      }

LABEL_xFFEA2:
      if ( v9 )
      {
        BN_free((void **)v9);
      }

      if ( v14 )
      {
        EC_POINT_free(v14);
      }

      if ( v12 )
      {
        BN_clear_free((int)v12);
      }
    }
    else
    {
      v8 = 0;
      ERR_put_error(42, 103, 65, (int)"ecs_ossl.c", 106);
    }
  }
  else
  {
    ERR_put_error(42, 103, 67, (int)"ecs_ossl.c", 100);
    return 0;
  }

  return v8;
}
