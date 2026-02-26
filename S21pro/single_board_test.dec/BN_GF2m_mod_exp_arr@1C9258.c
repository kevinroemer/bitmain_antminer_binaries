int __fastcall BN_GF2m_mod_exp_arr(int **a1, int **a2, _DWORD *a3, int *a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r0
  int **v11; // r7
  _BOOL4 v12; // r4
  int v14; // r4
  int v15; // r1

  if ( BN_is_zero((int)a3) )
  {
    return BN_set_word(a1, 1);
  }

  if ( !BN_abs_is_word((int)a3, 1) )
  {
    BN_CTX_start((int)a5);
    v10 = BN_CTX_get(a5, v9);
    v11 = v10;
    if ( v10 && BN_GF2m_mod_arr((int)v10, (int *)a2, a4) )
    {
      v14 = BN_num_bits(a3) - 2;
      if ( v14 < 0 )
      {
LABEL_x308:
        v12 = BN_copy((int)a1, (int)v11) != 0;
        goto LABEL_x296;
      }

      while ( BN_GF2m_mod_sqr_arr((int)v11, v11, a4, a5) )
      {
        v15 = v14--;
        if ( BN_is_bit_set(a3, v15) )
        {
          if ( !BN_GF2m_mod_mul_arr((int)v11, v11, a2, a4, a5) )
          {
            break;
          }
        }

        if ( v14 == -1 )
        {
          goto LABEL_x308;
        }
      }
    }

    v12 = 0;

LABEL_x296:
    BN_CTX_end(a5);
    return v12;
  }

  return BN_copy((int)a1, (int)a2) != 0;
}
