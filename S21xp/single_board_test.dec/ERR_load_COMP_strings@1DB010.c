int ERR_load_COMP_strings()
{
  if ( !ERR_func_error_string(688271360) )
  {
    ERR_load_strings_const(COMP_str_functs);
    ERR_load_strings_const(COMP_str_reasons);
  }

  return 1;
}
