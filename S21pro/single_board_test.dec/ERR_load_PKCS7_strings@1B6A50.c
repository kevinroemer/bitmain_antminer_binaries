int ERR_load_PKCS7_strings()
{
  if ( !ERR_func_error_string(554205184) )
  {
    ERR_load_strings_const(PKCS7_str_functs);
    ERR_load_strings_const(PKCS7_str_reasons);
  }

  return 1;
}
