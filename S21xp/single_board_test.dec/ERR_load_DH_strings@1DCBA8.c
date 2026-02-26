int ERR_load_DH_strings()
{
  if ( !ERR_func_error_string(84303872) )
  {
    ERR_load_strings_const(DH_str_functs);
    ERR_load_strings_const(DH_str_reasons);
  }

  return 1;
}
