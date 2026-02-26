int ERR_load_X509V3_strings()
{
  int result; // r0

  result = ERR_func_error_string(X509V3_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &X509V3_str_functs);
    return ERR_load_strings(0, X509V3_str_reasons);
  }

  return result;
}
