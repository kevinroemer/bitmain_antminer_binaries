int __fastcall BN_mod_lshift1_quick(int **a1, int **a2, int *a3)
{
  int result; // r0

  result = BN_lshift1(a1, a2);
  if ( result )
  {
    if ( BN_cmp((int *)a1, a3) < 0 )
    {
      return 1;
    }
    else
    {
      return BN_sub((unsigned int **)a1, (int)a1, (int)a3);
    }
  }

  return result;
}
