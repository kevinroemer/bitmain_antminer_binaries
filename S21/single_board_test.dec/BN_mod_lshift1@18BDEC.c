int __fastcall BN_mod_lshift1(int **a1, int **a2, int *a3, int ***a4)
{
  int result; // r0

  result = BN_lshift1(a1, a2);
  if ( result )
  {
    return BN_nnmod((int *)a1, (int *)a1, a3, a4);
  }

  return result;
}
