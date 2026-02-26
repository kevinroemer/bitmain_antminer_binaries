int ERR_load_RSA_strings()
{
  int result; // r0

  result = ERR_func_error_string(RSA_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &RSA_str_functs);
    return ERR_load_strings(0, RSA_str_reasons);
  }

  return result;
}
