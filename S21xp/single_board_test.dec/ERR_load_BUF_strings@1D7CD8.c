int ERR_load_BUF_strings()
{
  if ( !ERR_func_error_string(117850112) )
  {
    ERR_load_strings_const(BUF_str_functs);
    ERR_load_strings_const(BUF_str_reasons);
  }

  return 1;
}
