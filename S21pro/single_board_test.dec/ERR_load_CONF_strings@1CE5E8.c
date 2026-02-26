int ERR_load_CONF_strings()
{
  if ( !ERR_func_error_string(235307008) )
  {
    ERR_load_strings_const(CONF_str_functs);
    ERR_load_strings_const(CONF_str_reasons);
  }

  return 1;
}
