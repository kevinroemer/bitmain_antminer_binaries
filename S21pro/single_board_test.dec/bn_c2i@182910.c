int __fastcall bn_c2i(int **a1, _BYTE *a2, int a3, int a4, int a5, int a6)
{
  int *v7; // r0
  int v9; // r1
  int *v11; // r0

  v7 = *a1;
  v9 = a3;
  if ( !v7 )
  {
    v7 = (int *)BN_new();
    v9 = a3;
    *a1 = v7;
    if ( !v7 )
    {
      return 0;
    }
  }

  if ( BN_bin2bn(a2, v9, v7) )
  {
    return 1;
  }

  v11 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  if ( (*(_DWORD *)(a6 + 20) & 1) != 0 )
  {
    BN_clear_free(v11);
  }
  else
  {
    BN_free((int)v11);
  }

  *a1 = nullptr;
  return 0;
}
