int __fastcall BN_mod_mul(int a1, int a2, int a3, int *a4, int *a5)
{
  void **v9; // r0
  int *v10; // r9
  int (__fastcall *v11)(unsigned int **, int *, int *); // r3
  int v12; // r5

  BN_CTX_start((int)a5);
  v9 = (void **)BN_CTX_get(a5);
  v10 = (int *)v9;
  if ( !v9 )
  {
    goto LABEL_x6A;
  }

  if ( a2 == a3 )
  {
    if ( BN_sqr(v9, a2, a5) )
    {
      goto LABEL_x30;
    }

LABEL_x6A:
    v12 = 0;
    goto LABEL_x6C;
  }

  if ( !BN_mul(v9, a2, a3, a5) )
  {
    goto LABEL_x6A;
  }

LABEL_x30:
  if ( !BN_div(0, a1, v10, a4, a5) )
  {
    goto LABEL_x6A;
  }

  if ( *(_DWORD *)(a1 + 12) )
  {
    v11 = BN_add;
    if ( a4[3] )
    {
      v11 = (int (__fastcall *)(unsigned int **, int *, int *))BN_sub;
    }

    if ( !v11((unsigned int **)a1, (int *)a1, a4) )
    {
      goto LABEL_x6A;
    }
  }

  v12 = 1;

LABEL_x6C:
  BN_CTX_end(a5);
  return v12;
}
