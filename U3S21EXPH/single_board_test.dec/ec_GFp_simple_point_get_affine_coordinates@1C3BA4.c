bool __fastcall ec_GFp_simple_point_get_affine_coordinates(int *a1, int a2, void **a3, void **a4, int *a5)
{
  int *v7; // r4
  void **v8; // r6
  _DWORD *v9; // r10
  void **v10; // r9
  int *v11; // r11
  _DWORD *v12; // r8
  int (__fastcall *v13)(int *, _DWORD *, int, int *); // r12
  int v14; // r0
  int v15; // r1
  _BOOL4 v16; // r5
  int (__fastcall *v18)(int *, void **, int, int *); // r12
  void **v19; // r0

  v7 = a5;
  if ( EC_POINT_is_at_infinity((int)a1, (_DWORD *)a2) )
  {
    ERR_put_error(16, 167, 106, (int)"ecp_smpl.c", 548);
    return 0;
  }

  v8 = nullptr;
  if ( !a5 )
  {
    v19 = (void **)BN_CTX_new();
    v8 = v19;
    if ( !v19 )
    {
      return 0;
    }

    v7 = (int *)v19;
  }

  BN_CTX_start((int)v7);
  v9 = BN_CTX_get(v7);
  v10 = (void **)BN_CTX_get(v7);
  v11 = BN_CTX_get(v7);
  v12 = BN_CTX_get(v7);
  if ( !v12 )
  {
    goto LABEL_xC84;
  }

  v13 = *(int (__fastcall **)(int *, _DWORD *, int, int *))(*a1 + 148);
  if ( v13 )
  {
    v14 = v13(a1, v9, a2 + 44, v7);
    v15 = (int)v9;
    if ( !v14 )
    {
      goto LABEL_xC84;
    }
  }
  else
  {
    v15 = a2 + 44;
  }

  if ( *(_DWORD *)(v15 + 4) != 1 || **(_DWORD **)v15 != 1 || *(_DWORD *)(v15 + 12) )
  {
    if ( !BN_mod_inverse(v10, v15, (int)(a1 + 18), (int)v7) )
    {
      v16 = 0;
      ERR_put_error(16, 167, 3, (int)"ecp_smpl.c", 599);
      goto LABEL_xC86;
    }

    if ( *(_DWORD *)(*a1 + 144) )
    {
      if ( !BN_mod_sqr(v11, (int)v10, a1 + 18, v7) )
      {
        goto LABEL_xC84;
      }
    }

    else if ( !(*(int (__fastcall **)(int *, int *, void **, int *))(*a1 + 136))(a1, v11, v10, v7) )
    {
      goto LABEL_xC84;
    }

    if ( a3 && !(*(int (__fastcall **)(int *, void **, int, int *, int *))(*a1 + 132))(a1, a3, a2 + 4, v11, v7) )
    {
      goto LABEL_xC84;
    }

    if ( a4 )
    {
      if ( *(_DWORD *)(*a1 + 144) )
      {
        if ( !BN_mod_mul((int)v12, (int)v11, (int)v10, a1 + 18, v7) )
        {
          goto LABEL_xC84;
        }
      }

      else if ( !(*(int (__fastcall **)(int *, _DWORD *, int *, void **, int *))(*a1 + 132))(a1, v12, v11, v10, v7) )
      {
        goto LABEL_xC84;
      }

      v16 = (*(int (__fastcall **)(int *, void **, int, _DWORD *, int *))(*a1 + 132))(a1, a4, a2 + 24, v12, v7) != 0;
      goto LABEL_xC86;
    }

    goto LABEL_xD64;
  }

  v18 = *(int (__fastcall **)(int *, void **, int, int *))(*a1 + 148);
  if ( v18 )
  {
    if ( !a3 || v18(a1, a3, a2 + 4, v7) )
    {
      if ( a4 )
      {
        v16 = (*(int (__fastcall **)(int *, void **, int, int *))(*a1 + 148))(a1, a4, a2 + 24, v7) != 0;
        goto LABEL_xC86;
      }

      goto LABEL_xD64;
    }

LABEL_xC84:
    v16 = 0;
    goto LABEL_xC86;
  }

  if ( a3 && !BN_copy(a3, (void **)(a2 + 4)) )
  {
    goto LABEL_xC84;
  }

  if ( !a4 )
  {
LABEL_xD64:
    v16 = 1;
    goto LABEL_xC86;
  }

  v16 = BN_copy(a4, (void **)(a2 + 24)) != nullptr;

LABEL_xC86:
  BN_CTX_end(v7);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v16;
}
