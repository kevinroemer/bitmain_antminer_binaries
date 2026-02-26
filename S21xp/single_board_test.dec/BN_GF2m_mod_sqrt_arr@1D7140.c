int __fastcall BN_GF2m_mod_sqrt_arr(int **a1, int **a2, int *a3, int ***a4)
{
  int **v8; // r1
  int *v9; // r0
  int *v10; // r8
  int v11; // r4

  if ( *a3 )
  {
    BN_CTX_start((int)a4);
    v9 = (int *)BN_CTX_get(a4, v8);
    v10 = v9;
    if ( v9 && BN_set_bit(v9, *a3 - 1) )
    {
      v11 = BN_GF2m_mod_exp_arr(a1, a2, v10, a3, a4);
    }
    else
    {
      v11 = 0;
    }

    BN_CTX_end(a4);
    return v11;
  }
  else
  {
    BN_set_word(a1, 0);
    return 1;
  }
}
