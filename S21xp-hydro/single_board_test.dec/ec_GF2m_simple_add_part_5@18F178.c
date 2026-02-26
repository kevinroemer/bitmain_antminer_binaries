bool __fastcall ec_GF2m_simple_add_part_5(int a1, _DWORD *a2, int a3, int a4, int *a5)
{
  int *v5; // r4
  void **v8; // r5
  void **v9; // r6
  void **v10; // r11
  void **v11; // r8
  _DWORD *v12; // r7
  _BOOL4 v13; // r6
  int *v15; // r0
  void **v17; // [sp+Ch] [bp-18h]
  _DWORD *v19; // [sp+14h] [bp-10h]
  _DWORD *v20; // [sp+18h] [bp-Ch]
  _DWORD *v21; // [sp+1Ch] [bp-8h]

  v5 = a5;
  if ( a5 )
  {
    v8 = nullptr;
  }
  else
  {
    v15 = BN_CTX_new();
    v5 = v15;
    if ( !v15 )
    {
      return 0;
    }

    v8 = (void **)v15;
  }

  BN_CTX_start((int)v5);
  v9 = (void **)BN_CTX_get(v5);
  v10 = (void **)BN_CTX_get(v5);
  v11 = (void **)BN_CTX_get(v5);
  v17 = (void **)BN_CTX_get(v5);
  v20 = BN_CTX_get(v5);
  v21 = BN_CTX_get(v5);
  v19 = BN_CTX_get(v5);
  v12 = BN_CTX_get(v5);
  if ( !v12 )
  {
    goto LABEL_x24E;
  }

  if ( *(_DWORD *)(a3 + 64) )
  {
    if ( !BN_copy(v9, (void **)(a3 + 4)) || !BN_copy(v10, (void **)(a3 + 24)) )
    {
      goto LABEL_x24E;
    }

    if ( *(_DWORD *)(a4 + 64) )
    {
LABEL_x1FA:
      if ( !BN_copy(v11, (void **)(a4 + 4)) || !BN_copy(v17, (void **)(a4 + 24)) )
      {
        goto LABEL_x24E;
      }

      if ( !BN_ucmp((int *)v9, (int *)v11) )
      {
        goto LABEL_x21C;
      }

      goto LABEL_x240;
    }
  }
  else
  {
    if ( !EC_POINT_get_affine_coordinates_GF2m(a1, (_DWORD *)a3) )
    {
LABEL_x24E:
      v13 = 0;
      goto LABEL_x250;
    }

    if ( *(_DWORD *)(a4 + 64) )
    {
      goto LABEL_x1FA;
    }
  }

  if ( !EC_POINT_get_affine_coordinates_GF2m(a1, (_DWORD *)a4) )
  {
    goto LABEL_x24E;
  }

  if ( !BN_ucmp((int *)v9, (int *)v11) )
  {
LABEL_x21C:
    if ( BN_ucmp((int *)v10, (int *)v17) || !v11[1] )
    {
      v13 = EC_POINT_set_to_infinity(a1, a2) != 0;
      goto LABEL_x250;
    }

    if ( !(*(int (__fastcall **)(int, _DWORD *, void **, void **, int *))(*(_DWORD *)a1 + 140))(a1, v19, v17, v11, v5)
      || !BN_GF2m_add(v19, v19, v11)
      || !(*(int (__fastcall **)(int, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 136))(a1, v20, v19, v5)
      || !BN_GF2m_add(v20, v20, v19)
      || !BN_GF2m_add(v20, v20, a1 + 116) )
    {
      goto LABEL_x24E;
    }

    goto LABEL_x324;
  }

LABEL_x240:
  if ( !BN_GF2m_add(v12, v9, v11)
    || !BN_GF2m_add(v19, v10, v17)
    || !(*(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 140))(a1, v19, v19, v12, v5)
    || !(*(int (__fastcall **)(int, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 136))(a1, v20, v19, v5)
    || !BN_GF2m_add(v20, v20, a1 + 116)
    || !BN_GF2m_add(v20, v20, v19)
    || !BN_GF2m_add(v20, v20, v12) )
  {
    goto LABEL_x24E;
  }

LABEL_x324:
  if ( !BN_GF2m_add(v21, v11, v20)
    || !(*(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 132))(a1, v21, v21, v19, v5)
    || !BN_GF2m_add(v21, v21, v20)
    || !BN_GF2m_add(v21, v21, v17) )
  {
    goto LABEL_x24E;
  }

  v13 = EC_POINT_set_affine_coordinates_GF2m(a1, a2) != 0;

LABEL_x250:
  BN_CTX_end(v5);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v13;
}
