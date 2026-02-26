bool __fastcall BN_mod_mul(int *a1, int **a2, int **a3, int *a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r0
  int *v11; // r6
  int v12; // r4

  BN_CTX_start((int)a5);
  v10 = BN_CTX_get(a5, v9);
  if ( v10 )
  {
    v11 = (int *)v10;
    if ( a2 == a3 )
    {
      if ( BN_sqr(v10, (int)a2, (int)a5) )
      {
        goto LABEL_x968;
      }
    }

    else if ( BN_mul(v10, a2, a3, (int)a5) )
    {
LABEL_x968:
      v12 = BN_nnmod(a1, v11, a4, a5);
      BN_CTX_end(a5);
      return v12 != 0;
    }
  }

  BN_CTX_end(a5);
  return 0;
}
