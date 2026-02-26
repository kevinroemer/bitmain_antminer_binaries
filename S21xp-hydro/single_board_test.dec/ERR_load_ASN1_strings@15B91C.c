int ERR_load_ASN1_strings()
{
  int result; // r0

  result = ERR_func_error_string(ASN1_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &ASN1_str_functs);
    return ERR_load_strings(0, ASN1_str_reasons);
  }

  return result;
}
