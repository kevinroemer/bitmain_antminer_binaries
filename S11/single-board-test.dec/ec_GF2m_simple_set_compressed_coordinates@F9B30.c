bool __fastcall ec_GF2m_simple_set_compressed_coordinates(int a1, _DWORD *a2, int a3, int a4, int *a5)
{
  int *v5; // r4
  void **v8; // r5
  _DWORD *v9; // r11
  _DWORD *v10; // r8
  _DWORD *v11; // r9
  _BOOL4 v12; // r6
  int (__fastcall *v14)(int, _DWORD *, int, _DWORD *, int *); // r7
  _DWORD *v15; // r3
  bool v16; // cc
  int v17; // r3
  void **v18; // r0
  unsigned int error; // r0
  _DWORD *v20; // [sp+Ch] [bp-10h]

  v5 = a5;
  v8 = nullptr;
  ERR_clear_error();
  if ( !a5 )
  {
    v18 = (void **)BN_CTX_new();
    v8 = v18;
    if ( !v18 )
    {
      return 0;
    }

    v5 = (int *)v18;
  }

  BN_CTX_start((int)v5);
  v9 = BN_CTX_get(v5);
  v10 = BN_CTX_get(v5);
  v20 = BN_CTX_get(v5);
  v11 = BN_CTX_get(v5);
  if ( !v11 || !BN_GF2m_mod_arr(v10, a3, a1 + 92) )
  {
    goto LABEL_xB84;
  }

  if ( !v10[1] )
  {
    if ( BN_GF2m_mod_sqrt_arr(v20, a1 + 136, a1 + 92, v5) )
    {
LABEL_xBB4:
      v12 = EC_POINT_set_affine_coordinates_GF2m(a1, a2) != 0;
      goto LABEL_xB86;
    }

LABEL_xB84:
    v12 = 0;
    goto LABEL_xB86;
  }

  if ( !(*(int (__fastcall **)(int, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 136))(a1, v9, v10, v5) )
  {
    goto LABEL_xB84;
  }

  v14 = *(int (__fastcall **)(int, _DWORD *, int, _DWORD *, int *))(*(_DWORD *)a1 + 140);
  if ( !v14(a1, v9, a1 + 136, v9, v5) || !BN_GF2m_add(v9, a1 + 116, v9) || !BN_GF2m_add(v9, v10, v9) )
  {
    goto LABEL_xB84;
  }

  if ( BN_GF2m_mod_solve_quad_arr(v11, v9, a1 + 92, v5) )
  {
    v15 = (_DWORD *)v11[1];
    v16 = (int)v15 <= 0;
    if ( (int)v15 <= 0 )
    {
      v14 = nullptr;
    }
    else
    {
      v15 = (_DWORD *)*v11;
    }

    if ( !v16 )
    {
      v14 = (int (__fastcall *)(int, _DWORD *, int, _DWORD *, int *))(*v15 & 1);
    }

    if ( (*(int (__fastcall **)(int, _DWORD *, _DWORD *, _DWORD *, int *))(*(_DWORD *)a1 + 132))(a1, v20, v10, v11, v5) )
    {
      v17 = a4;
      if ( a4 )
      {
        v17 = 1;
      }

      if ( v14 == (int (__fastcall *)(int, _DWORD *, int, _DWORD *, int *))v17 || BN_GF2m_add(v20, v20, v10) )
      {
        goto LABEL_xBB4;
      }
    }

    goto LABEL_xB84;
  }

  error = ERR_peek_last_error();
  if ( HIBYTE(error) == 3 && (error & 0xFFF) == 116 )
  {
    ERR_clear_error();
    ERR_put_error(16, 164, 110, (int)"ec2_oct.c", 141);
    goto LABEL_xB84;
  }

  ERR_put_error(16, 164, 3, (int)"ec2_oct.c", 144);
  v12 = 0;

LABEL_xB86:
  BN_CTX_end(v5);
  if ( v8 )
  {
    BN_CTX_free(v8);
  }

  return v12;
}
