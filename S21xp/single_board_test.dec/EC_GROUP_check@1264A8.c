int __fastcall EC_GROUP_check(int a1, int a2)
{
  int v4; // r8
  int v5; // r5
  int v6; // r1
  int v7; // r4
  int v8; // r0
  int v9; // r7
  int v10; // r6

  if ( (**(_DWORD **)a1 & 2) != 0 )
  {
    return 1;
  }

  v4 = a2;
  v5 = 0;
  if ( a2 || (v4 = BN_CTX_new(), (v5 = v4) != 0) )
  {
    if ( EC_GROUP_check_discriminant(a1, v4) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( v6 )
      {
        if ( EC_POINT_is_on_curve(a1, v6, v4) <= 0 )
        {
          v7 = 0;
          ERR_put_error(16, 170, 107, "crypto/ec/ec_check.c", 44);
          v10 = 0;
        }
        else
        {
          v7 = EC_POINT_new(a1);
          if ( v7 )
          {
            v8 = EC_GROUP_get0_order(a1);
            v9 = v8;
            if ( v8 )
            {
              if ( BN_is_zero(v8) )
              {
                ERR_put_error(16, 170, 128, "crypto/ec/ec_check.c", 55);
              }

              else if ( EC_POINT_mul(a1, v7, v9, 0, 0, v4) )
              {
                v10 = EC_POINT_is_at_infinity(a1, v7);
                if ( v10 )
                {
                  v10 = 1;
                }
                else
                {
                  ERR_put_error(16, 170, 122, "crypto/ec/ec_check.c", 62);
                }

                goto LABEL_x512;
              }
            }
          }

          v10 = 0;
        }
      }
      else
      {
        v7 = 0;
        v10 = 0;
        ERR_put_error(16, 170, 113, "crypto/ec/ec_check.c", 40);
      }
    }
    else
    {
      v7 = 0;
      v10 = 0;
      ERR_put_error(16, 170, 118, "crypto/ec/ec_check.c", 34);
    }
  }
  else
  {
    v5 = 0;
    v7 = 0;
    v10 = 0;
    ERR_put_error(16, 170, 65, "crypto/ec/ec_check.c", 27);
  }

LABEL_x512:
  BN_CTX_free(v5);
  EC_POINT_free(v7);
  return v10;
}
