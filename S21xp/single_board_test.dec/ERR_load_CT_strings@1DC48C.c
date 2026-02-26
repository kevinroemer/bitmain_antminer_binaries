int ERR_load_CT_strings()
{
  if ( !ERR_func_error_string(839340032) )
  {
    ERR_load_strings_const(CT_str_functs);
    ERR_load_strings_const(CT_str_reasons);
  }

  return 1;
}
