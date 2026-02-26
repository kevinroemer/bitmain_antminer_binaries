int ERR_load_PKCS12_strings()
{
  int result; // r0

  result = ERR_func_error_string(PKCS12_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &PKCS12_str_functs);
    return ERR_load_strings(0, PKCS12_str_reasons);
  }

  return result;
}
