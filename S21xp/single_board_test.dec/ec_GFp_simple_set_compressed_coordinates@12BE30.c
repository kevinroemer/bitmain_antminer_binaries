int __fastcall ec_GFp_simple_set_compressed_coordinates(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5)
{
  int v5; // r4
  int v8; // r8
  int v9; // r0
  int v10; // r11
  int v11; // r10
  int v12; // r9
  _BOOL4 v13; // r5
  int result; // r0
  int (__fastcall *v15)(_DWORD *, int, _DWORD, int); // r6
  int (__fastcall *v16)(_DWORD *, int, _DWORD, int); // r6
  int v17; // r6
  int v18; // r0
  unsigned int error; // r0
  int v22; // [sp+14h] [bp-8h]

  v5 = a5;
  v8 = 0;
  v9 = ERR_clear_error(a1);
  if ( a5 )
  {
LABEL_xBE4E:
    BN_CTX_start(v5);
    v10 = BN_CTX_get(v5);
    v11 = BN_CTX_get(v5);
    v12 = BN_CTX_get(v5);
    v22 = BN_CTX_get(v5);
    if ( !v22 || !BN_nnmod(v12, a3, a1[10], v5) )
    {
      goto LABEL_xBE84;
    }

    if ( *(_DWORD *)(*a1 + 156) )
    {
      if ( !BN_mod_sqr(v11, a3, a1[10], v5) || !BN_mod_mul(v10, v11, a3, a1[10], v5) )
      {
        goto LABEL_xBE84;
      }
    }

    else if ( !(*(int (__fastcall **)(_DWORD *, int, int, int))(*a1 + 140))(a1, v11, a3, v5)
           || !(*(int (__fastcall **)(_DWORD *, int, int, int, int))(*a1 + 136))(a1, v10, v11, a3, v5) )
    {
      goto LABEL_xBE84;
    }

    if ( a1[19] )
    {
      if ( !BN_mod_lshift1_quick(v11, v12, a1[10])
        || !BN_mod_add_quick(v11, v11, v12, a1[10])
        || !BN_mod_sub_quick(v10, v10, v11, a1[10]) )
      {
        goto LABEL_xBE84;
      }
    }
    else
    {
      v15 = *(int (__fastcall **)(_DWORD *, int, _DWORD, int))(*a1 + 156);
      if ( v15 )
      {
        if ( !v15(a1, v11, a1[17], v5) || !BN_mod_mul(v11, v11, v12, a1[10], v5) )
        {
          goto LABEL_xBE84;
        }
      }

      else if ( !(*(int (__fastcall **)(_DWORD *, int, _DWORD, int, int))(*a1 + 136))(a1, v11, a1[17], v12, v5) )
      {
        goto LABEL_xBE84;
      }

      if ( !BN_mod_add_quick(v10, v10, v11, a1[10]) )
      {
LABEL_xBE84:
        v13 = 0;

LABEL_xBE86:
        BN_CTX_end(v5);
        BN_CTX_free(v8);
        return v13;
      }
    }

    v16 = *(int (__fastcall **)(_DWORD *, int, _DWORD, int))(*a1 + 156);
    if ( v16 )
    {
      if ( !v16(a1, v11, a1[18], v5) || !BN_mod_add_quick(v10, v10, v11, a1[10]) )
      {
        goto LABEL_xBE84;
      }
    }

    else if ( !BN_mod_add_quick(v10, v10, a1[18], a1[10]) )
    {
      goto LABEL_xBE84;
    }

    if ( !BN_mod_sqrt(v22, v10, a1[10], v5) )
    {
      error = ERR_peek_last_error();
      if ( HIBYTE(error) == 3 && (error & 0xFFF) == 111 )
      {
        ERR_clear_error(111);
        v13 = 0;
        ERR_put_error(16, 169, 110, "crypto/ec/ecp_oct.c", 108);
      }
      else
      {
        v13 = 0;
        ERR_put_error(16, 169, 3, "crypto/ec/ecp_oct.c", 111);
      }

      goto LABEL_xBE86;
    }

    v17 = a4;
    if ( a4 )
    {
      v17 = 1;
    }

    if ( v17 != BN_is_odd(v22) )
    {
      if ( BN_is_zero(v22) )
      {
        v18 = BN_kronecker(v12, a1[10], v5);
        if ( v18 != -2 )
        {
          if ( v18 != 1 )
          {
            v13 = 0;
            ERR_put_error(16, 169, 110, "crypto/ec/ecp_oct.c", 131);
            goto LABEL_xBE86;
          }

          ERR_put_error(16, 169, 109, "crypto/ec/ecp_oct.c", 125);
        }

        goto LABEL_xBE84;
      }

      if ( !BN_usub(v22, a1[10], v22) )
      {
        goto LABEL_xBE84;
      }
    }

    if ( v17 == BN_is_odd(v22) )
    {
      v13 = EC_POINT_set_affine_coordinates(a1, a2) != 0;
    }
    else
    {
      v13 = 0;
      ERR_put_error(16, 169, 68, "crypto/ec/ecp_oct.c", 139);
    }

    goto LABEL_xBE86;
  }

  result = BN_CTX_new(v9);
  v5 = result;
  if ( result )
  {
    v8 = result;
    goto LABEL_xBE4E;
  }

  return result;
}
