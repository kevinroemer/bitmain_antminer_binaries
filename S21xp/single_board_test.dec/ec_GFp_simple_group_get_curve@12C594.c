int __fastcall ec_GFp_simple_group_get_curve(int a1, int a2, int a3, int a4, int a5)
{
  int *v5; // r4
  bool v8; // zf
  int v9; // r8
  _BOOL4 v10; // r4
  int v12; // r0

  v5 = (int *)a1;
  if ( a2 )
  {
    a1 = BN_copy(a2, *(_DWORD *)(a1 + 40));
    if ( !a1 )
    {
      return 0;
    }
  }

  v8 = a4 == 0;
  if ( !a4 )
  {
    v8 = a3 == 0;
  }

  if ( v8 )
  {
LABEL_x600:
    BN_CTX_free(0);
    return 1;
  }

  if ( !*(_DWORD *)(*v5 + 156) )
  {
    if ( a3 && !BN_copy(a3, v5[17]) )
    {
      v9 = 0;
      v10 = 0;
      goto LABEL_x5F4;
    }

    if ( a4 )
    {
      v9 = 0;
      v10 = BN_copy(a4, v5[18]) != 0;
      goto LABEL_x5F4;
    }

    goto LABEL_x600;
  }

  v9 = 0;
  if ( a5 )
  {
    if ( a3 )
    {
      goto LABEL_x5CA;
    }

    goto LABEL_x5DC;
  }

  v12 = BN_CTX_new(a1);
  a5 = v12;
  if ( !v12 )
  {
    return 0;
  }

  v9 = v12;
  if ( a3 )
  {
LABEL_x5CA:
    if ( !(*(int (__fastcall **)(int *, int, int, int))(*v5 + 156))(v5, a3, v5[17], a5) )
    {
      BN_CTX_free(v9);
      return 0;
    }
  }

LABEL_x5DC:
  if ( a4 )
  {
    v10 = (*(int (__fastcall **)(int *, int, int, int))(*v5 + 156))(v5, a4, v5[18], a5) != 0;

LABEL_x5F4:
    BN_CTX_free(v9);
    return v10;
  }

  BN_CTX_free(v9);
  return 1;
}
