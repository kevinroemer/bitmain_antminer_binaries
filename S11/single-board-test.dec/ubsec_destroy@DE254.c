int ubsec_destroy()
{
  if ( UBSEC_LIBNAME )
  {
    CRYPTO_free((void *)UBSEC_LIBNAME);
  }

  UBSEC_LIBNAME = 0;
  if ( !UBSEC_error_init )
  {
    ERR_unload_strings(UBSEC_lib_error_code, UBSEC_str_functs);
    ERR_unload_strings(UBSEC_lib_error_code, UBSEC_str_reasons);
    ERR_unload_strings(0, &UBSEC_lib_name);
    UBSEC_error_init = 1;
  }

  return 1;
}
