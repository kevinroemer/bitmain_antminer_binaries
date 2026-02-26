int ERR_load_ENGINE_strings()
{
  if ( !ERR_func_error_string(638345216) )
  {
    ERR_load_strings_const(ENGINE_str_functs);
    ERR_load_strings_const(ENGINE_str_reasons);
  }

  return 1;
}
