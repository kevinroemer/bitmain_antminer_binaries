int __fastcall ossl_ecdsa_verify_sig(_BYTE *a1, int a2, int *a3, int a4)
{
  int *v8; // r6
  int v9; // r0
  bool v10; // zf
  int v11; // r7
  int v12; // r0
  int v13; // r4
  int v14; // r8
  int *v15; // r9
  int *v16; // r10
  int v17; // r5
  int v19; // r0
  int v20; // r11
  int v21; // r11
  int v22; // r2
  int *v23; // r0
  int *v24; // [sp+8h] [bp-14h]
  int v25; // [sp+Ch] [bp-10h]
  _DWORD *v26; // [sp+10h] [bp-Ch]
  int v27; // [sp+14h] [bp-8h]

  if ( !a4 )
  {
    goto LABEL_xB068;
  }

  v8 = (int *)EC_KEY_get0_group(a4);
  if ( !v8 )
  {
    goto LABEL_xB068;
  }

  v9 = EC_KEY_get0_public_key(a4);
  v10 = a3 == nullptr;
  if ( a3 )
  {
    v10 = v9 == 0;
  }

  v11 = v9;
  if ( !v10 )
  {
    if ( EC_KEY_can_sign(a4) )
    {
      v12 = BN_CTX_new();
      v13 = v12;
      if ( v12 )
      {
        BN_CTX_start(v12);
        v24 = (int *)BN_CTX_get(v13);
        v25 = BN_CTX_get(v13);
        v26 = (_DWORD *)BN_CTX_get(v13);
        v14 = BN_CTX_get(v13);
        if ( !v14 )
        {
          v16 = nullptr;
          v17 = -1;
          ERR_put_error(16, 250, 3, "crypto/ec/ecdsa_ossl.c", 351);
          goto LABEL_xAFB2;
        }

        v15 = (int *)EC_GROUP_get0_order((int)v8);
        if ( !v15 )
        {
          v16 = nullptr;
          v17 = -1;
          ERR_put_error(16, 250, 16, "crypto/ec/ecdsa_ossl.c", 357);
          goto LABEL_xAFB2;
        }

        if ( BN_is_zero(*a3)
          || BN_is_negative(*a3)
          || BN_ucmp((int *)*a3, v15) >= 0
          || BN_is_zero(a3[1])
          || BN_is_negative(a3[1])
          || BN_ucmp((int *)a3[1], v15) >= 0 )
        {
          v16 = nullptr;
          v17 = 0;
          ERR_put_error(16, 250, 156, "crypto/ec/ecdsa_ossl.c", 364);

LABEL_xAFB2:
          BN_CTX_end(v13);
          BN_CTX_free(v13);
          EC_POINT_free((int)v16);
          return v17;
        }

        if ( !ec_group_do_inverse_ord(v8, v25, a3[1], v13) )
        {
          v16 = nullptr;
          v17 = -1;
          ERR_put_error(16, 250, 3, "crypto/ec/ecdsa_ossl.c", 370);
          goto LABEL_xAFB2;
        }

        v19 = BN_num_bits(v15);
        if ( v19 >= 8 * a2 )
        {
          if ( BN_bin2bn(a1, a2, v26) )
          {
            goto LABEL_xB0FA;
          }
        }
        else
        {
          v20 = v19 + 7;
          v27 = v19;
          if ( v19 + 7 < 0 )
          {
            v20 = v19 + 14;
          }

          v21 = v20 >> 3;
          if ( BN_bin2bn(a1, v21, v26) )
          {
            if ( v27 < 8 * v21 )
            {
              v16 = (int *)BN_rshift(v26, v26, 8 - (v27 & 7));
              if ( !v16 )
              {
                v22 = 386;

LABEL_xB114:
                v17 = -1;
                ERR_put_error(16, 250, 3, "crypto/ec/ecdsa_ossl.c", v22);
                goto LABEL_xAFB2;
              }
            }

LABEL_xB0FA:
            v16 = (int *)BN_mod_mul(v24, v26, v25, v15, v13);
            if ( v16 )
            {
              v16 = (int *)BN_mod_mul(v25, *a3, v25, v15, v13);
              if ( v16 )
              {
                v23 = EC_POINT_new(v8);
                v16 = v23;
                if ( v23 )
                {
                  if ( EC_POINT_mul(v8, v23, (int)v24, v11, v25, v13) )
                  {
                    if ( EC_POINT_get_affine_coordinates(v8, v16, v14, 0, v13) )
                    {
                      if ( BN_nnmod(v24, v14, v15, v13) )
                      {
                        v17 = BN_ucmp(v24, (int *)*a3) == 0;
                      }
                      else
                      {
                        v17 = -1;
                        ERR_put_error(16, 250, 3, "crypto/ec/ecdsa_ossl.c", 415);
                      }
                    }
                    else
                    {
                      v17 = -1;
                      ERR_put_error(16, 250, 16, "crypto/ec/ecdsa_ossl.c", 410);
                    }
                  }
                  else
                  {
                    v17 = -1;
                    ERR_put_error(16, 250, 16, "crypto/ec/ecdsa_ossl.c", 405);
                  }
                }
                else
                {
                  v17 = -1;
                  ERR_put_error(16, 250, 65, "crypto/ec/ecdsa_ossl.c", 401);
                }

                goto LABEL_xAFB2;
              }

              v22 = 396;
            }
            else
            {
              v22 = 391;
            }

            goto LABEL_xB114;
          }
        }

        v16 = nullptr;
        ERR_put_error(16, 250, 3, "crypto/ec/ecdsa_ossl.c", 381);
        v17 = -1;
        goto LABEL_xAFB2;
      }

      ERR_put_error(16, 250, 65, "crypto/ec/ecdsa_ossl.c", 342);
      return -1;
    }
    else
    {
      ERR_put_error(16, 250, 159, "crypto/ec/ecdsa_ossl.c", 336);
      return -1;
    }
  }
  else
  {
LABEL_xB068:
    ERR_put_error(16, 250, 124, "crypto/ec/ecdsa_ossl.c", 331);
    return -1;
  }
}
