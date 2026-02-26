int ERR_load_BN_strings()
{
  if ( !ERR_func_error_string(50851840) )
  {
    ERR_load_strings_const(BN_str_functs);
    ERR_load_strings_const(BN_str_reasons);
  }

  return 1;
}
