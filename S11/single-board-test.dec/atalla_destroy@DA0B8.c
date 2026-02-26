int atalla_destroy()
{
  if ( ATALLA_LIBNAME )
  {
    CRYPTO_free((void *)ATALLA_LIBNAME);
  }

  ATALLA_LIBNAME = 0;
  if ( !ATALLA_error_init )
  {
    ERR_unload_strings(ATALLA_lib_error_code, ATALLA_str_functs);
    ERR_unload_strings(ATALLA_lib_error_code, ATALLA_str_reasons);
    ERR_unload_strings(0, &ATALLA_lib_name);
    ATALLA_error_init = 1;
  }

  return 1;
}
