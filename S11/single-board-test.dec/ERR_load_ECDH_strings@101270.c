int ERR_load_ECDH_strings()
{
  int result; // r0

  result = ERR_func_error_string(ECDH_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &ECDH_str_functs);
    return ERR_load_strings(0, ECDH_str_reasons);
  }

  return result;
}
