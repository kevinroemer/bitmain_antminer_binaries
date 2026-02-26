int __fastcall BN_mod_lshift1(int a1, int **a2, int *a3, int *a4)
{
  int result; // r0
  int (__fastcall *v8)(unsigned int **, int *, int *); // r3

  result = BN_lshift1((int **)a1, a2);
  if ( result )
  {
    result = BN_div(0, a1, (int *)a1, a3, a4);
    if ( result )
    {
      result = 1;
      if ( *(_DWORD *)(a1 + 12) )
      {
        v8 = BN_add;
        if ( a3[3] )
        {
          v8 = (int (__fastcall *)(unsigned int **, int *, int *))BN_sub;
        }

        return v8((unsigned int **)a1, (int *)a1, a3);
      }
    }
  }

  return result;
}
