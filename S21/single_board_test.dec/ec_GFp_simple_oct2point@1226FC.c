int __fastcall ec_GFp_simple_oct2point(int a1, _DWORD *a2, unsigned __int8 *a3, int a4, int a5)
{
  int v5; // r6
  int v8; // r2
  int v9; // r11
  unsigned int v10; // r4
  int v11; // r2
  int result; // r0
  int v15; // r0
  int v16; // r8
  int v17; // r0
  int v18; // r8
  int v19; // r2
  int *v20; // r10
  int v21; // r2
  _BOOL4 v22; // r4
  int *v23; // [sp+8h] [bp-Ch]
  int v24; // [sp+Ch] [bp-8h]

  v5 = a5;
  if ( !a4 )
  {
    ERR_put_error(16, 103, 100, "crypto/ec/ecp_oct.c", 280);
    return 0;
  }

  v8 = *a3;
  v9 = v8 & 1;
  v10 = v8 & 0xFFFFFFFE;
  if ( (v8 & 0xF8) != 0 )
  {
    v11 = 289;

LABEL_x2742:
    ERR_put_error(16, 103, 102, "crypto/ec/ecp_oct.c", v11);
    return 0;
  }

  if ( (v8 & 0xFFFFFFFA) != 0 )
  {
    goto LABEL_x2772;
  }

  if ( (v8 & 1) != 0 )
  {
    v11 = 293;
    goto LABEL_x2742;
  }

  if ( v10 )
  {
LABEL_x2772:
    v15 = BN_num_bits(*(_DWORD **)(a1 + 40));
    v16 = v15 + 14;
    v17 = v15 + 7;
    if ( v17 < 0 )
    {
      v17 = v16;
    }

    v18 = v17 >> 3;
    if ( v10 == 2 )
    {
      v19 = v18 + 1;
    }
    else
    {
      v19 = 2 * v18;
    }

    if ( v10 != 2 )
    {
      ++v19;
    }

    if ( v19 != a4 )
    {
      v11 = 312;
      goto LABEL_x2742;
    }

    if ( a5 )
    {
      v24 = 0;
    }
    else
    {
      result = BN_CTX_new(v17);
      v5 = result;
      if ( !result )
      {
        return result;
      }

      v24 = result;
    }

    BN_CTX_start(v5);
    v23 = (int *)BN_CTX_get(v5);
    v20 = (int *)BN_CTX_get(v5);
    if ( v20 && BN_bin2bn(a3 + 1, v18, v23) )
    {
      if ( BN_ucmp(v23, *(int **)(a1 + 40)) < 0 )
      {
        if ( v10 == 2 )
        {
          v22 = EC_POINT_set_compressed_coordinates((_DWORD *)a1, a2) != 0;
          goto LABEL_x27E6;
        }

        if ( !BN_bin2bn(&a3[v18 + 1], v18, v20) )
        {
          goto LABEL_x27E4;
        }

        if ( BN_ucmp(v20, *(int **)(a1 + 40)) >= 0 )
        {
          v21 = 342;
        }
        else
        {
          if ( v10 != 6 || v9 == BN_is_odd((int)v20) )
          {
            v22 = EC_POINT_set_affine_coordinates((_DWORD *)a1, a2) != 0;
            goto LABEL_x27E6;
          }

          v21 = 347;
        }
      }
      else
      {
        v21 = 331;
      }

      ERR_put_error(16, 103, 102, "crypto/ec/ecp_oct.c", v21);
    }

LABEL_x27E4:
    v22 = 0;

LABEL_x27E6:
    BN_CTX_end(v5);
    BN_CTX_free(v24);
    return v22;
  }

  if ( a4 != 1 )
  {
    v11 = 299;
    goto LABEL_x2742;
  }

  return EC_POINT_set_to_infinity(a1, a2);
}
