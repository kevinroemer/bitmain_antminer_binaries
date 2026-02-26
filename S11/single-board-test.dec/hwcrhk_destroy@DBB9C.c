int hwcrhk_destroy()
{
  if ( HWCRHK_LIBNAME )
  {
    CRYPTO_free((void *)HWCRHK_LIBNAME);
  }

  HWCRHK_LIBNAME = 0;
  if ( !HWCRHK_error_init )
  {
    ERR_unload_strings(HWCRHK_lib_error_code, HWCRHK_str_functs);
    ERR_unload_strings(HWCRHK_lib_error_code, HWCRHK_str_reasons);
    ERR_unload_strings(0, &HWCRHK_lib_name);
    HWCRHK_error_init = 1;
  }

  return 1;
}
