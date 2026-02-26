int **__fastcall sm2_sig_gen(int a1, int a2)
{
  int *v3; // r9
  int *v4; // r7
  int *v5; // r6
  int v6; // r0
  bool v7; // zf
  int v8; // r4
  int v9; // r8
  int v10; // r10
  int *v11; // r5
  int v12; // r0
  bool v13; // zf
  int v14; // r11
  _UNKNOWN **v15; // r0
  int **v16; // r0
  int **v17; // r7
  int v19; // r2
  int v20; // r2
  int *v22; // [sp+10h] [bp-14h]
  int *v23; // [sp+14h] [bp-10h]
  int v24; // [sp+18h] [bp-Ch]
  int v25; // [sp+1Ch] [bp-8h]

  v24 = EC_KEY_get0_private_key(a1);
  v3 = (int *)EC_KEY_get0_group(a1);
  v4 = (int *)EC_GROUP_get0_order((int)v3);
  v5 = EC_POINT_new(v3);
  v6 = BN_CTX_new(v5);
  v7 = v6 == 0;
  if ( v6 )
  {
    v7 = v5 == nullptr;
  }

  v8 = v6;
  if ( v7 )
  {
    v11 = nullptr;
    v23 = nullptr;
    ERR_put_error(53, 106, 65, (int)"crypto/sm2/sm2_sign.c", 203);
    goto LABEL_x90BE;
  }

  BN_CTX_start(v6);
  v9 = BN_CTX_get(v8);
  v22 = (int *)BN_CTX_get(v8);
  v10 = BN_CTX_get(v8);
  v25 = BN_CTX_get(v8);
  if ( !v25 )
  {
    v11 = nullptr;
    v23 = nullptr;
    ERR_put_error(53, 106, 65, (int)"crypto/sm2/sm2_sign.c", 213);
    goto LABEL_x90BE;
  }

  v11 = (int *)BN_new();
  v12 = BN_new();
  v13 = v12 == 0;
  if ( v12 )
  {
    v13 = v11 == nullptr;
  }

  v23 = (int *)v12;
  v14 = v13;
  if ( v13 )
  {
    v20 = 225;
    goto LABEL_x911A;
  }

  while ( 1 )
  {
    if ( !BN_priv_rand_range(v9, v4) )
    {
      v19 = 231;
      goto LABEL_x90E6;
    }

    if ( !EC_POINT_mul(v3, v5, v9, 0, v14, v8)
      || !EC_POINT_get_affine_coordinates(v3, v5, v10, 0, v8)
      || !BN_mod_add(v11, a2, v10, v4, v8) )
    {
      v19 = 239;

LABEL_x90E6:
      ERR_put_error(53, 106, 68, (int)"crypto/sm2/sm2_sign.c", v19);
      goto LABEL_x90BE;
    }

    if ( !BN_is_zero((int)v11) )
    {
      if ( !BN_add(v22, v11, v9) )
      {
        v19 = 248;
        goto LABEL_x90E6;
      }

      if ( BN_cmp(v22, v4) )
      {
        break;
      }
    }
  }

  v15 = BN_value_one();
  if ( !BN_add(v23, v24, v15)
    || !ec_group_do_inverse_ord(v3, (int)v23, (int)v23, v8)
    || !BN_mod_mul(v25, v24, v11, v4, v8)
    || !BN_sub(v25, v9, v25)
    || !BN_mod_mul(v23, v23, v25, v4, v8) )
  {
    ERR_put_error(53, 106, 3, (int)"crypto/sm2/sm2_sign.c", 260);
    goto LABEL_x90BE;
  }

  v16 = (int **)ECDSA_SIG_new();
  v17 = v16;
  if ( v16 )
  {
    ECDSA_SIG_set0(v16, v11, v23);
    goto LABEL_x90CC;
  }

  v20 = 266;

LABEL_x911A:
  ERR_put_error(53, 106, 65, (int)"crypto/sm2/sm2_sign.c", v20);

LABEL_x90BE:
  v17 = nullptr;
  BN_free((int)v11);
  BN_free((int)v23);

LABEL_x90CC:
  BN_CTX_free(v8);
  EC_POINT_free((int)v5);
  return v17;
}
