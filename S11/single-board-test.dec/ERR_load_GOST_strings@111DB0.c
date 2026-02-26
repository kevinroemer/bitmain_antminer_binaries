void ERR_load_GOST_strings()
{
  if ( !GOST_lib_error_code )
  {
    GOST_lib_error_code = ERR_get_next_error_library();
  }

  if ( GOST_error_init )
  {
    GOST_error_init = 0;
    ERR_load_strings(GOST_lib_error_code, GOST_str_functs);
    ERR_load_strings(GOST_lib_error_code, GOST_str_reasons);
  }
}
