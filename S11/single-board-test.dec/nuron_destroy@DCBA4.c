int nuron_destroy()
{
  if ( NURON_LIBNAME )
  {
    CRYPTO_free((void *)NURON_LIBNAME);
  }

  NURON_LIBNAME = 0;
  if ( !NURON_error_init )
  {
    ERR_unload_strings(NURON_lib_error_code, NURON_str_functs);
    ERR_unload_strings(NURON_lib_error_code, NURON_str_reasons);
    ERR_unload_strings(0, &NURON_lib_name);
    NURON_error_init = 1;
  }

  return 1;
}
