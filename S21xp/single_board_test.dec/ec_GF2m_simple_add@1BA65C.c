bool __fastcall ec_GF2m_simple_add(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int ***a5)
{
  int v9; // r0
  _DWORD *v10; // r1
  int v11; // r8
  void **v12; // r11
  int ***v13; // r0
  int **v14; // r1
  int *v15; // r8
  int **v16; // r1
  int **v17; // r1
  int *v18; // r10
  int **v19; // r1
  int **v20; // r1
  int **v21; // r1
  int **v22; // r1
  int **v23; // r1
  int **v24; // r9
  _BOOL4 v25; // r0
  _BOOL4 v27; // r8
  int *v28; // [sp+Ch] [bp-18h]
  int *v29; // [sp+10h] [bp-14h]
  int **v30; // [sp+14h] [bp-10h]
  int **v31; // [sp+18h] [bp-Ch]
  int **v32; // [sp+1Ch] [bp-8h]

  v9 = EC_POINT_is_at_infinity(a1, a3);
  v10 = a4;
  if ( v9 )
  {
    return EC_POINT_copy(a2, v10) != 0;
  }

  v11 = EC_POINT_is_at_infinity(a1, a4);
  if ( v11 )
  {
    v10 = a3;
    return EC_POINT_copy(a2, v10) != 0;
  }

  v12 = nullptr;
  v13 = a5;
  if ( !a5 )
  {
    v13 = (int ***)BN_CTX_new();
    a5 = v13;
    if ( v13 )
    {
      v12 = (void **)v13;
      goto LABEL_xA692;
    }

    return v11;
  }

LABEL_xA692:
  BN_CTX_start((int)v13);
  v15 = (int *)BN_CTX_get(a5, v14);
  v28 = (int *)BN_CTX_get(a5, v16);
  v18 = (int *)BN_CTX_get(a5, v17);
  v29 = (int *)BN_CTX_get(a5, v19);
  v31 = BN_CTX_get(a5, v20);
  v32 = BN_CTX_get(a5, v21);
  v30 = BN_CTX_get(a5, v22);
  v24 = BN_CTX_get(a5, v23);
  if ( !v24 )
  {
    goto LABEL_xA864;
  }

  if ( a3[5] )
  {
    if ( !BN_copy((int)v15, a3[2]) || !BN_copy((int)v28, a3[3]) )
    {
      goto LABEL_xA864;
    }
  }

  else if ( !EC_POINT_get_affine_coordinates(a1, a3, (int)v15, (int)v28, (int)a5) )
  {
    goto LABEL_xA864;
  }

  if ( a4[5] )
  {
    if ( !BN_copy((int)v18, a4[2]) || !BN_copy((int)v29, a4[3]) )
    {
      goto LABEL_xA864;
    }
  }

  else if ( !EC_POINT_get_affine_coordinates(a1, a4, (int)v18, (int)v29, (int)a5) )
  {
    goto LABEL_xA864;
  }

  if ( BN_ucmp(v15, v18) )
  {
    if ( !BN_GF2m_add(v24, v15, v18)
      || !BN_GF2m_add(v30, v28, v29)
      || !(*(int (__fastcall **)(_DWORD *, int **, int **, int **, int ***))(*a1 + 144))(a1, v30, v30, v24, a5)
      || !(*(int (__fastcall **)(_DWORD *, int **, int **, int ***))(*a1 + 140))(a1, v31, v30, a5)
      || !BN_GF2m_add(v31, v31, a1[17])
      || !BN_GF2m_add(v31, v31, v30)
      || !BN_GF2m_add(v31, v31, v24) )
    {
      goto LABEL_xA864;
    }
  }
  else
  {
    if ( BN_ucmp(v28, v29) || BN_is_zero((int)v18) )
    {
      v25 = EC_POINT_set_to_infinity((int)a1, a2) != 0;
      goto LABEL_xA866;
    }

    if ( !(*(int (__fastcall **)(_DWORD *, int **, int *, int *, int ***))(*a1 + 144))(a1, v30, v29, v18, a5)
      || !BN_GF2m_add(v30, v30, v18)
      || !(*(int (__fastcall **)(_DWORD *, int **, int **, int ***))(*a1 + 140))(a1, v31, v30, a5)
      || !BN_GF2m_add(v31, v31, v30)
      || !BN_GF2m_add(v31, v31, a1[17]) )
    {
      goto LABEL_xA864;
    }
  }

  if ( !BN_GF2m_add(v32, v18, v31)
    || !(*(int (__fastcall **)(_DWORD *, int **, int **, int **, int ***))(*a1 + 136))(a1, v32, v32, v30, a5)
    || !BN_GF2m_add(v32, v32, v31)
    || !BN_GF2m_add(v32, v32, v29) )
  {
LABEL_xA864:
    v25 = 0;
    goto LABEL_xA866;
  }

  v25 = EC_POINT_set_affine_coordinates(a1, a2) != 0;

LABEL_xA866:
  v27 = v25;
  BN_CTX_end(a5);
  BN_CTX_free(v12);
  return v27;
}
