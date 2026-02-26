void **__fastcall BN_mod_sqrt(void **a1, int *a2, int *a3, int *a4)
{
  int v5; // r2
  int v6; // r5
  int v9; // r3
  int is_bit_set; // r0
  void **v11; // r4
  int v13; // r3
  int v14; // r1
  int v15; // r3
  void **v16; // r0
  int **v17; // r10
  int *v18; // r9
  int i; // r8
  int v20; // r7
  int v21; // r0
  int (__fastcall *v22)(unsigned int **, int *, int *); // r12
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r1
  int *v28; // r10
  int v29; // r4
  int v30; // r3
  int v31; // r5
  int *v33; // [sp+Ch] [bp-18h]
  int **v34; // [sp+10h] [bp-14h]
  int v35; // [sp+10h] [bp-14h]
  void **v36; // [sp+14h] [bp-10h]
  int *v37; // [sp+18h] [bp-Ch]
  void **v38; // [sp+1Ch] [bp-8h]

  v5 = a3[1];
  v6 = (int)a1;
  if ( v5 <= 0 )
  {
    goto LABEL_xAE76;
  }

  v9 = *(_DWORD *)*a3;
  if ( (v9 & 1) == 0 )
  {
    if ( v5 == 1 && v9 == 2 )
    {
      if ( a1 )
      {
        is_bit_set = BN_is_bit_set(a2, 0);
        if ( BN_set_word(v6, is_bit_set) )
        {
          return (void **)v6;
        }
        else
        {
          return nullptr;
        }
      }

      v11 = (void **)BN_new();
      if ( v11 )
      {
        v25 = BN_is_bit_set(a2, v6);
        v15 = BN_set_word((int)v11, v25);
        if ( v15 )
        {
          return v11;
        }

        goto LABEL_xAE68;
      }

      goto LABEL_xAEEA;
    }

LABEL_xAE76:
    ERR_put_error(3, 121, 112, (int)"bn_sqrt.c", 91);
    return nullptr;
  }

  if ( v5 == 1 && v9 == 1 )
  {
    goto LABEL_xAE76;
  }

  v13 = a2[1];
  if ( v13 && (v13 != 1 || *(_DWORD *)*a2 != 1 || a2[3]) )
  {
    BN_CTX_start((int)a4);
    v33 = BN_CTX_get(a4);
    v37 = BN_CTX_get(a4);
    v17 = (int **)BN_CTX_get(a4);
    v34 = (int **)BN_CTX_get(a4);
    v36 = (void **)BN_CTX_get(a4);
    v18 = BN_CTX_get(a4);
    if ( !v18 )
    {
      goto LABEL_xAEEA;
    }

    v11 = (void **)v6;
    if ( !v6 )
    {
      v11 = (void **)BN_new();
      if ( !v11 )
      {
        goto LABEL_xAEEA;
      }
    }

    if ( !BN_nnmod((int)v33, a2, a3, a4) )
    {
      goto LABEL_xAEE6;
    }

    for ( i = 1; !BN_is_bit_set(a3, i); ++i )
    {
      ;
    }

    if ( i == 1 )
    {
      if ( !BN_rshift(v17, (int **)a3, 2) )
      {
        goto LABEL_xAEE6;
      }

      v17[3] = nullptr;
      if ( !BN_add_word((int *)v17, 1) || !BN_mod_exp((int)v11, v33, v17, a3, a4) )
      {
        goto LABEL_xAEE6;
      }

      goto LABEL_xB0B2;
    }

    if ( i == 2 )
    {
      if ( !BN_mod_lshift1_quick(v34, (int **)v33, a3) )
      {
        goto LABEL_xAEE6;
      }

      if ( !BN_rshift(v17, (int **)a3, 3) )
      {
        goto LABEL_xAEE6;
      }

      v17[3] = nullptr;
      if ( !BN_mod_exp((int)v37, (int *)v34, v17, a3, a4)
        || !BN_mod_sqr(v18, (int)v37, a3, a4)
        || !BN_mod_mul((int)v34, (int)v34, (int)v18, a3, a4)
        || !BN_sub_word((int)v34, 1)
        || !BN_mod_mul((int)v36, (int)v33, (int)v37, a3, a4)
        || !BN_mod_mul((int)v36, (int)v36, (int)v34, a3, a4) )
      {
        goto LABEL_xAEE6;
      }

      goto LABEL_xB0A4;
    }

    if ( !BN_copy((void **)v17, (void **)a3) )
    {
      goto LABEL_xAEE6;
    }

    v20 = 2;
    v17[3] = nullptr;
    while ( 1 )
    {
      if ( v20 <= 21 )
      {
        goto LABEL_124;
      }

      v21 = BN_num_bits(a3);
      if ( !BN_pseudo_rand((int)v18, v21, 0, 0) )
      {
        goto LABEL_xAEE6;
      }

      if ( BN_ucmp(v18, a3) >= 0 )
      {
        v22 = (int (__fastcall *)(unsigned int **, int *, int *))BN_sub;
        if ( a3[3] )
        {
          v22 = BN_add;
        }

        if ( !v22((unsigned int **)v18, v18, a3) )
        {
          goto LABEL_xAEE6;
        }
      }

      if ( !v18[1] )
      {
LABEL_124:
        if ( !BN_set_word((int)v18, v20) )
        {
          goto LABEL_xAEE6;
        }
      }

      v23 = BN_kronecker((void **)v18, (void **)v17, a4);
      if ( v23 < -1 )
      {
        goto LABEL_xAEE6;
      }

      if ( !v23 )
      {
        v30 = 249;

LABEL_xB252:
        ERR_put_error(3, 121, 112, (int)"bn_sqrt.c", v30);
        goto LABEL_xAEE6;
      }

      if ( v23 != 1 )
      {
        break;
      }

      if ( ++v20 == 82 )
      {
        goto LABEL_xB132;
      }
    }

    if ( v23 != -1 )
    {
LABEL_xB132:
      ERR_put_error(3, 121, 113, (int)"bn_sqrt.c", 261);
      goto LABEL_xAEE6;
    }

    if ( !BN_rshift(v17, v17, i) || !BN_mod_exp((int)v18, v18, v17, a3, a4) )
    {
      goto LABEL_xAEE6;
    }

    if ( v18[1] == 1 && *(_DWORD *)*v18 == 1 && !v18[3] )
    {
      v30 = 276;
      goto LABEL_xB252;
    }

    if ( !BN_rshift1((int *)v34, (int *)v17) )
    {
      goto LABEL_xAEE6;
    }

    if ( v34[1] )
    {
      if ( !BN_mod_exp((int)v36, v33, v34, a3, a4) )
      {
        goto LABEL_xAEE6;
      }

      v27 = (int)v36[1];
      if ( v27 )
      {
        goto LABEL_xB1C8;
      }
    }
    else
    {
      if ( !BN_nnmod((int)v34, v33, a3, a4) )
      {
        goto LABEL_xAEE6;
      }

      v27 = (int)v34[1];
      if ( v27 )
      {
        if ( !BN_set_word((int)v36, 1) )
        {
          goto LABEL_xAEE6;
        }

LABEL_xB1C8:
        if ( !BN_mod_sqr(v37, (int)v36, a3, a4)
          || !BN_mod_mul((int)v37, (int)v37, (int)v33, a3, a4)
          || !BN_mod_mul((int)v36, (int)v36, (int)v33, a3, a4) )
        {
          goto LABEL_xAEE6;
        }

        v28 = (int *)v34;
        v38 = v11;
        v35 = v6;
        while ( v37[1] != 1 || *(_DWORD *)*v37 != 1 || v37[3] )
        {
          if ( BN_mod_sqr(v28, (int)v37, a3, a4) )
          {
            v29 = 1;
            while ( v28[1] != 1 || *(_DWORD *)*v28 != 1 || v28[3] )
            {
              if ( ++v29 == i )
              {
                v11 = v38;
                v26 = 360;
                v6 = v35;
                goto LABEL_xB0D6;
              }

              if ( !BN_mod_mul((int)v28, (int)v28, (int)v28, a3, a4) )
              {
                goto LABEL_xB24A;
              }
            }

            if ( BN_copy((void **)v28, (void **)v18) )
            {
              v31 = i - v29 - 1;
              while ( v31-- > 0 )
              {
                if ( !BN_mod_sqr(v28, (int)v28, a3, a4) )
                {
                  goto LABEL_xB24A;
                }
              }

              if ( BN_mod_mul((int)v18, (int)v28, (int)v28, a3, a4) )
              {
                if ( BN_mod_mul((int)v36, (int)v36, (int)v28, a3, a4) )
                {
                  i = v29;
                  if ( BN_mod_mul((int)v37, (int)v37, (int)v18, a3, a4) )
                  {
                    continue;
                  }
                }
              }
            }
          }

LABEL_xB24A:
          v11 = v38;
          v6 = v35;
          goto LABEL_xAEE6;
        }

        v11 = v38;
        v6 = v35;

LABEL_xB0A4:
        if ( !BN_copy(v11, v36) )
        {
          goto LABEL_xAEE6;
        }

LABEL_xB0B2:
        if ( BN_mod_sqr((int *)v36, (int)v11, a3, a4) )
        {
          if ( !BN_cmp((int *)v36, v33) )
          {
            goto LABEL_xAEEC;
          }

          v26 = 394;

LABEL_xB0D6:
          ERR_put_error(3, 121, 111, (int)"bn_sqrt.c", v26);
        }

LABEL_xAEE6:
        if ( (void **)v6 != v11 )
        {
          v24 = (int)v11;
          v11 = nullptr;
          BN_clear_free(v24);
          goto LABEL_xAEEC;
        }

        goto LABEL_xAEEA;
      }
    }

    BN_set_word((int)v11, v27);
    goto LABEL_xAEEC;
  }

  v11 = a1;
  if ( !a1 )
  {
    v11 = (void **)BN_new();
    if ( v11 )
    {
      v13 = a2[1];
      goto LABEL_xAE4C;
    }

LABEL_xAEEA:
    v11 = nullptr;

LABEL_xAEEC:
    BN_CTX_end(a4);
    return v11;
  }

LABEL_xAE4C:
  v14 = v13 == 1 && *(_DWORD *)*a2 == 1 && a2[3] == 0;
  v15 = BN_set_word((int)v11, v14);
  if ( !v15 )
  {
    if ( v11 == (void **)v6 )
    {
      return nullptr;
    }

LABEL_xAE68:
    v16 = v11;
    v11 = (void **)v15;
    BN_free(v16);
  }

  return v11;
}
