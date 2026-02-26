void __fastcall ERR_GOST_error(__int16 a1, __int16 a2, int a3, int a4)
{
  int next_error_library; // r0

  next_error_library = GOST_lib_error_code;
  if ( !GOST_lib_error_code )
  {
    next_error_library = ERR_get_next_error_library();
    GOST_lib_error_code = next_error_library;
  }

  ERR_put_error(next_error_library, a1, a2, a3, a4);
}
