int ***__fastcall ec_GF2m_simple_set_compressed_coordinates(_DWORD *a1, _DWORD *a2, int a3, int a4, int ***a5)
{
  int ***v5; // r4
  void **v8; // r9
  int **v9; // r1
  int **v10; // r11
  int **v11; // r1
  int **v12; // r6
  int **v13; // r1
  int **v14; // r1
  int **v15; // r8
  _BOOL4 v16; // r5
  int ***result; // r0
  unsigned int error; // r0
  int is_odd; // r10
  int v20; // r3
  int **v21; // [sp+Ch] [bp-10h]

  v5 = a5;
  v8 = nullptr;
  ERR_clear_error();
  if ( a5 )
  {
LABEL_x9FC:
    BN_CTX_start((int)v5);
    v10 = BN_CTX_get(v5, v9);
    v12 = BN_CTX_get(v5, v11);
    v21 = BN_CTX_get(v5, v13);
    v15 = BN_CTX_get(v5, v14);
    if ( !v15 || !BN_GF2m_mod_arr(v12, a3, a1 + 11) )
    {
      goto LABEL_xA34;
    }

    if ( BN_is_zero((int)v12) )
    {
      if ( BN_GF2m_mod_sqrt_arr(v21, a1[18], a1 + 11, v5) )
      {
        goto LABEL_xA62;
      }
    }

    else if ( (*(int (__fastcall **)(_DWORD *, int **, int **, int ***))(*a1 + 140))(a1, v10, v12, v5)
           && (*(int (__fastcall **)(_DWORD *, int **, _DWORD, int **, int ***))(*a1 + 144))(a1, v10, a1[18], v10, v5)
           && BN_GF2m_add(v10, a1[17], v10)
           && BN_GF2m_add(v10, v12, v10) )
    {
      if ( !BN_GF2m_mod_solve_quad_arr(v15, v10, a1 + 11, v5) )
      {
        error = ERR_peek_last_error();
        if ( HIBYTE(error) != 3 || (error & 0xFFF) != 116 )
        {
          v16 = 0;
          ERR_put_error(16, 164, 3, (int)"crypto/ec/ec2_oct.c", 85);
          goto LABEL_xA36;
        }

        ERR_clear_error();
        ERR_put_error(16, 164, 110, (int)"crypto/ec/ec2_oct.c", 82);
        goto LABEL_xA34;
      }

      is_odd = BN_is_odd((int)v15);
      if ( (*(int (__fastcall **)(_DWORD *, int **, int **, int **, int ***))(*a1 + 136))(a1, v21, v12, v15, v5) )
      {
        v20 = a4;
        if ( a4 )
        {
          v20 = 1;
        }

        if ( v20 == (is_odd != 0) || BN_GF2m_add(v21, v21, v12) )
        {
LABEL_xA62:
          v16 = EC_POINT_set_affine_coordinates(a1, a2) != 0;
          goto LABEL_xA36;
        }
      }
    }

LABEL_xA34:
    v16 = 0;

LABEL_xA36:
    BN_CTX_end(v5);
    BN_CTX_free(v8);
    return (int ***)v16;
  }

  result = (int ***)BN_CTX_new();
  v5 = result;
  if ( result )
  {
    v8 = (void **)result;
    goto LABEL_x9FC;
  }

  return result;
}
