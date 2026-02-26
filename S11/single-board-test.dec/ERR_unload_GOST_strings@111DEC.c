int ERR_unload_GOST_strings()
{
  int result; // r0

  if ( !GOST_error_init )
  {
    ERR_unload_strings(GOST_lib_error_code, GOST_str_functs);
    result = ERR_unload_strings(GOST_lib_error_code, GOST_str_reasons);
    GOST_error_init = 1;
  }

  return result;
}
