void __fastcall ERR_SUREWARE_error_constprop_5(__int16 a1, __int16 a2, int a3)
{
  int next_error_library; // r0

  next_error_library = SUREWARE_lib_error_code;
  if ( !SUREWARE_lib_error_code )
  {
    next_error_library = ERR_get_next_error_library();
    SUREWARE_lib_error_code = next_error_library;
  }

  ERR_put_error(next_error_library, a1, a2, (int)"e_sureware.c", a3);
}
