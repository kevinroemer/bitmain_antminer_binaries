int ERR_load_OCSP_strings()
{
  int result; // r0

  result = ERR_func_error_string(OCSP_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &OCSP_str_functs);
    return ERR_load_strings(0, OCSP_str_reasons);
  }

  return result;
}
