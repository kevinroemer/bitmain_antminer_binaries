int __fastcall ecdh_compute_key(
        void *a1,
        int a2,
        int a3,
        int a4,
        int (__fastcall *a5)(void *, unsigned int, void *, size_t *, int *, int *))
{
  int *v8; // r0
  size_t v9; // r5
  int *v10; // r4
  void **v11; // r7
  int v12; // r6
  int *v13; // r5
  _BYTE *v14; // r8
  int v15; // r0
  int v16; // r3
  void *affine_coordinates_GF2m; // r6
  int v18; // r0
  int degree; // r3
  int v20; // r9
  int v21; // r3
  int v22; // r0
  int v23; // r5
  int v24; // r0
  unsigned int v25; // r9
  unsigned int v26; // r5
  int v28; // r3
  _BYTE *v29; // r0
  int affine_coordinates_GFp; // r0
  int v31; // r0
  size_t v32[2]; // [sp+Ch] [bp-8h] BYREF

  v32[0] = a2;
  if ( a2 < 0 )
  {
    ERR_put_error(43, 100, 65, (int)"ech_ossl.c", 123);
    return -1;
  }

  v8 = BN_CTX_new();
  v9 = -1;
  v10 = v8;
  if ( v8 )
  {
    BN_CTX_start((int)v8);
    v11 = (void **)BN_CTX_get(v10);
    BN_CTX_get(v10);
    v12 = EC_KEY_get0_private_key(a4);
    if ( !v12 )
    {
      ERR_put_error(43, 100, 100, (int)"ech_ossl.c", 136);
      goto LABEL_x98CE;
    }

    v13 = (int *)EC_KEY_get0_group(a4);
    if ( (EC_KEY_get_flags(a4) & 0x1000) != 0 )
    {
      if ( !EC_GROUP_get_cofactor((int)v13, v11) || !BN_mul(v11, (int)v11, v12, v10) )
      {
        v28 = 145;

LABEL_x98C0:
        ERR_put_error(43, 100, 65, (int)"ech_ossl.c", v28);

LABEL_x98CE:
        v9 = -1;
        affine_coordinates_GF2m = nullptr;

LABEL_x9896:
        BN_CTX_end(v10);
        BN_CTX_free((void **)v10);
        if ( affine_coordinates_GF2m )
        {
          CRYPTO_free(affine_coordinates_GF2m);
        }

        return v9;
      }

      v12 = (int)v11;
    }

    v14 = EC_POINT_new(v13);
    if ( v14 )
    {
      v15 = EC_POINT_mul((int)v13, (int)v14, 0, a3, v12);
      v16 = 157;
      affine_coordinates_GF2m = (void *)v15;
      if ( v15 )
      {
        v18 = EC_GROUP_method_of((int)v13);
        if ( EC_METHOD_get_field_type(v18) == 406 )
        {
          affine_coordinates_GFp = EC_POINT_get_affine_coordinates_GFp((int)v13, v14);
          v16 = 164;
          affine_coordinates_GF2m = (void *)affine_coordinates_GFp;
          if ( affine_coordinates_GFp )
          {
            goto LABEL_x9838;
          }
        }
        else
        {
          affine_coordinates_GF2m = (void *)EC_POINT_get_affine_coordinates_GF2m((int)v13, v14);
          if ( affine_coordinates_GF2m )
          {
LABEL_x9838:
            degree = EC_GROUP_get_degree((int)v13);
            v20 = degree + 14;
            v21 = degree + 7;
            if ( v21 >= 0 )
            {
              v20 = v21;
            }

            v22 = BN_num_bits(v11);
            v23 = v22 + 14;
            v24 = v22 + 7;
            if ( v24 >= 0 )
            {
              v23 = v24;
            }

            v25 = v20 >> 3;
            v26 = v23 >> 3;
            if ( v25 >= v26 )
            {
              v29 = CRYPTO_malloc(v25, (int)"ech_ossl.c", 183);
              affine_coordinates_GF2m = v29;
              if ( v29 )
              {
                memset(v29, 0, v25 - v26);
                if ( BN_bn2bin((int *)v11, (_BYTE *)affine_coordinates_GF2m + v25 - v26) == v26 )
                {
                  if ( a5 )
                  {
                    v31 = a5(affine_coordinates_GF2m, v25, a1, v32, v10, v10);
                    v9 = v32[0];
                    if ( !v31 )
                    {
                      ERR_put_error(43, 100, 102, (int)"ech_ossl.c", 196);
                      v9 = -1;
                    }
                  }
                  else
                  {
                    v9 = v32[0];
                    if ( v25 < v32[0] )
                    {
                      v9 = v25;
                      v32[0] = v25;
                    }

                    memcpy(a1, affine_coordinates_GF2m, v9);
                  }
                }
                else
                {
                  ERR_put_error(43, 100, 3, (int)"ech_ossl.c", 190);
                  v9 = -1;
                }
              }
              else
              {
                ERR_put_error(43, 100, 65, (int)"ech_ossl.c", 184);
                v9 = -1;
              }
            }
            else
            {
              ERR_put_error(43, 100, 68, (int)"ech_ossl.c", 180);
              affine_coordinates_GF2m = nullptr;
              v9 = -1;
            }

            goto LABEL_x9890;
          }

          v16 = 171;
        }
      }

      v9 = -1;
      ERR_put_error(43, 100, 101, (int)"ech_ossl.c", v16);

LABEL_x9890:
      EC_POINT_free(v14);
      goto LABEL_x9896;
    }

    v28 = 152;
    goto LABEL_x98C0;
  }

  return v9;
}
