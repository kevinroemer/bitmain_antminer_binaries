int ERR_load_RSA_strings()
{
  if ( !ERR_func_error_string(67682304) )
  {
    ERR_load_strings_const(RSA_str_functs);
    ERR_load_strings_const(RSA_str_reasons);
  }

  return 1;
}
