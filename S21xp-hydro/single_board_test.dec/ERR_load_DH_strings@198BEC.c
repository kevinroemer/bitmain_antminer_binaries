int ERR_load_DH_strings()
{
  int result; // r0

  result = ERR_func_error_string(DH_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &DH_str_functs);
    return ERR_load_strings(0, DH_str_reasons);
  }

  return result;
}
