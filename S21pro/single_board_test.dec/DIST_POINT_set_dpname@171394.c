int __fastcall DIST_POINT_set_dpname(int a1, int a2)
{
  int **v2; // r5
  _DWORD *v5; // r7
  int v6; // r0
  signed int v7; // r4
  int v8; // r0
  _BOOL4 v9; // r3

  if ( !a1 || *(_DWORD *)a1 != 1 )
  {
    return 1;
  }

  v5 = *(_DWORD **)(a1 + 4);
  v6 = X509_NAME_dup(a2);
  *(_DWORD *)(a1 + 8) = v6;
  if ( !v6 )
  {
    return 0;
  }

  v7 = 0;
  while ( v7 < OPENSSL_sk_num((int)v5) )
  {
    v8 = OPENSSL_sk_value(v5, v7);
    v9 = v7++ == 0;
    v2 = X509_NAME_add_entry(*(int ***)(a1 + 8), v8, -1, v9);
    if ( !v2 )
    {
      X509_NAME_free(*(_DWORD *)(a1 + 8));
      *(_DWORD *)(a1 + 8) = 0;
      return (int)v2;
    }
  }

  if ( i2d_X509_NAME(*(size_t **)(a1 + 8), nullptr) >= 0 )
  {
    return 1;
  }

  v2 = nullptr;
  X509_NAME_free(*(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 8) = 0;
  return (int)v2;
}
