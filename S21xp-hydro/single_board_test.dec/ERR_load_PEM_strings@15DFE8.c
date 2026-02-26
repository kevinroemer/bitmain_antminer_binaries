int ERR_load_PEM_strings()
{
  int result; // r0

  result = ERR_func_error_string(PEM_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &PEM_str_functs);
    return ERR_load_strings(0, PEM_str_reasons);
  }

  return result;
}
