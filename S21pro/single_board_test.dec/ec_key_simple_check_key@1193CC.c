int __fastcall ec_key_simple_check_key(_DWORD *a1)
{
  int v2; // r0
  int v3; // r1
  int v4; // r4
  int v5; // r6
  int v6; // r7
  int *v8; // r8
  int *v9; // r0
  int v10; // r2

  if ( a1 )
  {
    v2 = a1[3];
    if ( v2 )
    {
      v3 = a1[4];
      if ( v3 )
      {
        v4 = EC_POINT_is_at_infinity(v2, v3);
        if ( v4 )
        {
          v5 = 0;
          v6 = 0;
          v4 = 0;
          ERR_put_error(16, 258, 106, "crypto/ec/ec_key.c", 284);

LABEL_x408:
          BN_CTX_free(v6);
          EC_POINT_free(v5);
          return v4;
        }

        v6 = BN_CTX_new();
        if ( !v6 )
        {
          v5 = 0;
          v4 = 0;
          goto LABEL_x408;
        }

        v5 = EC_POINT_new(a1[3]);
        if ( !v5 )
        {
LABEL_x4C8:
          v4 = 0;
          goto LABEL_x408;
        }

        if ( EC_POINT_is_on_curve(a1[3], a1[4], v6) <= 0 )
        {
          ERR_put_error(16, 258, 107, "crypto/ec/ec_key.c", 295);
          goto LABEL_x408;
        }

        v8 = *(int **)(a1[3] + 8);
        if ( BN_is_zero((int)v8) )
        {
          ERR_put_error(16, 258, 122, "crypto/ec/ec_key.c", 301);
          goto LABEL_x408;
        }

        v4 = EC_POINT_mul(a1[3], v5, 0, a1[4], v8, v6);
        if ( !v4 )
        {
          ERR_put_error(16, 258, 16, "crypto/ec/ec_key.c", 305);
          goto LABEL_x408;
        }

        if ( EC_POINT_is_at_infinity(a1[3], v5) )
        {
          v9 = (int *)a1[5];
          if ( v9 )
          {
            if ( BN_cmp(v9, v8) >= 0 )
            {
              v10 = 318;

LABEL_x4BA:
              ERR_put_error(16, 258, 130, "crypto/ec/ec_key.c", v10);
              goto LABEL_x4C8;
            }

            v4 = EC_POINT_mul(a1[3], v5, a1[5], 0, 0, v6);
            if ( !v4 )
            {
              ERR_put_error(16, 258, 16, "crypto/ec/ec_key.c", 323);
              goto LABEL_x408;
            }

            if ( EC_POINT_cmp(a1[3], v5, a1[4], v6) )
            {
              v4 = 0;
              ERR_put_error(16, 258, 123, "crypto/ec/ec_key.c", 327);
              goto LABEL_x408;
            }
          }

          v4 = 1;
          goto LABEL_x408;
        }

        v10 = 309;
        goto LABEL_x4BA;
      }
    }
  }

  ERR_put_error(16, 258, 67, "crypto/ec/ec_key.c", 279);
  return 0;
}
