int ERR_load_DSO_strings()
{
  if ( !ERR_func_error_string(621166592) )
  {
    ERR_load_strings_const(DSO_str_functs);
    ERR_load_strings_const(DSO_str_reasons);
  }

  return 1;
}
