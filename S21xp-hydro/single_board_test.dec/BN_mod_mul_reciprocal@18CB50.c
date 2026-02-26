int __fastcall BN_mod_mul_reciprocal(unsigned int **a1, unsigned int **a2, int a3, int *a4, int *a5)
{
  void **v9; // r0
  int *v10; // r9
  int *v11; // r2
  int v12; // r5

  BN_CTX_start((int)a5);
  v9 = (void **)BN_CTX_get(a5);
  v10 = (int *)v9;
  if ( !v9 )
  {
    goto LABEL_xBAA;
  }

  if ( !a3 )
  {
    v11 = (int *)a2;
    goto LABEL_xB84;
  }

  if ( a2 == (unsigned int **)a3 )
  {
    if ( BN_sqr(v9, a2, a5) )
    {
      goto LABEL_xB82;
    }

LABEL_xBAA:
    v12 = 0;
    goto LABEL_xB92;
  }

  if ( !BN_mul(v9, (int)a2, a3, a5) )
  {
    goto LABEL_xBAA;
  }

LABEL_xB82:
  v11 = v10;

LABEL_xB84:
  v12 = BN_div_recp(nullptr, a1, v11, a4, a5);

LABEL_xB92:
  BN_CTX_end(a5);
  return v12;
}
