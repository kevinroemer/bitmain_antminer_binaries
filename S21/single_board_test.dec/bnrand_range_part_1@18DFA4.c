int __fastcall bnrand_range_part_1(int a1, int **a2, int *a3)
{
  int v6; // r0
  int v7; // r6
  int v8; // r7
  int is_bit_set; // r7
  int v11; // r6
  int v12; // r6
  int v13; // r9

  v6 = BN_num_bits(a3);
  v7 = v6;
  if ( v6 == 1 )
  {
    is_bit_set = 1;
    BN_set_word(a2, 0);
    return is_bit_set;
  }

  if ( !BN_is_bit_set(a3, v6 - 2) )
  {
    is_bit_set = BN_is_bit_set(a3, v7 - 3);
    if ( !is_bit_set )
    {
      v12 = v7 + 1;
      v13 = 100;
      while ( 1 )
      {
        if ( v12 )
        {
          if ( v12 < 0 )
          {
            ERR_put_error(3, 127, 118, (int)"crypto/bn/bn_rand.c", 93);
            return is_bit_set;
          }

          if ( !bnrand_part_0(a1, a2, v12, -1, 0) )
          {
            return 0;
          }
        }
        else
        {
          BN_set_word(a2, 0);
        }

        if ( BN_cmp((int *)a2, a3) >= 0
          && (!BN_sub((int *)a2, (int *)a2, a3) || BN_cmp((int *)a2, a3) >= 0 && !BN_sub((int *)a2, (int *)a2, a3)) )
        {
          return 0;
        }

        if ( !--v13 )
        {
          break;
        }

        if ( BN_cmp((int *)a2, a3) < 0 )
        {
          return 1;
        }
      }

      ERR_put_error(3, 138, 113, (int)"crypto/bn/bn_rand.c", 153);
      return is_bit_set;
    }
  }

  if ( !v7 )
  {
    v11 = 100;
    while ( 1 )
    {
      BN_set_word(a2, 0);
      if ( !--v11 )
      {
        break;
      }

      if ( BN_cmp((int *)a2, a3) < 0 )
      {
        return 1;
      }
    }

LABEL_xE0DE:
    is_bit_set = 0;
    ERR_put_error(3, 138, 113, (int)"crypto/bn/bn_rand.c", 166);
    return is_bit_set;
  }

  if ( v7 < 0 )
  {
    ERR_put_error(3, 127, 118, (int)"crypto/bn/bn_rand.c", 93);
  }
  else
  {
    v8 = 100;
    while ( bnrand_part_0(a1, a2, v7, -1, 0) )
    {
      if ( !--v8 )
      {
        goto LABEL_xE0DE;
      }

      if ( BN_cmp((int *)a2, a3) < 0 )
      {
        return 1;
      }
    }
  }

  return 0;
}
