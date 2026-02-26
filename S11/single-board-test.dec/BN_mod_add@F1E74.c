int __fastcall BN_mod_add(int a1, int *a2, int *a3, int *a4, int *a5)
{
  int result; // r0
  int (__fastcall *v8)(unsigned int **, int *, int *); // r3

  result = BN_add((unsigned int **)a1, a2, a3);
  if ( result )
  {
    result = BN_div(0, a1, (int *)a1, a4, a5);
    if ( result )
    {
      result = 1;
      if ( *(_DWORD *)(a1 + 12) )
      {
        v8 = BN_add;
        if ( a4[3] )
        {
          v8 = (int (__fastcall *)(unsigned int **, int *, int *))BN_sub;
        }

        return v8((unsigned int **)a1, (int *)a1, a4);
      }
    }
  }

  return result;
}
