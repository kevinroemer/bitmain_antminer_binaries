int ERR_load_TS_strings()
{
  if ( !ERR_func_error_string(788979712) )
  {
    ERR_load_strings_const(TS_str_functs);
    ERR_load_strings_const(TS_str_reasons);
  }

  return 1;
}
