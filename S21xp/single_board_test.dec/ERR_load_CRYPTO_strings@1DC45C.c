int ERR_load_CRYPTO_strings()
{
  if ( !ERR_func_error_string(252149760) )
  {
    ERR_load_strings_const(CRYPTO_str_functs);
    ERR_load_strings_const(CRYPTO_str_reasons);
  }

  return 1;
}
