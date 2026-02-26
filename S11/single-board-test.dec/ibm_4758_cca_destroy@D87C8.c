int ibm_4758_cca_destroy()
{
  if ( !CCA4758_error_init )
  {
    ERR_unload_strings(CCA4758_lib_error_code, CCA4758_str_functs);
    ERR_unload_strings(CCA4758_lib_error_code, CCA4758_str_reasons);
    CCA4758_error_init = 1;
  }

  if ( CCA4758_LIB_NAME )
  {
    CRYPTO_free((void *)CCA4758_LIB_NAME);
  }

  CCA4758_LIB_NAME = 0;
  return 1;
}
