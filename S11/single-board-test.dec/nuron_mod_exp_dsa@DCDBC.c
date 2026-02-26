int __fastcall nuron_mod_exp_dsa(int a1, int a2, int a3, int a4, int a5)
{
  int next_error_library; // r0

  if ( pvDSOHandle )
  {
    return pfnModExp(a2, a3, a4, a5);
  }

  next_error_library = NURON_lib_error_code;
  if ( !NURON_lib_error_code )
  {
    next_error_library = ERR_get_next_error_library();
    NURON_lib_error_code = next_error_library;
  }

  ERR_put_error(next_error_library, 103, 105, (int)"e_nuron.c", 193);
  return 0;
}
