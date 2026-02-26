int __fastcall ec_GF2m_simple_cmp(_DWORD *a1, int a2, int a3, int ***a4)
{
  void **v8; // r9
  int **v9; // r1
  int *v10; // r10
  int **v11; // r1
  int *v12; // r11
  int **v13; // r1
  int **v14; // r1
  int *v15; // r8
  int v16; // r5
  int ***v18; // r0
  int *v19; // [sp+Ch] [bp-8h]

  if ( EC_POINT_is_at_infinity(a1, (_DWORD *)a2) )
  {
    return EC_POINT_is_at_infinity(a1, (_DWORD *)a3) == 0;
  }

  if ( EC_POINT_is_at_infinity(a1, (_DWORD *)a3) )
  {
    return 1;
  }

  if ( *(_DWORD *)(a2 + 20) && *(_DWORD *)(a3 + 20) )
  {
    if ( BN_cmp(*(int **)(a2 + 8), *(int **)(a3 + 8)) )
    {
      return 1;
    }

    return BN_cmp(*(int **)(a2 + 12), *(int **)(a3 + 12)) != 0;
  }
  else
  {
    v8 = nullptr;
    if ( !a4 )
    {
      v18 = (int ***)BN_CTX_new();
      a4 = v18;
      if ( !v18 )
      {
        return -1;
      }

      v8 = (void **)v18;
    }

    BN_CTX_start((int)a4);
    v10 = (int *)BN_CTX_get(a4, v9);
    v12 = (int *)BN_CTX_get(a4, v11);
    v19 = (int *)BN_CTX_get(a4, v13);
    v15 = (int *)BN_CTX_get(a4, v14);
    if ( v15
      && EC_POINT_get_affine_coordinates(a1, (_DWORD *)a2, (int)v10, (int)v12, (int)a4)
      && EC_POINT_get_affine_coordinates(a1, (_DWORD *)a3, (int)v19, (int)v15, (int)a4) )
    {
      v16 = 1;
      if ( !BN_cmp(v10, v19) )
      {
        v16 = BN_cmp(v12, v15) != 0;
      }
    }
    else
    {
      v16 = -1;
    }

    BN_CTX_end(a4);
    BN_CTX_free(v8);
    return v16;
  }
}
