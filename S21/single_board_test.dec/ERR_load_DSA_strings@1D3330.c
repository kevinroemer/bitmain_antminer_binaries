int ERR_load_DSA_strings()
{
  if ( !ERR_func_error_string(168181760) )
  {
    ERR_load_strings_const(DSA_str_functs);
    ERR_load_strings_const(DSA_str_reasons);
  }

  return 1;
}
