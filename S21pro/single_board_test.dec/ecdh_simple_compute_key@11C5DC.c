int __fastcall ecdh_simple_compute_key(int ***a1, unsigned int *a2, int a3, int a4)
{
  int v8; // r0
  int v9; // r5
  int v10; // r7
  int **v11; // r4
  int *v12; // r8
  int *v13; // r0
  int *v14; // r6
  int degree; // r3
  int v16; // r8
  int v17; // r3
  unsigned int v18; // r8
  int v19; // r0
  int v20; // r11
  int v21; // r0
  int v22; // r11
  int **v23; // r0

  v8 = BN_CTX_new();
  v9 = v8;
  if ( v8 )
  {
    BN_CTX_start(v8);
    v10 = BN_CTX_get(v9);
    if ( !v10 )
    {
      v11 = nullptr;
      v14 = nullptr;
      ERR_put_error(16, 257, 65, "crypto/ec/ecdh_ossl.c", 55);
      goto LABEL_x6F2;
    }

    v11 = (int **)EC_KEY_get0_private_key(a4);
    if ( !v11 )
    {
      v10 = 0;
      v14 = nullptr;
      ERR_put_error(16, 257, 125, "crypto/ec/ecdh_ossl.c", 61);
      goto LABEL_x6F2;
    }

    v12 = (int *)EC_KEY_get0_group(a4);
    if ( (EC_KEY_get_flags(a4) & 0x1000) != 0 )
    {
      if ( !EC_GROUP_get_cofactor((int)v12, v10) || !BN_mul((int **)v10, (int **)v10, v11, v9) )
      {
        v11 = nullptr;
        ERR_put_error(16, 257, 65, "crypto/ec/ecdh_ossl.c", 70);
        v10 = 0;
        v14 = nullptr;
        goto LABEL_x6F2;
      }

      v11 = (int **)v10;
    }

    v13 = EC_POINT_new(v12);
    v14 = v13;
    if ( v13 )
    {
      if ( EC_POINT_mul(v12, v13, 0, a3, (int)v11, v9) )
      {
        if ( EC_POINT_get_affine_coordinates(v12, v14, v10, 0, v9) )
        {
          degree = EC_GROUP_get_degree((int)v12);
          v16 = degree + 14;
          v17 = degree + 7;
          if ( v17 < 0 )
          {
            v17 = v16;
          }

          v18 = v17 >> 3;
          v19 = BN_num_bits((_DWORD *)v10);
          v20 = v19 + 14;
          v21 = v19 + 7;
          if ( v21 < 0 )
          {
            v21 = v20;
          }

          v22 = v21 >> 3;
          if ( v18 < v21 >> 3 )
          {
            v11 = nullptr;
            ERR_put_error(16, 257, 68, "crypto/ec/ecdh_ossl.c", 94);
            v10 = 0;
          }
          else
          {
            v23 = (int **)CRYPTO_malloc(v18, "crypto/ec/ecdh_ossl.c", 97);
            v11 = v23;
            if ( v23 )
            {
              memset(v23, 0, v18 - v22);
              if ( v22 == BN_bn2bin((_DWORD *)v10, (int)v11 + v18 - v22) )
              {
                *a1 = v11;
                v10 = 1;
                *a2 = v18;
                v11 = nullptr;
              }
              else
              {
                ERR_put_error(16, 257, 3, "crypto/ec/ecdh_ossl.c", 104);
                v10 = 0;
              }
            }
            else
            {
              ERR_put_error(16, 257, 65, "crypto/ec/ecdh_ossl.c", 98);
              v10 = 0;
            }
          }
        }
        else
        {
          v11 = nullptr;
          v10 = 0;
          ERR_put_error(16, 257, 155, "crypto/ec/ecdh_ossl.c", 87);
        }
      }
      else
      {
        v11 = nullptr;
        v10 = 0;
        ERR_put_error(16, 257, 155, "crypto/ec/ecdh_ossl.c", 82);
      }
    }
    else
    {
      v11 = nullptr;
      ERR_put_error(16, 257, 65, "crypto/ec/ecdh_ossl.c", 77);
      v10 = 0;
    }
  }
  else
  {
    v11 = nullptr;
    v10 = 0;
    v14 = nullptr;
  }

LABEL_x6F2:
  EC_POINT_clear_free((int)v14);
  BN_CTX_end(v9);
  BN_CTX_free(v9);
  CRYPTO_free(v11, "crypto/ec/ecdh_ossl.c", 118);
  return v10;
}
