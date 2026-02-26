int ERR_load_BN_strings()
{
  int result; // r0

  result = ERR_func_error_string(BN_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &BN_str_functs);
    return ERR_load_strings(0, BN_str_reasons);
  }

  return result;
}
