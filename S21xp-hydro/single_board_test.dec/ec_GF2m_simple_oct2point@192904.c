int __fastcall ec_GF2m_simple_oct2point(int *a1, _DWORD *a2, unsigned __int8 *a3, int a4, int *a5)
{
  int *v9; // r4
  int v10; // r2
  int v11; // r7
  unsigned int v12; // r5
  int v13; // r3
  int degree; // r0
  int v16; // r8
  int v17; // r0
  int v18; // r8
  int v19; // r2
  void **v20; // r9
  int v21; // r3
  void **v22; // r0
  int v23; // r3
  bool v24; // cc
  _DWORD *v25; // r3
  int *v26; // [sp+8h] [bp-14h]
  _DWORD *v27; // [sp+Ch] [bp-10h]
  int *v28; // [sp+10h] [bp-Ch]

  v9 = a5;
  if ( !a4 )
  {
    v12 = 0;
    ERR_put_error(16, 160, 100, (int)"ec2_oct.c", 309);
    return v12;
  }

  v10 = *a3;
  v11 = v10 & 1;
  v12 = v10 & 0xFFFFFFFE;
  if ( (v10 & 0xFFFFFFFC) != 0 && (v10 & 0xFFFFFFFC) != 4 )
  {
    v13 = 318;

LABEL_xA10:
    v12 = 0;
    ERR_put_error(16, 160, 102, (int)"ec2_oct.c", v13);
    return v12;
  }

  if ( (v10 & 0xFFFFFFFA) != 0 )
  {
    goto LABEL_x972;
  }

  if ( (v10 & 1) != 0 )
  {
    v12 = 0;
    ERR_put_error(16, 160, 102, (int)"ec2_oct.c", 322);
    return v12;
  }

  if ( v12 )
  {
LABEL_x972:
    degree = EC_GROUP_get_degree((int)a1);
    v16 = degree + 14;
    v17 = degree + 7;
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
      v13 = 341;
      goto LABEL_xA10;
    }

    v20 = nullptr;
    if ( !a5 )
    {
      v22 = (void **)BN_CTX_new();
      v20 = v22;
      if ( !v22 )
      {
        return 0;
      }

      v9 = (int *)v22;
    }

    BN_CTX_start((int)v9);
    v26 = BN_CTX_get(v9);
    v28 = BN_CTX_get(v9);
    v27 = BN_CTX_get(v9);
    if ( !v27 || !BN_bin2bn(a3 + 1, v18, (int)v26) )
    {
      goto LABEL_x9F6;
    }

    if ( BN_ucmp(v26, a1 + 18) >= 0 )
    {
      v21 = 361;

LABEL_x9E8:
      ERR_put_error(16, 160, 102, (int)"ec2_oct.c", v21);

LABEL_x9F6:
      v12 = 0;

LABEL_x9F8:
      BN_CTX_end(v9);
      if ( v20 )
      {
        BN_CTX_free(v20);
      }

      return v12;
    }

    if ( v12 == 2 )
    {
      if ( !EC_POINT_set_compressed_coordinates_GF2m((int)a1, a2) )
      {
        goto LABEL_x9F6;
      }
    }
    else
    {
      if ( !BN_bin2bn(&a3[v18 + 1], v18, (int)v28) )
      {
        goto LABEL_x9F6;
      }

      if ( BN_ucmp(v28, a1 + 18) >= 0 )
      {
        v21 = 373;
        goto LABEL_x9E8;
      }

      if ( v12 == 6 )
      {
        if ( !(*(int (__fastcall **)(int *, _DWORD *, int *, int *, int *))(*a1 + 140))(a1, v27, v28, v26, v9) )
        {
          goto LABEL_x9F6;
        }

        v23 = v27[1];
        v24 = v23 <= 0;
        v25 = v23 <= 0 ? nullptr : (_DWORD *)*v27;
        if ( !v24 )
        {
          v25 = (_DWORD *)(*v25 & 1);
        }

        if ( v25 != (_DWORD *)v11 )
        {
          v21 = 380;
          goto LABEL_x9E8;
        }
      }

      if ( !EC_POINT_set_affine_coordinates_GF2m((int)a1, a2) )
      {
        goto LABEL_x9F6;
      }
    }

    if ( EC_POINT_is_on_curve((int)a1, a2) <= 0 )
    {
      v12 = 0;
      ERR_put_error(16, 160, 107, (int)"ec2_oct.c", 391);
    }
    else
    {
      v12 = 1;
    }

    goto LABEL_x9F8;
  }

  if ( a4 != 1 )
  {
    ERR_put_error(16, 160, 102, (int)"ec2_oct.c", 328);
    return v12;
  }

  return EC_POINT_set_to_infinity((int)a1, a2);
}
