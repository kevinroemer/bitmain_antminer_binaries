int ERR_load_TS_strings()
{
  int result; // r0

  result = ERR_func_error_string(TS_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &TS_str_functs);
    return ERR_load_strings(0, TS_str_reasons);
  }

  return result;
}
