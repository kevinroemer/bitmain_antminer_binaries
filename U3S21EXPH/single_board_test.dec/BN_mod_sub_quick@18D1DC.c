int __fastcall BN_mod_sub_quick(int a1, int a2, int a3, int *a4)
{
  int result; // r0

  result = BN_sub((unsigned int **)a1, a2, a3);
  if ( result )
  {
    result = 1;
    if ( *(_DWORD *)(a1 + 12) )
    {
      return BN_add((unsigned int **)a1, (int *)a1, a4);
    }
  }

  return result;
}
