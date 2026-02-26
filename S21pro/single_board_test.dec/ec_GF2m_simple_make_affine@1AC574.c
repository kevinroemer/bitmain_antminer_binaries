int __fastcall ec_GF2m_simple_make_affine(_DWORD *a1, int a2, int ***a3)
{
  int v3; // r4
  void **v8; // r8
  int **v9; // r1
  int **v10; // r9
  int **v11; // r1
  int **v12; // r4
  int v13; // r4
  int ***v14; // r0

  if ( *(_DWORD *)(a2 + 20) )
  {
    return 1;
  }

  v3 = EC_POINT_is_at_infinity(a1, (_DWORD *)a2);
  if ( v3 )
  {
    return 1;
  }

  v8 = nullptr;
  if ( a3 )
  {
    goto LABEL_x59E;
  }

  v14 = (int ***)BN_CTX_new();
  a3 = v14;
  if ( !v14 )
  {
    return v3;
  }

  v8 = (void **)v14;

LABEL_x59E:
  BN_CTX_start((int)a3);
  v10 = BN_CTX_get(a3, v9);
  v12 = BN_CTX_get(a3, v11);
  if ( v12
    && EC_POINT_get_affine_coordinates(a1, (_DWORD *)a2, (int)v10, (int)v12, (int)a3)
    && BN_copy(*(_DWORD *)(a2 + 8), (int)v10)
    && BN_copy(*(_DWORD *)(a2 + 12), (int)v12)
    && BN_set_word(*(int ***)(a2 + 16), 1) )
  {
    v13 = 1;
    *(_DWORD *)(a2 + 20) = 1;
  }
  else
  {
    v13 = 0;
  }

  BN_CTX_end(a3);
  BN_CTX_free(v8);
  return v13;
}
