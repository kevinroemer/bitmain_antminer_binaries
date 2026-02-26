int ERR_load_COMP_strings()
{
  int result; // r0

  result = ERR_func_error_string(COMP_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &COMP_str_functs);
    return ERR_load_strings(0, COMP_str_reasons);
  }

  return result;
}
