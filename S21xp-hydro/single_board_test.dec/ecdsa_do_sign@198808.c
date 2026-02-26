void ***__fastcall ecdsa_do_sign(unsigned __int8 *a1, int a2, int a3, void **a4, int a5)
{
  unsigned __int8 *v5; // r4
  int v6; // r9
  int v7; // r0
  bool v8; // zf
  int v9; // r11
  int v10; // r0
  void ***v11; // r4
  int v12; // r10
  void **v13; // r6
  int *v14; // r5
  _DWORD *v15; // r7
  int **v16; // r8
  int v17; // r0
  int v18; // r9
  int v19; // r3
  int v20; // r0
  int v21; // r3
  _BOOL4 v22; // r2
  char v23; // r3
  int v24; // r3
  int v25; // r9
  void ***v26; // r0
  void ***v28; // r0
  int v29; // r0
  _BOOL4 v31; // [sp+10h] [bp-1Ch]
  int v33; // [sp+14h] [bp-18h]
  int v36; // [sp+24h] [bp-8h] BYREF

  v36 = 0;
  v5 = ecdsa_check(a5);
  v6 = EC_KEY_get0_group(a5);
  v7 = EC_KEY_get0_private_key(a5);
  v8 = v6 == 0;
  if ( v6 )
  {
    v8 = v7 == 0;
  }

  v9 = v7;
  if ( v8 || !v5 )
  {
    ERR_put_error(42, 101, 67, (int)"ecs_ossl.c", 253);
    return nullptr;
  }
  else
  {
    v10 = ECDSA_SIG_new();
    v11 = (void ***)v10;
    if ( v10 )
    {
      v12 = *(_DWORD *)(v10 + 4);
      v13 = (void **)BN_CTX_new();
      if ( v13 && (v14 = BN_new()) != nullptr )
      {
        v15 = BN_new();
        if ( v15 )
        {
          v16 = (int **)BN_new();
          if ( v16 )
          {
            if ( !EC_GROUP_get_order(v6, (int)v14) )
            {
              ERR_put_error(42, 101, 16, (int)"ecs_ossl.c", 271);
              goto LABEL_x9DA;
            }

            v17 = BN_num_bits(v14);
            v18 = v17;
            if ( v17 < 8 * a2 )
            {
              v19 = v17 + 7;
              if ( v17 + 7 < 0 )
              {
                v19 = v17 + 14;
              }

              a2 = v19 >> 3;
            }

            v20 = BN_bin2bn(a1, a2, (int)v16);
            v21 = 281;
            if ( !v20 || v18 < 8 * a2 && (v29 = BN_rshift(v16, v16, 8 - (v18 & 7)), v21 = 286, !v29) )
            {
LABEL_xA10:
              ERR_put_error(42, 101, 3, (int)"ecs_ossl.c", v21);
              goto LABEL_x9DA;
            }

            v22 = a3 == 0;
            if ( a4 )
            {
              v23 = 1;
            }
            else
            {
              v22 = 1;
              v23 = 0;
            }

            v31 = v22;
            if ( a3 )
            {
              v24 = v23 & 1;
            }
            else
            {
              v24 = 0;
            }

            v33 = v24;
            while ( 1 )
            {
              if ( v31 )
              {
                if ( !ECDSA_sign_setup(a5, (int)v13, (int)&v36, (int)v11) )
                {
                  ERR_put_error(42, 101, 42, (int)"ecs_ossl.c", 292);
                  goto LABEL_x9DA;
                }

                v25 = v36;
              }
              else
              {
                if ( !BN_copy(*v11, a4) )
                {
                  ERR_put_error(42, 101, 65, (int)"ecs_ossl.c", 299);

LABEL_x9DA:
                  v28 = v11;
                  v11 = nullptr;
                  ECDSA_SIG_free(v28);

LABEL_x996:
                  BN_CTX_free(v13);
                  if ( v16 )
                  {
                    BN_clear_free((int)v16);
                  }

                  goto LABEL_x9A8;
                }

                v25 = a3;
              }

              if ( !BN_mod_mul((int)v15, v9, (int)*v11, v14, (int *)v13) )
              {
                v21 = 305;
                goto LABEL_xA10;
              }

              if ( !BN_mod_add_quick((unsigned int **)v12, (int)v15, (int)v16, v14) )
              {
                v21 = 309;
                goto LABEL_xA10;
              }

              if ( !BN_mod_mul(v12, v12, v25, v14, (int *)v13) )
              {
                v21 = 313;
                goto LABEL_xA10;
              }

              if ( *(_DWORD *)(v12 + 4) )
              {
                goto LABEL_x996;
              }

              if ( v33 )
              {
                ERR_put_error(42, 101, 106, (int)"ecs_ossl.c", 323);
                goto LABEL_x9DA;
              }
            }
          }
        }
      }
      else
      {
        v14 = nullptr;
        v15 = nullptr;
      }

      ERR_put_error(42, 101, 65, (int)"ecs_ossl.c", 266);
      v26 = v11;
      v11 = (void ***)v13;
      ECDSA_SIG_free(v26);
      if ( v13 )
      {
        v11 = nullptr;
        v16 = nullptr;
        goto LABEL_x996;
      }

LABEL_x9A8:
      if ( v15 )
      {
        BN_clear_free((int)v15);
      }

      if ( v14 )
      {
        BN_free((void **)v14);
      }

      if ( v36 )
      {
        BN_clear_free(v36);
      }
    }
    else
    {
      ERR_put_error(42, 101, 65, (int)"ecs_ossl.c", 259);
    }
  }

  return v11;
}
