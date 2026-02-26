int __fastcall ecdsa_do_verify(unsigned __int8 *a1, int a2, int *a3, int a4)
{
  int *v8; // r5
  int v9; // r7
  int *v10; // r0
  int *v11; // r4
  int *v12; // r9
  int *v13; // r0
  int v14; // r3
  int *v15; // r8
  int *v16; // r0
  int v17; // r5
  int *v19; // r0
  int v20; // r0
  int v21; // r10
  _BYTE *v22; // r10
  int v23; // r3
  int v24; // r0
  int v25; // [sp+8h] [bp-14h]
  void **v26; // [sp+Ch] [bp-10h]
  int *v27; // [sp+10h] [bp-Ch]
  int **v28; // [sp+14h] [bp-8h]

  if ( !a4 || (v8 = (int *)EC_KEY_get0_group(a4)) == nullptr || (v9 = EC_KEY_get0_public_key(a4)) == 0 || !a3 )
  {
    ERR_put_error(42, 102, 103, (int)"ecs_ossl.c", 364);
    return -1;
  }

  v10 = BN_CTX_new();
  v11 = v10;
  if ( !v10 )
  {
    ERR_put_error(42, 102, 65, (int)"ecs_ossl.c", 370);
    return -1;
  }

  BN_CTX_start((int)v10);
  v12 = BN_CTX_get(v11);
  v27 = BN_CTX_get(v11);
  v26 = (void **)BN_CTX_get(v11);
  v28 = (int **)BN_CTX_get(v11);
  v13 = BN_CTX_get(v11);
  v14 = 380;
  v15 = v13;
  if ( !v13 )
  {
    goto LABEL_xAF76;
  }

  if ( EC_GROUP_get_order((int)v8, (int)v12) )
  {
    v16 = (int *)*a3;
    if ( *(_DWORD *)(*a3 + 4) )
    {
      if ( !v16[3] && BN_ucmp(v16, v12) < 0 )
      {
        v19 = (int *)a3[1];
        if ( v19[1] )
        {
          if ( !v19[3] && BN_ucmp(v19, v12) < 0 )
          {
            if ( !BN_mod_inverse(v26, a3[1], (int)v12, (int)v11) )
            {
              v14 = 398;
              goto LABEL_xAF76;
            }

            v20 = BN_num_bits(v12);
            if ( v20 < 8 * a2 )
            {
              v21 = v20 + 7;
              if ( v20 + 7 < 0 )
              {
                v21 = v20 + 14;
              }

              a2 = v21 >> 3;
            }

            v25 = v20;
            if ( !BN_bin2bn(a1, a2, (int)v28) )
            {
              v14 = 409;
              goto LABEL_xAF76;
            }

            if ( v25 < 8 * a2 && !BN_rshift(v28, v28, 8 - (v25 & 7)) )
            {
              v14 = 414;
              goto LABEL_xAF76;
            }

            if ( !BN_mod_mul((int)v27, (int)v28, (int)v26, v12, v11) )
            {
              v14 = 419;

LABEL_xAF76:
              v17 = -1;
              ERR_put_error(42, 102, 3, (int)"ecs_ossl.c", v14);
              goto LABEL_xAEBC;
            }

            if ( !BN_mod_mul((int)v26, *a3, (int)v26, v12, v11) )
            {
              v14 = 424;
              goto LABEL_xAF76;
            }

            v22 = EC_POINT_new(v8);
            if ( !v22 )
            {
              ERR_put_error(42, 102, 65, (int)"ecs_ossl.c", 429);
              v17 = -1;
              goto LABEL_xAEBC;
            }

            if ( !EC_POINT_mul((int)v8, (int)v22, (int)v27, v9, (int)v26) )
            {
              v23 = 433;

LABEL_xB000:
              v17 = -1;
              ERR_put_error(42, 102, 16, (int)"ecs_ossl.c", v23);

LABEL_xB012:
              BN_CTX_end(v11);
              BN_CTX_free((void **)v11);
              EC_POINT_free(v22);
              return v17;
            }

            v24 = EC_GROUP_method_of((int)v8);
            if ( EC_METHOD_get_field_type(v24) == 406 )
            {
              if ( !EC_POINT_get_affine_coordinates_GFp((int)v8, v22) )
              {
                v23 = 439;
                goto LABEL_xB000;
              }
            }

            else if ( !EC_POINT_get_affine_coordinates_GF2m((int)v8, v22) )
            {
              v23 = 447;
              goto LABEL_xB000;
            }

            if ( BN_nnmod((int)v27, v15, v12, v11) )
            {
              v17 = BN_ucmp(v27, (int *)*a3) == 0;
            }
            else
            {
              ERR_put_error(42, 102, 3, (int)"ecs_ossl.c", 453);
              v17 = -1;
            }

            goto LABEL_xB012;
          }
        }
      }
    }

    v17 = 0;
    ERR_put_error(42, 102, 100, (int)"ecs_ossl.c", 392);
  }
  else
  {
    ERR_put_error(42, 102, 16, (int)"ecs_ossl.c", 385);
    v17 = -1;
  }

LABEL_xAEBC:
  BN_CTX_end(v11);
  BN_CTX_free((void **)v11);
  return v17;
}
