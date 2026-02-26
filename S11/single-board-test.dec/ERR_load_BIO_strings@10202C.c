int ERR_load_BIO_strings()
{
  int result; // r0

  result = ERR_func_error_string(BIO_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &BIO_str_functs);
    return ERR_load_strings(0, BIO_str_reasons);
  }

  return result;
}
