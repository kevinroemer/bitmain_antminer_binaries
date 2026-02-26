int aep_destroy()
{
  if ( AEP_LIBNAME )
  {
    CRYPTO_free((void *)AEP_LIBNAME);
  }

  AEP_LIBNAME = 0;
  if ( !AEPHK_error_init )
  {
    ERR_unload_strings(AEPHK_lib_error_code, AEPHK_str_functs);
    ERR_unload_strings(AEPHK_lib_error_code, AEPHK_str_reasons);
    AEPHK_error_init = 1;
  }

  return 1;
}
