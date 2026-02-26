int __fastcall nuron_rsa_mod_exp(int a1, int a2, int a3)
{
  int next_error_library; // r0

  if ( pvDSOHandle )
  {
    return pfnModExp(a1, a2, *(_DWORD *)(a3 + 24), *(_DWORD *)(a3 + 16));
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
