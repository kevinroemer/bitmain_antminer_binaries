int cswift_destroy()
{
  if ( CSWIFT_LIBNAME )
  {
    CRYPTO_free((void *)CSWIFT_LIBNAME);
  }

  CSWIFT_LIBNAME = 0;
  if ( !CSWIFT_error_init )
  {
    ERR_unload_strings(CSWIFT_lib_error_code, CSWIFT_str_functs);
    ERR_unload_strings(CSWIFT_lib_error_code, CSWIFT_str_reasons);
    ERR_unload_strings(0, &CSWIFT_lib_name);
    CSWIFT_error_init = 1;
  }

  return 1;
}
