int ERR_load_CONF_strings()
{
  int result; // r0

  result = ERR_func_error_string(CONF_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &CONF_str_functs);
    return ERR_load_strings(0, CONF_str_reasons);
  }

  return result;
}
