int ERR_load_RAND_strings()
{
  int result; // r0

  result = ERR_func_error_string(RAND_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &RAND_str_functs);
    return ERR_load_strings(0, RAND_str_reasons);
  }

  return result;
}
