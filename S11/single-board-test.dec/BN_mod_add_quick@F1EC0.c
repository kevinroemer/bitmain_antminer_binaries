int __fastcall BN_mod_add_quick(unsigned int **a1, int a2, int a3, int *a4)
{
  int result; // r0

  result = BN_uadd(a1, a2, a3);
  if ( result )
  {
    if ( BN_ucmp((int *)a1, a4) < 0 )
    {
      return 1;
    }
    else
    {
      return BN_usub(a1, (int *)a1, (int)a4);
    }
  }

  return result;
}
