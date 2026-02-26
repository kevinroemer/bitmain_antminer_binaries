int __fastcall ec_GF2m_simple_cmp(int a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  void **v8; // r8
  int *v9; // r9
  int *v10; // r10
  int *v11; // r11
  int v12; // r5
  int *v14; // r0
  int *v15; // [sp+Ch] [bp-8h]

  if ( EC_POINT_is_at_infinity(a1, a2) )
  {
    return EC_POINT_is_at_infinity(a1, a3) == 0;
  }

  if ( EC_POINT_is_at_infinity(a1, a3) )
  {
    return 1;
  }

  if ( a2[16] && a3[16] )
  {
    if ( !BN_cmp(a2 + 1, a3 + 1) )
    {
      return BN_cmp(a2 + 6, a3 + 6) != 0;
    }

    return 1;
  }

  if ( a4 )
  {
    v8 = nullptr;
  }
  else
  {
    v14 = BN_CTX_new();
    a4 = v14;
    if ( !v14 )
    {
      return -1;
    }

    v8 = (void **)v14;
  }

  BN_CTX_start((int)a4);
  v9 = BN_CTX_get(a4);
  v10 = BN_CTX_get(a4);
  v15 = BN_CTX_get(a4);
  v11 = BN_CTX_get(a4);
  if ( v11 && EC_POINT_get_affine_coordinates_GF2m(a1, a2) && EC_POINT_get_affine_coordinates_GF2m(a1, a3) )
  {
    v12 = 1;
    if ( !BN_cmp(v9, v15) )
    {
      v12 = BN_cmp(v10, v11) != 0;
    }
  }
  else
  {
    v12 = -1;
  }

  BN_CTX_end(a4);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v12;
}
