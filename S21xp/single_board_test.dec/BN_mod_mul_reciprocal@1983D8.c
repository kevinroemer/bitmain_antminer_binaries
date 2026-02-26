int __fastcall BN_mod_mul_reciprocal(int **a1, int **a2, int **a3, int a4, int ***a5)
{
  int **v9; // r1
  int **v10; // r0
  int *v11; // r6
  int v12; // r4

  BN_CTX_start((int)a5);
  v10 = BN_CTX_get(a5, v9);
  if ( !v10 )
  {
    goto LABEL_x434;
  }

  if ( !a3 )
  {
    v11 = (int *)a2;
    goto LABEL_x408;
  }

  v11 = (int *)v10;
  if ( a3 == a2 )
  {
    if ( BN_sqr(v10, (int)a3, (int)a5) )
    {
      goto LABEL_x408;
    }

LABEL_x434:
    v12 = 0;
    goto LABEL_x41A;
  }

  if ( !BN_mul(v10, a2, a3, (int)a5) )
  {
    goto LABEL_x434;
  }

LABEL_x408:
  v12 = BN_div_recp(nullptr, a1, v11, a4, a5);

LABEL_x41A:
  BN_CTX_end(a5);
  return v12;
}
