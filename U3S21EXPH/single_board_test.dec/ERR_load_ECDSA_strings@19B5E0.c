int ERR_load_ECDSA_strings()
{
  int result; // r0

  result = ERR_func_error_string(ECDSA_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &ECDSA_str_functs);
    return ERR_load_strings(0, ECDSA_str_reasons);
  }

  return result;
}
