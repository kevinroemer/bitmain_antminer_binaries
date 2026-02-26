int ***__fastcall ec_GF2m_simple_oct2point(_DWORD *a1, _DWORD *a2, unsigned __int8 *a3, int a4, int ***a5)
{
  int ***v5; // r6
  int v7; // r3
  int v9; // r9
  unsigned int v10; // r4
  int v11; // r2
  int ***result; // r0
  int degree; // r0
  int v16; // r7
  int v17; // r7
  int v18; // r3
  int v19; // r2
  int **v20; // r1
  int **v21; // r11
  int **v22; // r1
  int **v23; // r1
  _BOOL4 v24; // r4
  int v25; // r2
  void **v26; // [sp+8h] [bp-14h]
  int v27; // [sp+Ch] [bp-10h]
  int v28; // [sp+Ch] [bp-10h]
  int **v29; // [sp+10h] [bp-Ch]
  int **v30; // [sp+14h] [bp-8h]

  v5 = a5;
  if ( !a4 )
  {
    ERR_put_error(16, 160, 100, (int)"crypto/ec/ec2_oct.c", 247);
    return nullptr;
  }

  v7 = *a3;
  v9 = v7 & 1;
  v10 = v7 & 0xFFFFFFFE;
  if ( (v7 & 0xF8) != 0 )
  {
    v11 = 268;

LABEL_xB0026:
    ERR_put_error(16, 160, 102, (int)"crypto/ec/ec2_oct.c", v11);
    return nullptr;
  }

  *a3;
  if ( (v7 & 0xFFFFFFFA) != 0 )
  {
    goto LABEL_xB0054;
  }

  if ( (v7 & 1) != 0 )
  {
    v11 = 272;
    goto LABEL_xB0026;
  }

  if ( v10 )
  {
LABEL_xB0054:
    degree = EC_GROUP_get_degree((int)a1);
    v16 = degree + 14;
    if ( degree + 7 >= 0 )
    {
      v16 = degree + 7;
    }

    v17 = v16 >> 3;
    v18 = degree;
    if ( v10 == 2 )
    {
      v19 = v17 + 1;
    }
    else
    {
      v19 = 2 * v17;
    }

    if ( v10 != 2 )
    {
      ++v19;
    }

    if ( v19 != a4 )
    {
      v11 = 293;
      goto LABEL_xB0026;
    }

    if ( a5 )
    {
      v26 = nullptr;
    }
    else
    {
      v28 = degree;
      result = (int ***)BN_CTX_new();
      v5 = result;
      if ( !result )
      {
        return result;
      }

      v26 = (void **)result;
      v18 = v28;
    }

    v27 = v18;
    BN_CTX_start((int)v5);
    v21 = BN_CTX_get(v5, v20);
    v29 = BN_CTX_get(v5, v22);
    v30 = BN_CTX_get(v5, v23);
    if ( !v30 || !BN_bin2bn(a3 + 1, v17, v21) )
    {
      goto LABEL_xB011A;
    }

    if ( v27 < BN_num_bits(v21) )
    {
      v25 = 313;
    }
    else
    {
      if ( v10 == 2 )
      {
        v24 = EC_POINT_set_compressed_coordinates(a1, a2) != 0;
        goto LABEL_xB011C;
      }

      if ( !BN_bin2bn(&a3[v17 + 1], v17, v29) )
      {
        goto LABEL_xB011A;
      }

      if ( v27 >= BN_num_bits(v29) )
      {
        if ( v10 != 6 )
        {
LABEL_xB00E6:
          v24 = EC_POINT_set_affine_coordinates(a1, a2) != 0;

LABEL_xB011C:
          BN_CTX_end(v5);
          BN_CTX_free(v26);
          return (int ***)v24;
        }

        if ( BN_is_zero((int)v21) )
        {
          if ( v9 )
          {
            v24 = 0;
            ERR_put_error(16, 16, 102, (int)"crypto/ec/ec2_oct.c", 335);
            goto LABEL_xB011C;
          }

          goto LABEL_xB00E6;
        }

        if ( (*(int (__fastcall **)(_DWORD *, int **, int **, int **, int ***))(*a1 + 144))(a1, v30, v29, v21, v5) )
        {
          if ( v9 != BN_is_odd((int)v30) )
          {
            v24 = 0;
            ERR_put_error(16, 16, 102, (int)"crypto/ec/ec2_oct.c", 342);
            goto LABEL_xB011C;
          }

          goto LABEL_xB00E6;
        }

LABEL_xB011A:
        v24 = 0;
        goto LABEL_xB011C;
      }

      v25 = 324;
    }

    ERR_put_error(16, 160, 102, (int)"crypto/ec/ec2_oct.c", v25);
    goto LABEL_xB011A;
  }

  if ( a4 != 1 )
  {
    v11 = 279;
    goto LABEL_xB0026;
  }

  return (int ***)EC_POINT_set_to_infinity((int)a1, a2);
}
