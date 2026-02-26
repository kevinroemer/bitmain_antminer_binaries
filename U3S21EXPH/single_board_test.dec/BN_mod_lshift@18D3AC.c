int __fastcall BN_mod_lshift(int a1, int *a2, int a3, int *a4, int *a5)
{
  int (__fastcall *v8)(unsigned int **, int *, int *); // r7
  int v10; // r4
  int *v11; // r0
  void **v12; // r5

  if ( !BN_div(0, a1, a2, a4, a5) )
  {
    return 0;
  }

  if ( *(_DWORD *)(a1 + 12) )
  {
    v8 = (int (__fastcall *)(unsigned int **, int *, int *))BN_sub;
    if ( !a4[3] )
    {
      v8 = BN_add;
    }

    if ( !v8((unsigned int **)a1, (int *)a1, a4) )
    {
      return 0;
    }
  }

  if ( !a4[3] )
  {
    return BN_mod_lshift_quick((void **)a1, (void **)a1, a3, a4);
  }

  v11 = (int *)BN_dup((void **)a4);
  v12 = (void **)v11;
  if ( !v11 )
  {
    return 0;
  }

  v11[3] = 0;
  v10 = BN_mod_lshift_quick((void **)a1, (void **)a1, a3, v11);
  BN_free(v12);
  return v10;
}
