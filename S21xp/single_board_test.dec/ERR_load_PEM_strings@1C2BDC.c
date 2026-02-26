int ERR_load_PEM_strings()
{
  if ( !ERR_func_error_string(151515136) )
  {
    ERR_load_strings_const(PEM_str_functs);
    ERR_load_strings_const(PEM_str_reasons);
  }

  return 1;
}
