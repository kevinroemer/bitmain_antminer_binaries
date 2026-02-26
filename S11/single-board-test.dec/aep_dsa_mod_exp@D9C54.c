bool __fastcall aep_dsa_mod_exp(int a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7, int a8)
{
  _BOOL4 v11; // r4
  int next_error_library; // r0
  int v14; // r0
  void *ptr[6]; // [sp+Ch] [bp-18h] BYREF

  BN_init(ptr);
  if ( BN_num_bits(a7) > 2176 )
  {
    next_error_library = AEPHK_lib_error_code;
    if ( !AEPHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      AEPHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 104, 116, (int)"e_aep.c", 613);
    if ( !BN_mod_exp(a2, a3, a4, a7, a8) )
    {
      goto LABEL_xC86;
    }

LABEL_xCCA:
    if ( BN_num_bits(a7) > 2176 )
    {
      v14 = AEPHK_lib_error_code;
      if ( !AEPHK_lib_error_code )
      {
        v14 = ERR_get_next_error_library();
        AEPHK_lib_error_code = v14;
      }

      ERR_put_error(v14, 104, 116, (int)"e_aep.c", 613);
      if ( !BN_mod_exp(ptr, a5, a6, a7, a8) )
      {
        goto LABEL_xC86;
      }
    }

    else if ( !aep_mod_exp_part_0((int)ptr, a5, a6, (int)a7, a8) )
    {
      goto LABEL_xC86;
    }

    v11 = BN_mod_mul(a2, a2, ptr, a7, a8) != 0;
    goto LABEL_xC88;
  }

  if ( aep_mod_exp_part_0(a2, a3, a4, (int)a7, a8) )
  {
    goto LABEL_xCCA;
  }

LABEL_xC86:
  v11 = 0;

LABEL_xC88:
  BN_free(ptr);
  return v11;
}
