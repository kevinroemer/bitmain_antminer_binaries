int ERR_load_RAND_strings()
{
  if ( !ERR_func_error_string(604499968) )
  {
    ERR_load_strings_const(RAND_str_functs);
    ERR_load_strings_const(RAND_str_reasons);
  }

  return 1;
}
