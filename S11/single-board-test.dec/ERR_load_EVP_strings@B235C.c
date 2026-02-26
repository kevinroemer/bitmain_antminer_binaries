int ERR_load_EVP_strings()
{
  int result; // r0

  result = ERR_func_error_string(EVP_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &EVP_str_functs);
    return ERR_load_strings(0, EVP_str_reasons);
  }

  return result;
}
