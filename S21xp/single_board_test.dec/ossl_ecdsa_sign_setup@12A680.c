int __fastcall ossl_ecdsa_sign_setup(int a1, int a2, int **a3, int **a4)
{
  int *v7; // r5
  int v8; // r9
  int *v9; // r6
  int *v10; // r7
  int v11; // r0
  bool v12; // zf
  int *v13; // r8
  int v14; // r3
  int *v15; // r10
  int v16; // r5
  int v18; // r2
  _DWORD *v20; // [sp+10h] [bp-Ch]
  int v21; // [sp+14h] [bp-8h]

  if ( a1 && (v7 = (int *)EC_KEY_get0_group(a1)) != nullptr )
  {
    v8 = EC_KEY_get0_private_key(a1);
    if ( !v8 )
    {
      ERR_put_error(16, 248, 125, "crypto/ec/ecdsa_ossl.c", 51);
      return v8;
    }

    if ( EC_KEY_can_sign(a1) )
    {
      v8 = a2;
      if ( !a2 )
      {
        v8 = BN_CTX_new();
        if ( !v8 )
        {
          ERR_put_error(16, 248, 65, "crypto/ec/ecdsa_ossl.c", 62);
          return v8;
        }
      }

      v9 = (int *)BN_new();
      v10 = (int *)BN_new();
      v11 = BN_new();
      v12 = v10 == nullptr;
      if ( v10 )
      {
        v12 = v9 == nullptr;
      }

      v13 = (int *)v11;
      v14 = v12;
      if ( !v11 )
      {
        v14 |= 1u;
      }

      if ( v14 )
      {
        v15 = nullptr;
        ERR_put_error(16, 248, 65, "crypto/ec/ecdsa_ossl.c", 71);
      }
      else
      {
        v15 = EC_POINT_new(v7);
        if ( v15 )
        {
          v20 = (_DWORD *)EC_GROUP_get0_order((int)v7);
          v21 = BN_num_bits(v20);
          if ( BN_set_bit(v9, v21) && BN_set_bit(v10, v21) && BN_set_bit(v13, v21) )
          {
            do
            {
              do
              {
                if ( !BN_priv_rand_range(v9, v20) )
                {
                  ERR_put_error(16, 248, 158, "crypto/ec/ecdsa_ossl.c", 100);
                  goto LABEL_xA710;
                }
              }
              while ( BN_is_zero((int)v9) );

              if ( !EC_POINT_mul(v7, v15, (int)v9, 0, 0, v8) )
              {
                ERR_put_error(16, 248, 16, "crypto/ec/ecdsa_ossl.c", 108);
                goto LABEL_xA710;
              }

              if ( !EC_POINT_get_affine_coordinates(v7, v15, (int)v13, 0, v8) )
              {
                ERR_put_error(16, 248, 16, "crypto/ec/ecdsa_ossl.c", 113);
                goto LABEL_xA710;
              }

              if ( !BN_nnmod(v10, v13, v20, v8) )
              {
                v18 = 118;
                goto LABEL_xA872;
              }
            }
            while ( BN_is_zero((int)v10) );

            if ( !ec_group_do_inverse_ord(v7, (int)v9, (int)v9, v8) )
            {
              v18 = 125;

LABEL_xA872:
              ERR_put_error(16, 248, 3, "crypto/ec/ecdsa_ossl.c", v18);
              goto LABEL_xA710;
            }

            v16 = 1;
            BN_clear_free(*a4);
            BN_clear_free(*a3);
            *a4 = v10;
            *a3 = v9;
            goto LABEL_xA71E;
          }
        }
        else
        {
          ERR_put_error(16, 248, 16, "crypto/ec/ecdsa_ossl.c", 75);
        }
      }

LABEL_xA710:
      v16 = 0;
      BN_clear_free(v9);
      BN_clear_free(v10);

LABEL_xA71E:
      if ( a2 != v8 )
      {
        BN_CTX_free(v8);
      }

      v8 = v16;
      EC_POINT_free((int)v15);
      BN_clear_free(v13);
      return v8;
    }

    ERR_put_error(16, 248, 159, "crypto/ec/ecdsa_ossl.c", 56);
    return 0;
  }
  else
  {
    ERR_put_error(16, 248, 67, "crypto/ec/ecdsa_ossl.c", 47);
    return 0;
  }
}
