int __fastcall aep_mod_exp_dsa(int a1, int a2, int a3, int a4, _DWORD *a5, int a6)
{
  int next_error_library; // r0

  if ( BN_num_bits(a5) <= 2176 )
  {
    return aep_mod_exp_part_0(a2, a3, a4, (int)a5, a6);
  }

  next_error_library = AEPHK_lib_error_code;
  if ( !AEPHK_lib_error_code )
  {
    next_error_library = ERR_get_next_error_library();
    AEPHK_lib_error_code = next_error_library;
  }

  ERR_put_error(next_error_library, 104, 116, (int)"e_aep.c", 613);
  return BN_mod_exp(a2, a3, a4, a5, a6);
}
