int ERR_load_X509_strings()
{
  int result; // r0

  result = ERR_func_error_string(X509_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &X509_str_functs);
    return ERR_load_strings(0, X509_str_reasons);
  }

  return result;
}
