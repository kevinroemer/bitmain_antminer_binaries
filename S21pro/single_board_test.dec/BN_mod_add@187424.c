int __fastcall BN_mod_add(int *a1, int *a2, int *a3, int *a4, int ***a5)
{
  int result; // r0

  result = BN_add(a1, a2, a3);
  if ( result )
  {
    return BN_nnmod(a1, a1, a4, a5);
  }

  return result;
}
