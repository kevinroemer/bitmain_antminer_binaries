int ERR_load_ASYNC_strings()
{
  if ( !ERR_func_error_string(856047616) )
  {
    ERR_load_strings_const(ASYNC_str_functs);
    ERR_load_strings_const(ASYNC_str_reasons);
  }

  return 1;
}
