int __fastcall ec_GFp_simple_oct2point(int a1, _DWORD *a2, unsigned __int8 *a3, int a4, int *a5)
{
  int *v9; // r6
  int v10; // r0
  int v11; // r9
  unsigned int v12; // r5
  int v13; // r3
  int v15; // r0
  int v16; // r8
  int v17; // r0
  int v18; // r8
  int v19; // r3
  void **v20; // r10
  int v21; // r3
  int v22; // r3
  bool v23; // cc
  _DWORD *v24; // r3
  void **v25; // r0
  int *v26; // [sp+Ch] [bp-10h]
  int *v27; // [sp+10h] [bp-Ch]
  int *v28; // [sp+14h] [bp-8h]

  v9 = a5;
  if ( !a4 )
  {
    v12 = 0;
    ERR_put_error(16, 103, 100, (int)"ecp_oct.c", 338);
    return v12;
  }

  v10 = *a3;
  v11 = v10 & 1;
  v12 = v10 & 0xFFFFFFFE;
  if ( (v10 & 0xFFFFFFFC) != 0 && (v10 & 0xFFFFFFFC) != 4 )
  {
    v13 = 347;

LABEL_x1B0:
    v12 = 0;
    ERR_put_error(16, 103, 102, (int)"ecp_oct.c", v13);
    return v12;
  }

  *a3;
  if ( (v10 & 0xFFFFFFFA) != 0 )
  {
    goto LABEL_x11C;
  }

  if ( (v10 & 1) != 0 )
  {
    v12 = 0;
    ERR_put_error(16, 103, 102, (int)"ecp_oct.c", 351);
    return v12;
  }

  if ( v12 )
  {
LABEL_x11C:
    v26 = (int *)(a1 + 72);
    v15 = BN_num_bits((_DWORD *)(a1 + 72));
    v16 = v15 + 14;
    v17 = v15 + 7;
    if ( v17 >= 0 )
    {
      v16 = v17;
    }

    v18 = v16 >> 3;
    if ( v12 == 2 )
    {
      v19 = v18 + 1;
    }
    else
    {
      v19 = 2 * v18;
    }

    if ( v12 != 2 )
    {
      ++v19;
    }

    if ( v19 != a4 )
    {
      v13 = 370;
      goto LABEL_x1B0;
    }

    v20 = nullptr;
    if ( !a5 )
    {
      v25 = (void **)BN_CTX_new();
      v20 = v25;
      if ( !v25 )
      {
        return 0;
      }

      v9 = (int *)v25;
    }

    BN_CTX_start((int)v9);
    v28 = BN_CTX_get(v9);
    v27 = BN_CTX_get(v9);
    if ( !v27 || !BN_bin2bn(a3 + 1, v18, (int)v28) )
    {
      goto LABEL_x196;
    }

    if ( BN_ucmp(v28, v26) >= 0 )
    {
      v21 = 389;

LABEL_x188:
      ERR_put_error(16, 103, 102, (int)"ecp_oct.c", v21);

LABEL_x196:
      v12 = 0;

LABEL_x198:
      BN_CTX_end(v9);
      if ( v20 )
      {
        BN_CTX_free(v20);
      }

      return v12;
    }

    if ( v12 == 2 )
    {
      if ( !EC_POINT_set_compressed_coordinates_GFp(a1, a2) )
      {
        goto LABEL_x196;
      }
    }
    else
    {
      if ( !BN_bin2bn(&a3[v18 + 1], v18, (int)v27) )
      {
        goto LABEL_x196;
      }

      if ( BN_ucmp(v27, v26) >= 0 )
      {
        v21 = 401;
        goto LABEL_x188;
      }

      if ( v12 == 6 )
      {
        v22 = v27[1];
        v23 = v22 <= 0;
        v24 = v22 <= 0 ? nullptr : (_DWORD *)*v27;
        if ( !v23 )
        {
          v24 = (_DWORD *)(*v24 & 1);
        }

        if ( v24 != (_DWORD *)v11 )
        {
          v21 = 406;
          goto LABEL_x188;
        }
      }

      if ( !EC_POINT_set_affine_coordinates_GFp(a1, a2) )
      {
        goto LABEL_x196;
      }
    }

    if ( EC_POINT_is_on_curve(a1, a2) <= 0 )
    {
      v12 = 0;
      ERR_put_error(16, 103, 107, (int)"ecp_oct.c", 417);
    }
    else
    {
      v12 = 1;
    }

    goto LABEL_x198;
  }

  if ( a4 != 1 )
  {
    ERR_put_error(16, 103, 102, (int)"ecp_oct.c", 357);
    return v12;
  }

  return EC_POINT_set_to_infinity(a1, a2);
}
