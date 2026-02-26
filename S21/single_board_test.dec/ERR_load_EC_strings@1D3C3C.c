int ERR_load_EC_strings()
{
  if ( !ERR_func_error_string(269352960) )
  {
    ERR_load_strings_const(EC_str_functs);
    ERR_load_strings_const(EC_str_reasons);
  }

  return 1;
}
