int ERR_load_EVP_strings()
{
  if ( !ERR_func_error_string(101339136) )
  {
    ERR_load_strings_const(EVP_str_functs);
    ERR_load_strings_const(EVP_str_reasons);
  }

  return 1;
}
