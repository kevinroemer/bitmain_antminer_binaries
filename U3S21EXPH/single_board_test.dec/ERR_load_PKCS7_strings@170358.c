int ERR_load_PKCS7_strings()
{
  int result; // r0

  result = ERR_func_error_string(PKCS7_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &PKCS7_str_functs);
    return ERR_load_strings(0, PKCS7_str_reasons);
  }

  return result;
}
