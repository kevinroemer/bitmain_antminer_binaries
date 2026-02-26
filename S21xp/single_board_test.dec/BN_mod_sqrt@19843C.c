int **__fastcall BN_mod_sqrt(int **a1, int *a2, int *a3, int ***a4)
{
  int is_bit_set; // r0
  int **v10; // r4
  _BOOL4 v11; // r0
  _BOOL4 is_one; // r0
  int **v13; // r4
  int **v14; // r1
  int **v15; // r1
  int **v16; // r1
  int **v17; // r1
  int **v18; // r1
  int **v19; // r1
  int *v20; // r11
  int i; // r9
  int v22; // r10
  int v23; // r0
  int *v24; // r0
  int v25; // r2
  int v26; // r2
  int v27; // r0
  int v28; // r0
  int ***v30; // r3
  int **v31; // r8
  int ***v32; // r4
  int j; // r10
  int v34; // r9
  int ***v36; // r3
  int ***v37; // r3
  int ***v38; // r3
  int *v39; // [sp+8h] [bp-1Ch]
  int *v40; // [sp+Ch] [bp-18h]
  int **v41; // [sp+10h] [bp-14h]
  int **v42; // [sp+14h] [bp-10h]
  int **v43; // [sp+18h] [bp-Ch]

  if ( BN_is_odd((int)a3) && !BN_abs_is_word((int)a3, 1) )
  {
    if ( BN_is_zero((int)a2) || BN_is_one((int)a2) )
    {
      if ( a1 )
      {
        is_one = BN_is_one((int)a2);
        if ( !BN_set_word(a1, is_one) )
        {
          return nullptr;
        }

        return a1;
      }

      v10 = (int **)BN_new();
      if ( v10 )
      {
        v11 = BN_is_one((int)a2);
        if ( BN_set_word(v10, v11) )
        {
          return v10;
        }

        goto LABEL_x84AA;
      }

      goto LABEL_x84E4;
    }

    BN_CTX_start((int)a4);
    v39 = (int *)BN_CTX_get(a4, v14);
    v43 = BN_CTX_get(a4, v15);
    v41 = BN_CTX_get(a4, v16);
    v42 = BN_CTX_get(a4, v17);
    v40 = (int *)BN_CTX_get(a4, v18);
    v20 = (int *)BN_CTX_get(a4, v19);
    if ( !v20 )
    {
      goto LABEL_x84E4;
    }

    if ( a1 )
    {
      v13 = a1;
      if ( !BN_nnmod(v39, a2, a3, a4) )
      {
        goto LABEL_x84E4;
      }
    }
    else
    {
      v13 = (int **)BN_new();
      if ( !v13 )
      {
        goto LABEL_x84E4;
      }

      if ( !BN_nnmod(v39, a2, a3, a4) )
      {
        goto LABEL_x85CE;
      }
    }

    for ( i = 1; !BN_is_bit_set(a3, i); ++i )
    {
      ;
    }

    if ( i == 1 )
    {
      if ( !BN_rshift(v41, a3, 2) )
      {
        goto LABEL_x85CA;
      }

      v41[3] = nullptr;
      if ( !BN_add_word((int)v41, 1u) || !BN_mod_exp(v13, v39, v41, (int **)a3, a4) )
      {
        goto LABEL_x85CA;
      }

      goto LABEL_x8688;
    }

    if ( i == 2 )
    {
      if ( !BN_mod_lshift1_quick(v42, (int **)v39, a3) )
      {
        goto LABEL_x85CA;
      }

      if ( !BN_rshift(v41, a3, 3) )
      {
        goto LABEL_x85CA;
      }

      v41[3] = nullptr;
      if ( !BN_mod_exp(v43, (int *)v42, v41, (int **)a3, a4)
        || !BN_mod_sqr(v20, (int)v43, a3, a4)
        || !BN_mod_mul((int *)v42, v42, (int **)v20, a3, a4)
        || !BN_sub_word(v42, 1u)
        || !BN_mod_mul(v40, (int **)v39, v43, a3, a4)
        || !BN_mod_mul(v40, (int **)v40, v42, a3, a4) )
      {
        goto LABEL_x85CA;
      }

      goto LABEL_x867C;
    }

    if ( !BN_copy((int)v41, (int)a3) )
    {
      goto LABEL_x85CA;
    }

    v22 = 2;
    v41[3] = nullptr;
    while ( 1 )
    {
      if ( v22 <= 21 )
      {
        goto LABEL_110;
      }

      v28 = BN_num_bits(a3);
      if ( !BN_priv_rand((int **)v20, v28, 0, 0) )
      {
        goto LABEL_x85CA;
      }

      if ( BN_ucmp(v20, a3) >= 0 && !(a3[3] ? BN_add(v20, v20, a3) : BN_sub(v20, v20, a3)) )
      {
        goto LABEL_x85CA;
      }

      if ( BN_is_zero((int)v20) )
      {
LABEL_110:
        if ( !BN_set_word((int **)v20, v22) )
        {
          goto LABEL_x85CA;
        }
      }

      v23 = BN_kronecker((int)v20, (int)v41, a4);
      if ( v23 < -1 )
      {
        goto LABEL_x85CA;
      }

      if ( !v23 )
      {
        v26 = 201;
        goto LABEL_x8768;
      }

      if ( v23 != 1 )
      {
        break;
      }

      if ( ++v22 == 82 )
      {
        goto LABEL_x8716;
      }
    }

    if ( v23 != -1 )
    {
LABEL_x8716:
      ERR_put_error(3, 121, 113, (int)"crypto/bn/bn_sqrt.c", 213);
      goto LABEL_x85CA;
    }

    if ( !BN_rshift(v41, v41, i) || !BN_mod_exp((int **)v20, v20, v41, (int **)a3, a4) )
    {
      goto LABEL_x85CA;
    }

    if ( BN_is_one((int)v20) )
    {
      v26 = 228;

LABEL_x8768:
      ERR_put_error(3, 121, 112, (int)"crypto/bn/bn_sqrt.c", v26);
      goto LABEL_x85CA;
    }

    if ( !BN_rshift1((int)v42, (int *)v41) )
    {
      goto LABEL_x85CA;
    }

    if ( BN_is_zero((int)v42) )
    {
      if ( !BN_nnmod((int *)v42, v39, a3, a4) )
      {
        goto LABEL_x85CA;
      }

      if ( !BN_is_zero((int)v42) )
      {
        if ( !BN_set_word((int **)v40, 1) )
        {
          goto LABEL_x85CA;
        }

LABEL_x882A:
        if ( !BN_mod_sqr((int *)v43, (int)v40, a3, a4)
          || !BN_mod_mul((int *)v43, v43, (int **)v39, a3, a4)
          || !BN_mod_mul(v40, (int **)v40, (int **)v39, a3, a4) )
        {
          goto LABEL_x85CA;
        }

        v30 = a4;
        v31 = v13;
        v32 = v30;
        while ( !BN_is_one((int)v43) )
        {
          for ( j = 1; ; ++j )
          {
            if ( i == j )
            {
              v37 = v32;
              v13 = v31;
              a4 = v37;
              v25 = 320;
              goto LABEL_x86AE;
            }

            if ( j == 1 )
            {
              if ( !BN_mod_sqr((int *)v42, (int)v43, a3, v32) )
              {
                goto LABEL_x88D8;
              }
            }

            else if ( !BN_mod_mul((int *)v42, v42, v42, a3, v32) )
            {
              goto LABEL_x88D8;
            }

            if ( BN_is_one((int)v42) )
            {
              break;
            }
          }

          if ( !BN_copy((int)v42, (int)v20) )
          {
            goto LABEL_x88D8;
          }

          v34 = i - j - 1;
          while ( v34-- > 0 )
          {
            if ( !BN_mod_sqr((int *)v42, (int)v42, a3, v32) )
            {
              goto LABEL_x88D8;
            }
          }

          if ( !BN_mod_mul(v20, v42, v42, a3, v32)
            || !BN_mod_mul(v40, (int **)v40, v42, a3, v32)
            || !BN_mod_mul((int *)v43, v43, (int **)v20, a3, v32) )
          {
LABEL_x88D8:
            v36 = v32;
            v13 = v31;
            a4 = v36;
            goto LABEL_x85CA;
          }

          i = j;
        }

        v38 = v32;
        v13 = v31;
        a4 = v38;

LABEL_x867C:
        if ( !BN_copy((int)v13, (int)v40) )
        {
          goto LABEL_x85CA;
        }

LABEL_x8688:
        if ( BN_mod_sqr(v40, (int)v13, a3, a4) )
        {
          if ( !BN_cmp(v40, v39) )
          {
            goto LABEL_x84E6;
          }

          v25 = 351;

LABEL_x86AE:
          ERR_put_error(3, 121, 111, (int)"crypto/bn/bn_sqrt.c", v25);
        }

LABEL_x85CA:
        if ( a1 != v13 )
        {
LABEL_x85CE:
          v24 = (int *)v13;
          v13 = nullptr;
          BN_clear_free(v24);
          goto LABEL_x84E6;
        }

LABEL_x84E4:
        v13 = nullptr;

LABEL_x84E6:
        BN_CTX_end(a4);
        return v13;
      }
    }
    else
    {
      if ( !BN_mod_exp((int **)v40, v39, v42, (int **)a3, a4) )
      {
        goto LABEL_x85CA;
      }

      if ( !BN_is_zero((int)v40) )
      {
        goto LABEL_x882A;
      }
    }

    BN_set_word(v13, 0);
    goto LABEL_x84E6;
  }

  if ( !BN_abs_is_word((int)a3, 2) )
  {
    ERR_put_error(3, 121, 112, (int)"crypto/bn/bn_sqrt.c", 42);
    return nullptr;
  }

  if ( a1 )
  {
    is_bit_set = BN_is_bit_set(a2, 0);
    if ( !BN_set_word(a1, is_bit_set) )
    {
      return nullptr;
    }

    return a1;
  }

  v10 = (int **)BN_new();
  if ( !v10 )
  {
    goto LABEL_x84E4;
  }

  v27 = BN_is_bit_set(a2, 0);
  if ( !BN_set_word(v10, v27) )
  {
LABEL_x84AA:
    BN_free((int)v10);
    return a1;
  }

  return v10;
}
