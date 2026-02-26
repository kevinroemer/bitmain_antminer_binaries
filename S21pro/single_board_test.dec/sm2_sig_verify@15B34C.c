int __fastcall sm2_sig_verify(int a1, _DWORD *a2, int a3)
{
  int v4; // r4
  int *v6; // r7
  int *v7; // r8
  int v8; // r5
  int *v9; // r0
  bool v10; // zf
  int *v11; // r6
  int v12; // r11
  int *v13; // r9
  int *v14; // r0
  int *v15; // r9
  int *v16; // r0
  int v17; // r0
  int v19; // r2
  int *v21; // [sp+10h] [bp-14h]
  int *v22; // [sp+14h] [bp-10h]
  int *v23; // [sp+18h] [bp-Ch] BYREF
  int *v24; // [sp+1Ch] [bp-8h] BYREF

  v4 = 0;
  v6 = (int *)EC_KEY_get0_group(a1);
  v23 = nullptr;
  v7 = (int *)EC_GROUP_get0_order((int)v6);
  v24 = nullptr;
  v8 = BN_CTX_new(v7);
  v9 = EC_POINT_new(v6);
  v10 = v9 == nullptr;
  if ( v9 )
  {
    v10 = v8 == 0;
  }

  v11 = v9;
  v12 = v10;
  if ( v10 )
  {
    v19 = 302;

LABEL_x488:
    ERR_put_error(53, 107, 65, (int)"crypto/sm2/sm2_sign.c", v19);
    goto LABEL_x46C;
  }

  BN_CTX_start(v8);
  v21 = (int *)BN_CTX_get(v8);
  v4 = BN_CTX_get(v8);
  if ( !v4 )
  {
    v19 = 310;
    goto LABEL_x488;
  }

  ECDSA_SIG_get0(a2, &v23, &v24);
  v13 = v23;
  v14 = (int *)BN_value_one();
  if ( BN_cmp(v13, v14) < 0
    || (v15 = v24, v16 = (int *)BN_value_one(), BN_cmp(v15, v16) < 0)
    || BN_cmp(v7, v23) <= 0
    || BN_cmp(v7, v24) <= 0 )
  {
    v4 = 0;
    ERR_put_error(53, 107, 101, (int)"crypto/sm2/sm2_sign.c", 330);
  }

  else if ( BN_mod_add(v21, v23, v24, v7, v8) )
  {
    if ( BN_is_zero((int)v21) )
    {
      v4 = v12;
      ERR_put_error(53, 107, 101, (int)"crypto/sm2/sm2_sign.c", 340);
    }
    else
    {
      v22 = v24;
      v17 = EC_KEY_get0_public_key(a1);
      if ( EC_POINT_mul(v6, v11, (int)v22, v17, (int)v21, v8) && EC_POINT_get_affine_coordinates(v6, v11, v4, 0, v8) )
      {
        v4 = BN_mod_add(v21, a3, v4, v7, v8);
        if ( v4 )
        {
          v4 = BN_cmp(v23, v21) == 0;
        }
        else
        {
          ERR_put_error(53, 107, 3, (int)"crypto/sm2/sm2_sign.c", 351);
        }
      }
      else
      {
        v4 = 0;
        ERR_put_error(53, 107, 16, (int)"crypto/sm2/sm2_sign.c", 346);
      }
    }
  }
  else
  {
    v4 = 0;
    ERR_put_error(53, 107, 3, (int)"crypto/sm2/sm2_sign.c", 335);
  }

LABEL_x46C:
  EC_POINT_free((int)v11);
  BN_CTX_free(v8);
  return v4;
}
