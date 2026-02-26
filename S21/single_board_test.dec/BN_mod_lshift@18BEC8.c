int __fastcall BN_mod_lshift(void **a1, int *a2, int a3, int *a4, int ***a5)
{
  int *v8; // r3
  int v9; // r4
  int v10; // r5
  int v12; // r0

  if ( BN_nnmod((int *)a1, a2, a4, a5) )
  {
    if ( !a4[3] )
    {
      v8 = a4;
      v9 = 0;

LABEL_xEE2:
      v10 = BN_mod_lshift_quick(a1, (int)a1, a3, v8);
      BN_free(v9);
      return v10;
    }

    v12 = BN_dup((int)a4);
    v9 = v12;
    if ( v12 )
    {
      v8 = (int *)v12;
      *(_DWORD *)(v12 + 12) = 0;
      goto LABEL_xEE2;
    }
  }

  return 0;
}
