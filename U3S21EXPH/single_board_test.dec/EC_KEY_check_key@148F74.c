int __fastcall EC_KEY_check_key(int a1)
{
  int v2; // r0
  _DWORD *v3; // r1
  int v4; // r4
  void **v6; // r6
  _BYTE *v7; // r7
  int v8; // r0
  int *v9; // r8
  int v10; // r0
  int v11; // r3
  int *v12; // r0

  if ( !a1 || (v2 = *(_DWORD *)(a1 + 4)) == 0 || (v3 = *(_DWORD **)(a1 + 8)) == nullptr )
  {
    ERR_put_error(16, 177, 67, "ec_key.c", 302);
    return 0;
  }

  if ( !EC_POINT_is_at_infinity(v2, v3) )
  {
    v6 = (void **)BN_CTX_new();
    if ( !v6 )
    {
      return 0;
    }

    v7 = EC_POINT_new(*(int **)(a1 + 4));
    if ( !v7 )
    {
      v4 = 0;
      BN_CTX_free(v6);
      return v4;
    }

    if ( EC_POINT_is_on_curve(*(_DWORD *)(a1 + 4), *(_DWORD **)(a1 + 8)) <= 0 )
    {
      v4 = 0;
      ERR_put_error(16, 177, 107, "ec_key.c", 318);
      goto LABEL_x8FF2;
    }

    v8 = *(_DWORD *)(a1 + 4);
    if ( !*(_DWORD *)(v8 + 12) )
    {
      v4 = 0;
      ERR_put_error(16, 177, 122, "ec_key.c", 324);

LABEL_x8FF2:
      BN_CTX_free(v6);
      EC_POINT_free(v7);
      return v4;
    }

    v9 = (int *)(v8 + 8);
    if ( !EC_POINT_mul(v8, (int)v7, 0, *(_DWORD *)(a1 + 8), v8 + 8) )
    {
      v4 = 0;
      ERR_put_error(16, 177, 16, "ec_key.c", 328);
      goto LABEL_x8FF2;
    }

    v10 = EC_POINT_is_at_infinity(*(_DWORD *)(a1 + 4), v7);
    v11 = 332;
    if ( v10 )
    {
      v12 = *(int **)(a1 + 12);
      if ( v12 )
      {
        if ( BN_cmp(v12, v9) >= 0 )
        {
          v11 = 341;
          goto LABEL_x9058;
        }

        if ( !EC_POINT_mul(*(_DWORD *)(a1 + 4), (int)v7, *(_DWORD *)(a1 + 12), 0, 0) )
        {
          v4 = 0;
          ERR_put_error(16, 177, 16, "ec_key.c", 346);
          goto LABEL_x8FF2;
        }

        if ( EC_POINT_cmp(*(int **)(a1 + 4), v7, *(_DWORD **)(a1 + 8)) )
        {
          v4 = 0;
          ERR_put_error(16, 177, 123, "ec_key.c", 350);
          goto LABEL_x8FF2;
        }
      }

      v4 = 1;
      goto LABEL_x8FF2;
    }

LABEL_x9058:
    v4 = 0;
    ERR_put_error(16, 177, 130, "ec_key.c", v11);
    goto LABEL_x8FF2;
  }

  ERR_put_error(16, 177, 106, "ec_key.c", 307);
  return 0;
}
