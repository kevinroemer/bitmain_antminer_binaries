int ERR_load_PKCS12_strings()
{
  if ( !ERR_func_error_string(587698176) )
  {
    ERR_load_strings_const(PKCS12_str_functs);
    ERR_load_strings_const(PKCS12_str_reasons);
  }

  return 1;
}
