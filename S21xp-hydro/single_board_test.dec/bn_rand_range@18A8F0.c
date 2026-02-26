int __fastcall bn_rand_range(int a1, int *a2, int *a3)
{
  int (*v5)(); // r7
  int v7; // r8
  int v8; // r6
  int v9; // r8
  int v10; // r6
  int v11; // r3

  v5 = BN_pseudo_rand;
  if ( !a1 )
  {
    v5 = (int (*)())BN_rand;
  }

  if ( !a3[3] && a3[1] )
  {
    v7 = BN_num_bits(a3);
    if ( v7 == 1 )
    {
      BN_set_word((int)a2, 0);
      return 1;
    }
    else
    {
      if ( BN_is_bit_set(a3, v7 - 2) || BN_is_bit_set(a3, v7 - 3) )
      {
        v8 = 100;
        while ( ((int (__fastcall *)(int *, int, int, _DWORD))v5)(a2, v7, -1, 0) )
        {
          if ( !--v8 )
          {
            v11 = 276;

LABEL_x9DA:
            ERR_put_error(3, 122, 113, (int)"bn_rand.c", v11);
            return 0;
          }

          if ( BN_cmp(a2, a3) < 0 )
          {
            return 1;
          }
        }
      }
      else
      {
        v9 = v7 + 1;
        v10 = 100;
        while ( ((int (__fastcall *)(int *, int, int, _DWORD))v5)(a2, v9, -1, 0)
             && (BN_cmp(a2, a3) < 0
              || BN_sub((unsigned int **)a2, (int)a2, (int)a3)
              && (BN_cmp(a2, a3) < 0 || BN_sub((unsigned int **)a2, (int)a2, (int)a3))) )
        {
          if ( !--v10 )
          {
            v11 = 263;
            goto LABEL_x9DA;
          }

          if ( BN_cmp(a2, a3) < 0 )
          {
            return 1;
          }
        }
      }

      return 0;
    }
  }
  else
  {
    ERR_put_error(3, 122, 115, (int)"bn_rand.c", 230);
    return 0;
  }
}
