int ERR_load_SSL_strings()
{
  int result; // r0

  result = ERR_func_error_string(SSL_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &SSL_str_functs);
    return ERR_load_strings(0, &SSL_str_reasons);
  }

  return result;
}
