int ERR_load_OSSL_STORE_strings()
{
  if ( !ERR_func_error_string(738725888) )
  {
    ERR_load_strings_const(OSSL_STORE_str_functs);
    ERR_load_strings_const(OSSL_STORE_str_reasons);
  }

  return 1;
}
