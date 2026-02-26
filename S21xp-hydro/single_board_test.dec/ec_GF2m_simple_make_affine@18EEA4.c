int __fastcall ec_GF2m_simple_make_affine(int a1, int a2, int *a3)
{
  _BOOL4 v6; // r5
  void **v8; // r8
  void **v9; // r9
  void **v10; // r7
  int *v11; // r0

  if ( *(_DWORD *)(a2 + 64) || EC_POINT_is_at_infinity(a1, (_DWORD *)a2) )
  {
    return 1;
  }

  if ( a3 )
  {
    v8 = nullptr;
  }
  else
  {
    v11 = BN_CTX_new();
    a3 = v11;
    if ( !v11 )
    {
      return 0;
    }

    v8 = (void **)v11;
  }

  BN_CTX_start((int)a3);
  v9 = (void **)BN_CTX_get(a3);
  v10 = (void **)BN_CTX_get(a3);
  v6 = v10
    && EC_POINT_get_affine_coordinates_GF2m(a1, (_DWORD *)a2)
    && BN_copy((void **)(a2 + 4), v9)
    && BN_copy((void **)(a2 + 24), v10)
    && BN_set_word(a2 + 44, 1) != 0;
  BN_CTX_end(a3);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v6;
}
