int ERR_load_CRYPTO_strings()
{
  int result; // r0

  result = ERR_func_error_string(CRYPTO_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &CRYPTO_str_functs);
    return ERR_load_strings(0, CRYPTO_str_reasons);
  }

  return result;
}
