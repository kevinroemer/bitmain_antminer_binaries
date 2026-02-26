int __fastcall BN_mod_exp_mont_word(int **a1, unsigned int a2, _DWORD *a3, int a4, int ***a5, int *a6)
{
  int **is_odd; // r4
  int v11; // r7
  int **v12; // r1
  int **v13; // r6
  int **v14; // r1
  int v15; // r7
  unsigned int v16; // r5
  int v17; // r9
  int v18; // r0
  int **v19; // r3
  int **v20; // r3
  int **v22; // r3
  int *v23; // r0
  int *v25; // [sp+18h] [bp-14h]

  if ( BN_get_flags((int)a3, 4) || BN_get_flags(a4, 4) )
  {
    is_odd = nullptr;
    ERR_put_error(3, 117, 66, (int)"crypto/bn/bn_exp.c", 1167);
    return (int)is_odd;
  }

  is_odd = (int **)BN_is_odd(a4);
  if ( !is_odd )
  {
    ERR_put_error(3, 117, 102, (int)"crypto/bn/bn_exp.c", 1175);
    return (int)is_odd;
  }

  if ( *(_DWORD *)(a4 + 4) == 1 )
  {
    a2 %= **(_DWORD **)a4;
  }

  v11 = BN_num_bits(a3);
  if ( v11 )
  {
    if ( a2 )
    {
      BN_CTX_start((int)a5);
      v13 = BN_CTX_get(a5, v12);
      is_odd = BN_CTX_get(a5, v14);
      if ( !is_odd )
      {
        v25 = nullptr;
        goto LABEL_xA018;
      }

      if ( a6 )
      {
        v25 = a6;
      }
      else
      {
        v23 = BN_MONT_CTX_new();
        v25 = v23;
        if ( !v23 || !BN_MONT_CTX_set((int)v23, (int **)a4, (int)a5) )
        {
          is_odd = nullptr;
          goto LABEL_xA132;
        }
      }

      v15 = v11 - 2;
      if ( v15 < 0 )
      {
        if ( a2 != 1 )
        {
          v16 = a2;
          goto LABEL_xA0B4;
        }

LABEL_xA140:
        is_odd = (int **)(BN_set_word(a1, 1) != 0);
        goto LABEL_xA018;
      }

      v16 = a2;
      v17 = 1;
      while ( v16 == v16 * v16 / v16 )
      {
        v16 *= v16;
        if ( !v17 )
        {
          goto LABEL_x9F7A;
        }

        v17 = 1;

LABEL_x9F94:
        if ( BN_is_bit_set(a3, v15) )
        {
          if ( v16 * a2 / a2 == v16 )
          {
            v16 *= a2;
          }

          else if ( v17 )
          {
            v18 = BN_set_word(v13, v16);
            if ( !v18 )
            {
              goto LABEL_xA0CE;
            }

            v18 = BN_to_montgomery((int)v13, (int)v13, (int)v25, (int)a5);
            if ( !v18 )
            {
              goto LABEL_xA0CE;
            }

            v16 = a2;
            v17 = 0;
          }
          else
          {
            if ( !BN_mul_word(v13, v16) || !BN_div(nullptr, is_odd, (int *)v13, (_DWORD *)a4, a5) )
            {
              goto LABEL_xA016;
            }

            v22 = v13;
            v16 = a2;
            v13 = is_odd;
            is_odd = v22;
          }
        }

        if ( v15-- == 0 )
        {
          if ( v16 != 1 )
          {
            if ( !v17 )
            {
              if ( !BN_mul_word(v13, v16) || !BN_div(nullptr, is_odd, (int *)v13, (_DWORD *)a4, a5) )
              {
LABEL_xA016:
                is_odd = nullptr;
                goto LABEL_xA018;
              }

LABEL_xA100:
              v13 = is_odd;

LABEL_xA102:
              is_odd = (int **)(BN_from_montgomery((int *)a1, (int)v13, v25, (int)a5) != 0);

LABEL_xA018:
              if ( a6 )
              {
LABEL_xA020:
                BN_CTX_end(a5);
                return (int)is_odd;
              }

LABEL_xA132:
              BN_MONT_CTX_free(v25);
              goto LABEL_xA020;
            }

LABEL_xA0B4:
            v18 = BN_set_word(v13, v16);
            if ( v18 )
            {
              v18 = BN_to_montgomery((int)v13, (int)v13, (int)v25, (int)a5);
              is_odd = v13;
              if ( v18 )
              {
                goto LABEL_xA100;
              }
            }

LABEL_xA0CE:
            is_odd = (int **)v18;
            goto LABEL_xA018;
          }

          if ( !v17 )
          {
            goto LABEL_xA102;
          }

          goto LABEL_xA140;
        }
      }

      if ( v17 )
      {
        v18 = BN_set_word(v13, v16);
        if ( !v18 )
        {
          goto LABEL_xA0CE;
        }

        v18 = BN_to_montgomery((int)v13, (int)v13, (int)v25, (int)a5);
        if ( !v18 )
        {
          goto LABEL_xA0CE;
        }

        v19 = is_odd;
        is_odd = v13;
        v13 = v19;
      }

      else if ( !BN_mul_word(v13, v16) || !BN_div(nullptr, is_odd, (int *)v13, (_DWORD *)a4, a5) )
      {
        goto LABEL_xA016;
      }

      v20 = v13;
      v16 = 1;
      v13 = is_odd;
      is_odd = v20;

LABEL_x9F7A:
      v18 = BN_mod_mul_montgomery((int *)v13, (int)v13, (int)v13, v25, (int)a5);
      if ( !v18 )
      {
        goto LABEL_xA0CE;
      }

      v17 = 0;
      goto LABEL_x9F94;
    }

    goto LABEL_xA06A;
  }

  if ( BN_abs_is_word(a4, 1) )
  {
LABEL_xA06A:
    BN_set_word(a1, 0);
    return 1;
  }

  return BN_set_word(a1, 1);
}
